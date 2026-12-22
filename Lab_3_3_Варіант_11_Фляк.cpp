// Lab_3_3.cpp
// Фляк Софія Романівна
// Лабораторна робота № 3.3
// Розгалуження, задане графіком функції.
// Варіант 11

#include <iostream>
#include <cmath>
#include <Windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double R, x, y;

    cout << "R = "; cin >> R;
    cout << "x = "; cin >> x;

    // Приклад розгалуження (уточнити за графіком варіанту 11)
    if (x < 0)
        y = -R;
    else if (x >= 0 && x <= R)
        y = sqrt(R*R - x*x);
    else
        y = 0;

    cout << "y = " << y << endl;

    cin.get();
    return 0;
}
