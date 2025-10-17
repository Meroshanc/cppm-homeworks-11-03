#include <iostream>

#include "Leaver.h"

int main()
{
	Leaver leaver;
	std::string temp;
	std::cout << "Введите имя: ";
	std::cin >> temp;
	std::cout << leaver.leave(temp);
	return EXIT_SUCCESS;
}