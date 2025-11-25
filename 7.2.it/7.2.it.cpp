// Lab_7_2_1.cpp
// <Ваше прізвище, ім’я>
// Лабораторна робота № 7.2.1
// Опрацювання багатовимірних масивів ітераційними способами.
// Варіант 11

#include <iostream>
#include <iomanip>
#include <time.h>
using namespace std;

void Create(int** a, const int k, const int n, const int Low, const int High);
void Print(int** a, const int k, const int n);
int SumMinEvenCols(int** a, const int k, const int n);

int main()
{
    srand((unsigned)time(NULL));

    int Low = -20;
    int High = 50;

    int k, n;
    cout << "k = "; cin >> k;
    cout << "n = "; cin >> n;

    int** a = new int* [k];
    for (int i = 0; i < k; i++)
        a[i] = new int[n];

    Create(a, k, n, Low, High);
    Print(a, k, n);

    int sum = SumMinEvenCols(a, k, n);
    cout << "Sum of minimal elements in even columns = " << sum << endl;

    for (int i = 0; i < k; i++)
        delete[] a[i];
    delete[] a;

    return 0;
}

void Create(int** a, const int k, const int n, const int Low, const int High)
{
    for (int i = 0; i < k; i++)
        for (int j = 0; j < n; j++)
            a[i][j] = Low + rand() % (High - Low + 1);
}

void Print(int** a, const int k, const int n)
{
    cout << endl;
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < n; j++)
            cout << setw(5) << a[i][j];
        cout << endl;
    }
    cout << endl;
}

int SumMinEvenCols(int** a, const int k, const int n)
{
    int sum = 0;


    for (int j = 0; j < n; j += 2)
    {
        int minVal = a[0][j]; // мінімум у стовпці

        for (int i = 1; i < k; i++)
            if (a[i][j] < minVal)
                minVal = a[i][j];

        sum += minVal;
    }

    return sum;
}