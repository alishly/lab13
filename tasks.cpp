#include "tasks.h"
#include <iostream>
#include <list>
#include <deque>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

// ЗАДАЧА 1: Удалить элементы между первым и вторым отрицательным числом

void STL3Alg4() {
    cout << " ЗАДАЧА 1 " << endl;

    list<int> L;
    int n, x;
    cout << "Сколько чисел ввести? ";
    cin >> n;
    cout << "Введите " << n << " чисел: ";
    for (int i = 0; i < n; i++) {
        cin >> x;
        L.push_back(x);
    }

    auto first = find_if(L.begin(), L.end(), [](int a) { return a < 0; });
    //ищем 1 отрицательный

    if (first != L.end()) {
        auto second = find_if(next(first), L.end(), [](int a) { return a < 0; });

        if (second != L.end()) {
            L.erase(next(first), second);
        } else {
            L.erase(next(first), L.end());
        }
    }

    cout << "Результат: ";
    for (int val : L) cout << val << " ";
    cout << endl;
}

// ЗАДАЧА 2: Заполнить первые N элементов дека числами 1..N,
// а последние N элементов - числами N..1

class SequenceGenerator {
private:
    int value;
public:
    SequenceGenerator() : value(1) {}

    int operator()() {
        return value++;
    }

    void reset() {
        value = 1;
    }
};

void STL3Alg18() {

        using namespace std;

    cout << " ЗАДАЧА 2 " << endl;
        int n;
        cout << "Введите N (> 0): ";
        cin >> n;

        if (n <= 0) {
            cout << "N должно быть > 0" << endl;
            return;
        }

        deque<int> d(2 * n);
        SequenceGenerator gen;

        generate(d.begin(), d.begin() + n, gen);
        gen.reset();
        generate(d.rbegin(), d.rbegin() + n, gen);

        cout << "Дек D: ";
        for (deque<int>::const_iterator it = d.begin(); it != d.end(); ++it) {
            cout << *it << " ";
        }
        cout << endl;
    }


// ЗАДАЧА 3: Сгруппировать отрицательные, нули, положительные
void STL3Alg48() {

        cout << " ЗАДАЧА 3 " << endl;

        // Ввод данных

        vector<int> V;
        int n, x;
        cout << "Введите размер вектора (кратно 3): ";
        cin >> n;
        cout << "Введите " << n << " чисел (каждая треть отсортирована по возрастанию):" << endl;
        for (int i = 0; i < n; i++) {
            cin >> x;
            V.push_back(x);
        }

        cout << "Исходный вектор: ";
        for (int val : V) cout << val << " ";
        cout << endl;

        int partSize = n / 3;


        class Compare {
        public:
            bool operator()(int a, int b) const {
                return a < b;
            }
        };

        // Создаем объект класса Compare
        Compare comp;


        inplace_merge(V.begin(), V.begin() + partSize, V.begin() + 2 * partSize, comp);
        inplace_merge(V.begin(), V.begin() + 2 * partSize, V.end(), comp);

        // V.begin() — начало первой части
        // V.begin() + partSize — начало второй части (конец первой)
        // V.begin() + 2*partSize — конец второй части

        cout << "После сортировки (inplace_merge): ";
        for (int val : V) cout << val << " ";
        cout << endl;

        // Группируем
        auto it = stable_partition(V.begin(), V.end(), [](int a) { return a < 0; });
        stable_partition(it, V.end(), [](int a) { return a == 0; });

        cout << "После группировки : ";
        for (int val : V) cout << val << " ";
        cout << endl;
    }


// ЗАДАЧА 4: Найти среднее арифметическое соседних пар

void STL3Alg60() {
    cout << "ЗАДАЧА 4 " << endl;

    list<int> L;
    int n, x;
    cout << "Сколько чисел ввести? ";
    cin >> n;
    cout << "Введите " << n << " чисел: ";
    for (int i = 0; i < n; i++) {
        cin >> x;
        L.push_back(x);
    }

    vector<double> V;
    adjacent_difference(L.begin(), L.end(), back_inserter(V),
                        [](int a, int b) { return (a + b) / 2.0; });// среднее арифметическое

    if (!V.empty()) V.erase(V.begin());

    cout << "Средние между соседними числами: ";
    for (double val : V) cout << val << " ";
    cout << endl;
}