#include <iostream>
#include <windows.h>

int main()
{
    SetConsoleCP(1521);
    SetConsoleOutputCP(1521);
    setlocale(LC_ALL, "Russian");

    int beginHeight;
    std::cout << "Введите начальную высоту бамбука: ";
    std::cin >> beginHeight;
    int dailyGrowth = 50;
    std::cout << "Введите дневной прирост: ";
    std::cin >> dailyGrowth;
    int nightFade = 20;
    std::cout << "Введите ночные потери: ";
    std::cin >> nightFade;


    int heightThirdDay = beginHeight + (dailyGrowth - nightFade) * 2 + dailyGrowth / 2;

    std::cout << "Высота бамбука в середину третьего дня составила: " << heightThirdDay << "\n";
}
