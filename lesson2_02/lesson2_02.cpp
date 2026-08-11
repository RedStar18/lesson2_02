// lesson2_02.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <windows.h>

int main()
{
    setlocale(LC_ALL, "RUS");
    SetConsoleCP(1251);

    std::string str = "";

    std::cout << "Введите слово:\n";
    std::getline(std::cin, str);
    std::cout << "Введите слово:\n" << str << '\n';
}
