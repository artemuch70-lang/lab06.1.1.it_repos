// Лабораторна робота №6.1.1 it.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <ctime> 

using namespace std;

void Create(int* b, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
        b[i] = Low + rand() % (High - Low + 1);
}

void Print(int* b, const int size)
{
    for (int i = 0; i < size; i++)
        cout << "b[" << setw(2) << i << " ] = " << setw(4) << b[i] << endl;
    cout << endl;
}

int Sum(int* b, const int size)
{
    int S = 0;
    for (int i = 0; i < size; i++)
        if (!(b[i] % 5 == 0 && b[i] > 0))
            S += b[i];
    return S;
}


int main()
{
    srand(time(0));

    int min_val = -40;
    int max_val = 50;
    const int n = 22;
    int b[n];


    Create(b, n, min_val, max_val);
    Print(b, n);
    cout << "sum " << Sum(b, n);
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
