#include <iostream>
using namespace std;

int max(int a, int b)
{
	return (a > b) ? a : b;
}

float max(float a, float b)
{
	return (a > b) ? a : b;
}

double max(double a, double b)
{
	return (a > b) ? a : b;
}

int max(int a, int b, int c)
{
	return max(max(a, b), c);
}

int min(int a, int b)
{
	return (a < b) ? a : b;
}

int min(int a, int b, int c)
{
	return min(min(a, b), c);
}

template < typename T>
T average(T arr[], int size)
{
	T sum = 0;
	for (int i = 0; i < size; i++)
	{
		sum += arr[i];
	}
	return sum / size;
}

int main()
{
	//Реалізуйте перевантажені функції для(
	//Знаходження максимального значення двох цілих;(int a, int b)  (float a, float b)  (double a, double b)
	//Знаходження максимального значення трьох цілих.
	//Знаходження мінімального значення двох цілих;
	//Знаходження мінімального значення трьох цілих.

	//cout << "Max of 3 and 5: " << max(3, 5) << endl;
	//cout << "Max of 3.5 and 2.1: " << max(3.5f, 2.1f) << endl;
	//cout << "Max of 3.556 and 2.126: " << max(3.556, 2.126) << endl;
	//cout << "Min of 3 and 5: " << min(3, 5) << endl;
	//cout << "Min of 3.5 and 2.1: " << min(3.5f, 2.1f) << endl;
	//cout << "Min of 3.556 and 2.126: " << min(3.556, 2.126) << endl;



    //Написати шаблон функції для пошуку середнього
    //арифметичного значення масиву.

	//int intArray[] = { 1, 2, 3, 4, 5 };
	//float floatArray[] = { 1.0f, 2.0f, 3.0f, 4.0f, 5.0f };
	//double doubleArray[] = { 1.1, 2.2, 3.3, 4.4, 5.5 };

	//cout << "Average of intArray: " << average(intArray, 5) << endl;
	//cout << "Average of floatArray: " << average(floatArray, 5) << endl;
	//cout << "Average of doubleArray: " << average(doubleArray, 5) << endl;

    return 0;
}
