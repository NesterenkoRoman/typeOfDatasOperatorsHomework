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

template <typename T>
T maxInArray(T arr[], int size)
{
	T maxVal = arr[0];
	for (int i = 1; i < size; i++)
	{
		if (arr[i] > maxVal)
		{
			maxVal = arr[i];
		}
	}
	return maxVal;
}

template <typename T>
T maxIn2DArray(T arr[][3], int rows, int cols)
{
	T maxVal = arr[0][0];
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			if (arr[i][j] > maxVal)
			{
				maxVal = arr[i][j];
			}
		}
	}
	return maxVal;
}

int initializeMatrix(int matrix[][3], int size)
{
	for (int i = 0; i < size; i++)
	{
		for (int j = 0; j < size; j++)
		{
			matrix[i][j] = rand() % 100; // Ініціалізація випадковими числами від 0 до 99
		}
	}
	return 0;
}

float initializeMatrix(float matrix[][3], int size)
{
	for (int i = 0; i < size; i++)
	{
		for (int j = 0; j < size; j++)
		{
			matrix[i][j] = static_cast<float>(rand()) / RAND_MAX * 100.0f; // Ініціалізація випадковими числами від 0 до 100
		}
	}
	return 0.0f;
}

double initializeMatrix(double matrix[][3], int size)
{
	for (int i = 0; i < size; i++)
	{
		for (int j = 0; j < size; j++)
		{
			matrix[i][j] = static_cast<double>(rand()) / RAND_MAX * 100.0; // Ініціалізація випадковими числами від 0 до 100
		}
	}
	return 0.0;
}

int showMatrix(int matrix[][3], int size)
{
	for (int i = 0; i < size; i++)
	{
		for (int j = 0; j < size; j++)
		{
			cout << matrix[i][j] << " ";
		}
		cout << endl;
	}
	return 0;
}

float showMatrix(float matrix[][3], int size)
{
	for (int i = 0; i < size; i++)
	{
		for (int j = 0; j < size; j++)
		{
			cout << matrix[i][j] << " ";
		}
		cout << endl;
	}
	return 0.0f;
}

double showMatrix(double matrix[][3], int size)
{
	for (int i = 0; i < size; i++)
	{
		for (int j = 0; j < size; j++)
		{
			cout << matrix[i][j] << " ";
		}
		cout << endl;
	}
	return 0.0;
}

int maxDiagonal(int matrix[][3], int size)
{
	int maxVal = matrix[0][0];
	for (int i = 0; i < size; i++)
	{
		if (matrix[i][i] > maxVal)
		{
			maxVal = matrix[i][i];
		}
	}
	return maxVal;
}

float maxDiagonal(float matrix[][3], int size)
{
	float maxVal = matrix[0][0];
	for (int i = 0; i < size; i++)
	{
		if (matrix[i][i] > maxVal)
		{
			maxVal = matrix[i][i];
		}
	}
	return maxVal;
}

double maxDiagonal(double matrix[][3], int size)
{
	double maxVal = matrix[0][0];
	for (int i = 0; i < size; i++)
	{
		if (matrix[i][i] > maxVal)
		{
			maxVal = matrix[i][i];
		}
	}
	return maxVal;
}

int  minDiagonal(int matrix[][3], int size)
{
	int minVal = matrix[0][0];
	for (int i = 0; i < size; i++)
	{
		if (matrix[i][i] < minVal)
		{
			minVal = matrix[i][i];
		}
	}
	return minVal;
}

float minDiagonal(float matrix[][3], int size)
{
	float minVal = matrix[0][0];
	for (int i = 0; i < size; i++)
	{
		if (matrix[i][i] < minVal)
		{
			minVal = matrix[i][i];
		}
	}
	return minVal;
}

double minDiagonal(double matrix[][3], int size)
{
	double minVal = matrix[0][0];
	for (int i = 0; i < size; i++)
	{
		if (matrix[i][i] < minVal)
		{
			minVal = matrix[i][i];
		}
	}
	return minVal;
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

	//Написати шаблонні функції і протестувати їх в основній програмі:
	//Знаходження максимального значення в одновимірному масиві;
	//Знаходження максимального значення у двовимірному масиві;

	//int intArray[] = { 1, 2, 3, 4, 5 };
	//cout << "Max in intArray: " << maxInArray(intArray, 5) << endl;

	//int int2DArray[2][3] = { { 1, 2, 3 },{ 4, 5, 6 } };
	//cout << "Max in int2DArray: " << maxIn2DArray(int2DArray, 2, 3) << endl;

	//Написати перевантажені функції(int, double, char) для виконання таких завдань :
	//Ініціалізація квадратної матриці;
	//Вивід матриці на екран;
	//Визначення максимального й мінімального елемента на головній діагоналі матриці;

	//int array[3][3];
	//float floatArray[3][3];
	//double doubleArray[3][3];
	//initializeMatrix(array, 3);
	//initializeMatrix(floatArray, 3);
	//initializeMatrix(doubleArray, 3);
	//showMatrix(array, 3);
	//showMatrix(floatArray, 3);
	//showMatrix(doubleArray, 3);
	//maxDiagonal(array, 3);
	//minDiagonal(array, 3);




    return 0;
}
