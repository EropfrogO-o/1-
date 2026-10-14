#include <iostream>
#include <windows.h>
void Ymno()
{
    int answers[10][10];

    for (int i = 1; i <= 10; i++)
    {
        for (int k = 1; k <= 10; k++)
        {
            answers[i - 1][k - 1] = i * k;
            std::cout << i << "x" << k << "=" << answers[i - 1][k - 1] << std::endl;
        }
    }
}

void Vivod() 
{
    int number;
    std::cout << "Введите целое положительное число: ";
    std::cin >> number;

    if (number <= 0) 
    {
        std::cout << "Число должно быть больше нуля ДУРЕНЬ (Скаут из TF2).\n";
        return; // Выходим из функции, если число некорректно
    }

    std::cout << "Делители числа " << number << ": ";

    for (int i = 1; i <= number; i++) 
    {
        if (number % i == 0) 
        { // Если делится без остатка
            std::cout << i << " ";
        }
    }
    std::cout << std::endl;
}

int main()
{
    int choice = 0;
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    do
    {
        std::cout << "ПРОГРАММА" << std::endl;//<< std::endl и \n это одно и тоже
        std::cout << "1. Таблица умножения\n";
        std::cout << "2. Вывод делителей числа\n";
        std::cout << "3. Выход!!!\n";

        std::cin >> choice;
        std::cout << "Ты выбрал: " << choice;
        if (choice == 1)
        {
            std::cout << " Таблица умножения\n";
            Ymno();
            system("pause");  // Ждем нажатия клавиши перед возвратом к меню и слово "pause" в этом учавствует
        }
        else if (choice == 2)
        {
            std::cout << " Вывод делителей числа\n";
            Vivod();
            continue;
        }
        else if (choice == 3)
        {
            std::cout << " Выход\n";
        }
        else
        {
            std::cout << " Неверный выбор\n";
            continue;
        }
    }
    while (choice != 3);
    return 0;
}
