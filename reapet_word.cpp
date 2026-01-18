#include <iostream>
#include <string>

int main()
{
	std::string str;

	std::cout << "Enter some text: ";
	std::getline(std::cin, str);
	std::cout << "Your text is: " << str << std::endl;
	std::cout << "Great job! " << std::endl;

	return 0;

}