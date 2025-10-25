#include <iostream>
#include "Header.h"

using namespace std;
int Sum(int* a, const int size);

int main()
{
	const int n = 10;
	int a[n] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	int s = Sum(a, n);
	cout << "Sum(a, n) = " << s << endl;
	
	return 0;
}
int Sum(int* a, const int size)
{
	int s = 0;
	for (int i = 0; i < size; i++) {
		if (a[i] % 2 == 0) {
			s += a[i];
		}
	}
	return s;
}
