// Lab_05_5.cpp
// Ксенжик Сергій
// Лабораторна робота №5.5
// Варіант 11

#include <iostream>
#include <iomanip>
using namespace std;

int recursionDepth = 0;   // поточний рівень рекурсії
int maxDepth = 0;         // максимальна глибина рекурсії

// Рекурсивна функція для обчислення C(i, j)
int C(int i, int j)
{
    recursionDepth++;
    if (recursionDepth > maxDepth)
        maxDepth = recursionDepth;

    int result;
    if (j == 0 || j == i)
        result = 1;
    else
        result = C(i - 1, j - 1) + C(i - 1, j);

    recursionDepth--;
    return result;
}

int main()
{
    int n;
    cout << "n = ";
    cin >> n;

    cout << "\ntrykutnik:\n\n";

    for (int i = 0; i < n; i++)
    {
        
        cout << setw((n - i) * 3) << "";

        for (int j = 0; j <= i; j++)
        {
            cout << setw(6) << C(i, j);
        }
        cout << endl;
    }

    cout << "\ndepth: " << maxDepth << endl;
    return 0;
}
