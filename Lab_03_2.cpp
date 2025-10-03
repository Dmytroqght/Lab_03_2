// Lab_03_2.cpp
// Ганжа Дмитро
//  Лабораторна робота #3.2 
// Розгалуження, задане формулою: функція з параметрами.
// Варіант 11
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double x;  // аргумент
    double a;  // параметр
    double b;  // параметр
    double c;  // параметр
    double F;  // результат

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
    cout << "x = "; cin >> x;

    // спосіб 1: розгалуження в скороченій формі
    if (x < 1 && c != 0)
        F = a * pow(x, 2) + b / c;

    if (x > 1.5 && c == 0)
        F = (x - a) / pow((x - c), 2);

    if (!(x < 1 && c != 0) && !(x > 1.5 && c == 0))
        F = pow(x, 2) / pow(c, 2);

    cout << endl;
    cout << "1) F = " << F << endl;

    // спосіб 2: розгалуження в повній формі
    if (x < 1 && c != 0)
        F = a * pow(x, 2) + b / c;
    else
        if (x > 1.5 && c == 0)
            F = (x - a) / pow((x - c), 2);
        else
            F = pow(x, 2) / pow(c, 2);

    cout << "2) F = " << F << endl;

    cin.get();
    return 0;
}
