// Лабораторна робота № 5.4.4
#include <iostream> 
#include <cmath> 
using namespace std;

double S1(const int K, const int i)
{
	if (i > 15)
		return 0;
	else
		return (cos(1. * i)) / (1 + sin(1. * i) * sin(1. * i)) + S1(K, i + 1);
}

int main()
{
	int K;
	cout << "K = "; cin >> K;
	cout << "(rec up ++)   S1 = " << S1(K, K) << endl;
	return 0;
}