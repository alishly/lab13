#include "tasks.h"
#include <iostream>
#include <limits>
#include "windows.h"

using namespace std;

int main() {
    int choice;

    SetConsoleOutputCP(65001);
    SetConsoleOutputCP(CP_UTF8);

    SetConsoleCP(65001);
    SetConsoleCP(CP_UTF8);

    do {
        cout << "МЕНЮ" << endl;
        cout << "1 - STL3Alg4 (Удаление элементов между отрицательными)" << endl;
        cout << "2 - STL3Alg18 (Заполнение дека генератором)" << endl;
        cout << "3 - STL3Alg48 (Слияние и группировка вектора)" << endl;
        cout << "4 - STL3Alg60 (Средние арифметические соседних пар)" << endl;
        cout << "0 - Выход" << endl;
        cout << "Ваш выбор: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Ошибка! Введите число." << endl;
            continue;
        }

        switch (choice) {
            case 0:
                cout << "Выход из программы." << endl;
                break;
            case 1:
                STL3Alg4();
                break;
            case 2:
                STL3Alg18();
                break;
            case 3:
                STL3Alg48();
                break;
            case 4:
                STL3Alg60();
                break;
            default:
                cout << "Неверный выбор! Попробуйте снова." << endl;
        }
    } while (choice != 0);

    return 0;
}