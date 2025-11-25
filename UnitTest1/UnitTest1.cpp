#include "../7.2.it/7.2.it.cpp"
#include "pch.h"
#include <cassert>
#include <iostream>
using namespace std;

int main()
{
    {
        const int k = 3;
        const int n = 4;

        int** a = new int* [k];
        for (int i = 0; i < k; i++)
            a[i] = new int[n];

        a[0][0] = 5;  a[0][1] = 9;  a[0][2] = 1;  a[0][3] = 7;
        a[1][0] = 3;  a[1][1] = 10; a[1][2] = -2; a[1][3] = 6;
        a[2][0] = 8;  a[2][1] = 4;  a[2][2] = 0;  a[2][3] = 2;

        int sum = SumMinEvenCols(a, k, n);

        assert(sum == 1);

        for (int i = 0; i < k; i++)
            delete[] a[i];
        delete[] a;
    }

    return 0;
}