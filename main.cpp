#include <iostream>
#include <windows.h>
#include <clocale>

using namespace std;

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, "");

    int choice;
    double rub, amount, rate;
    double a, b, c, h;

    do {
        cout << "\n=== Командный проект: сборник расчетов ===\n";

        // === БЛОК МЕНЮ ===
        cout << "1. Рубли -> иностранная валюта\n";
        cout << "2. Иностранная валюта -> рубли\n";
        cout << "3. Площадь треугольника (основание и высота)\n";
        cout << "4. Периметр треугольника\n";
        cout << "5. Площадь треугольника (формула Герона)\n";
        cout << "6. Периметр треугольника (вариант 5)\n";
        // === КОНЕЦ БЛОКА МЕНЮ ===

        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {

            // === БЛОК ОБРАБОТКИ ===

            // === КОНЕЦ БЛОКА ОБРАБОТКИ ===

        case 0:
            cout << "Работа завершена.\n";
            break;

        default:
            cout << "Такого пункта нет.\n";
        }

    } while (choice != 0);

    return 0;
}