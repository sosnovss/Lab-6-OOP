#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <clocale>
using namespace std;

// ---------- Завдання 1: шаблонна функція мiнiмуму масиву ----------
template <typename T>
T minArray(T a[], int n)
{
    T m = a[0];
    for (int i = 1; i < n; i++)
    {
        if (a[i] < m)
            m = a[i];
    }
    return m;
}

int main()
{
    setlocale(LC_ALL, "ukr");
    srand((unsigned)time(0));

    // ----- Завдання 1 -----
    cout << "=== Завдання 1: мiнiмум масиву ===" << endl;

    const int n = 8;
    int a[n];
    double b[n];
    char c[n];

    for (int i = 0; i < n; i++)
    {
        a[i] = rand() % 100 + 1;
        b[i] = (rand() % 1000 + 1) / 100.0;
        c[i] = 'a' + rand() % 26;
    }

    cout << "int array: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl << "Мiнiмум: " << minArray(a, n) << endl << endl;

    cout << "double array: ";
    for (int i = 0; i < n; i++) cout << b[i] << " ";
    cout << endl << "Мiнiмум: " << minArray(b, n) << endl << endl;

    cout << "char array: ";
    for (int i = 0; i < n; i++) cout << c[i] << " ";
    cout << endl << "Мiнiмум: " << minArray(c, n) << endl << endl;

    return 0;
}