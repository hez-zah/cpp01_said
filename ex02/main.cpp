#include <iostream>
#include <string>

int main()
{
    std::string  str;
    std::string  *PTR;
    std::string  &REF = str;

    str = "HI THIS IS BRAIN";
    PTR = &str;

    std::cout << "\033[0;34mprint The memory address\033[0m" << std::endl;
    std::cout << &str << std::endl;      
    std::cout << PTR << std::endl;
    std::cout << &REF << std::endl;
    std::cout << "\033[0;33mprint The value\033[0m" << std::endl;
    std::cout << str << std::endl;
    std::cout << *PTR << std::endl;
    std::cout << REF << std::endl;
}
