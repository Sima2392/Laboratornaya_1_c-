#include <iostream>
#include <cstdlib>
#include <ctime>
#include <locale>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

	int mas[20] = {};

    cout << "Не отсортированный массив: ";
	// Заполнение массива случайными числами в диапазоне {2, 103}
	for (int i = 0; i < size(mas); i++)
	{
		mas[i] = 2 + (rand() % 102);
        cout << mas[i] << " ";
	}
    cout << endl;

    // Реализация сортировки выбором
    for (int i = 0; i < size(mas); i++) {
        int minIndex = i;

        // Поиск минимального элемента в неотсортированной части
        for (int j = i + 1; j < size(mas); j++) {
            if (mas[j] < mas[minIndex]) {
                minIndex = j;
            }
        }

        // Обмен элементов, если нашли меньший
        if (minIndex != i) {
            int temp = mas[i];
            mas[i] = mas[minIndex];
            mas[minIndex] = temp;
        }
    }

    // Вывод отсортированного массива
    cout << "Отсортированный массив: ";
    for (int i = 0; i < size(mas) ; i++) {
        cout << mas[i] << " ";
    }
    cout << endl;
}
