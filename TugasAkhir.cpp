#include <iostream>
using namespace std;

void insertionSort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        int temp = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > temp)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = temp;
    }
}

int main()
{
    int n;
    cout << "Berapa banyak kartu yang akan diambil? ";
    cin >> n;

    int cards[n];
    cout << "Masukkan nilai kartu satu per satu: ";
    for (int i = 0; i < n; i++)
    {
        cin >> cards[i];
    }

    cout << "\nKartu sebelum disusun: ";
    for (int i = 0; i < n; i++)
        cout << cards[i] << " ";

    insertionSort(cards, n);

    cout << "\nKartu setelah disusun: ";
    for (int i = 0; i < n; i++)
        cout << cards[i] << " ";

    cout << endl;
    return 0;
}