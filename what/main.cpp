#include <iostream>
#include <Windows.h>
#include <algorithm>
#include <string>

int main() {

	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	// 1
	std::cout << "1)\n"
		<< "Введите ваше имя: ";
	std::string name;
	std::cin >> name;
	std::cout << "Прив " << name;
	
	//2
	int arr[] = { 14, 3, 6, 13, 23 };
	int size = sizeof(arr) / sizeof(arr[0]);
	std::cout << "\n\n2)\n"
		<< "Было -> ";
	for (int i = 0; i < size; i++)
	{
		std::cout << arr[i] << " ";
	}
	std::sort(arr, arr+size);
	std::cout << "\nСтало -> ";
	for (int i = 0; i < size; i++)
	{
		std::cout << arr[i] << " ";
	}

	//3
	std::cout << "\n\n3)\n"
		<< "Введите строку: ";
	std::string str;
	std::cin >> str;
	std::string reverseStr = str;
	std::reverse(reverseStr.begin(), reverseStr.end());
	if (str == reverseStr) {
		std::cout << "Палиндром";
	}
	else {
		std::cout << "Не палиндром";
	}

	//4
	std::cout << "\n\n4)\n"
		<< "Введите 1-е число: ";
	int num1, num2;
	std::cin >> num1;
	std::cout << "Введите 2-е число: ";
	std::cin >> num2;
	int result;
	while (num2 != 0) {
		int temp = num1 % num2;
		num1 = num2;
		num2 = temp;
	}
	result = num1;
	std::cout << "НОД: " << result;
}