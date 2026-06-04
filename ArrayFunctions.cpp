#include<iostream>
using namespace std;
void InitializeArray(int arr[], int size) {
	for (int i = 0;i < size; i++) {
		arr[i] = 0;
	}
}

void FillArray(int arr[], int size) {
	cout << "Enter 10 numbers: " << endl;
	for (int i = 0;i < size; i++) {
		cin >> arr[i];
	}
}

void FindMaxMin(int arr[], int size , int& max , int& min) {
	max = arr[0];
	min = arr[0];
	for (int i = 0; i < size; i++) {
		if (arr[i] > max)
			max = arr[i];
		if (arr[i] < min)
			min = arr[i];
	}
}

void displayArray(int arr[], int size) {
	cout << "Array elements: " << endl;
	for (int i = 0; i < size; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
}

int countEven(int arr[],int size) {
	int count = 0;
	for (int i = 0; i < size; i++) {
		if (arr[i] % 2 == 0) {
			count++;
		}
	}
	return count;

}
double AverageArray(int arr[], int size) {
	int sum = 0;
	for (int i = 0; i < size; i++) {
		sum += arr[i];
	}
	return (double)sum / size;
}

int main() {
	int const size = 10;
	int arr[size];

	InitializeArray(arr, size);
	FillArray(arr, size);

	int max, min;
	FindMaxMin(arr, size, max, min);

	displayArray(arr, size);

	cout << "Mximum value: " << max << endl;
	cout << "Minimum value: " << min << endl;
	cout << "Number of even values: " << countEven(arr, size) << endl;
	cout << "Average: " << AverageArray(arr, size) << endl;


	return 0;
} 