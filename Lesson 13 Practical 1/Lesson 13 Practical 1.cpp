#include <iostream>
#include <Windows.h>

using namespace std;

void countSymbols(char str[]);

int mystrcmp(const char* str1, const char* str2);

int StringToNumber(char* str);

char* NumberToString(int number);

char* Uppercase(char* str1);

char* Lowercase(char* str1);

char* mystrrev(char* str);

int mystrlen(const char* str);

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	// Задание 1
	// Пользователь вводит строку.
    // Определить количество букв,
    // количество цифр и количество
    // прочих символов.

	char str1[255];

	cout << "Задание 1\n";

	cout << "Введите строку: ";
	cin.getline(str1, 255);

	countSymbols(str1);

	cout << '\n';


	// Задание 2
	// Библиотека функций.

	cout << "Задание 2\n";

	char text1[255] = "Hello";
	char text2[255] = "World";

	cout << "mystrcmp: ";
	cout << mystrcmp(text1, text2) << '\n';

	char numberStr[] = "12345";

	cout << "StringToNumber: ";
	cout << StringToNumber(numberStr) << '\n';

	int number = 54321;

	cout << "NumberToString: ";
	cout << NumberToString(number) << '\n';

	char upper[255] = "hello world";

	cout << "Uppercase: ";
	cout << Uppercase(upper) << '\n';

	char lower[255] = "HELLO WORLD";

	cout << "Lowercase: ";
	cout << Lowercase(lower) << '\n';

	char reverse[255] = "abcdef";

	cout << "mystrrev: ";
	cout << mystrrev(reverse) << '\n';

}

void countSymbols(char str[]) {

	int letters = 0;
	int digits = 0;
	int others = 0;

	for (int i = 0; str[i] != '\0'; i++) {

		if ((str[i] >= 'A' && str[i] <= 'Z') ||
			(str[i] >= 'a' && str[i] <= 'z')) {

			letters++;
		}

		else if (str[i] >= '0' && str[i] <= '9') {

			digits++;
		}

		else {

			others++;
		}
	}

	cout << "Количество букв: " << letters << '\n';
	cout << "Количество цифр: " << digits << '\n';
	cout << "Количество других символов: " << others << '\n';
}

int mystrcmp(const char* str1, const char* str2) {

	int i = 0;

	while (str1[i] != '\0' && str2[i] != '\0') {

		if (str1[i] > str2[i]) {
			return 1;
		}

		if (str1[i] < str2[i]) {
			return -1;
		}

		i++;
	}

	if (str1[i] == '\0' && str2[i] == '\0') {
		return 0;
	}

	if (str1[i] == '\0') {
		return -1;
	}

	return 1;
}

int StringToNumber(char* str) {

	int number = 0;

	for (int i = 0; str[i] != '\0'; i++) {

		number = number * 10 + (str[i] - 48);
	}

	return number;
}

char* NumberToString(int number) {

	static char str[20];

	int temp = number;

	int length = 0;

	while (temp > 0) {
		temp /= 10;
		length++;
	}

	str[length] = '\0';

	for (int i = length - 1; i >= 0; i--) {

		str[i] = number % 10 + 48;

		number /= 10;
	}

	return str;
}

char* Uppercase(char* str1) {

	for (int i = 0; str1[i] != '\0'; i++) {

		if (str1[i] >= 'a' && str1[i] <= 'z') {

			str1[i] = str1[i] - 32;
		}
	}

	return str1;
}

char* Lowercase(char* str1) {

	for (int i = 0; str1[i] != '\0'; i++) {

		if (str1[i] >= 'A' && str1[i] <= 'Z') {

			str1[i] = str1[i] + 32;
		}
	}

	return str1;
}

char* mystrrev(char* str) {

	int left = 0;
	int right = mystrlen(str) - 1;

	while (left < right) {

		char temp = str[left];
		str[left] = str[right];
		str[right] = temp;

		left++;
		right--;
	}

	return str;
}

int mystrlen(const char* str) {

	int count = 0;

	for (int i = 0; str[i] != '\0'; i++) {
		count++;
	}

	return count;
}