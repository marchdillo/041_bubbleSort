#include <iostream>
using namespace std;

int a[20];
int n;

void input ()
{
    while (true)
    {
        cout << "Masukkan panjang array : ";
        cin >> n;

        if (n <= 20)
        {
            break;
        } 
        else
        {
            cout << "Error : Maksimal input array adalah 20\n";
        }
    }

    cout << endl;
    cout << "======================" << endl;
    cout << "Masukkan elemen array" << endl;
    cout << "======================" << endl;

    for (int i = 0; i < n; i++)
    {
        cout << "Masukkan nilai ke -" << (i + 1) << ": ";
        cin >> a[i];
    }


}

void display ()
{
    cout << endl;
    cout << "======================" << endl;
    cout << "Elemen array yang telah terurut" << endl;
    cout << "======================" << endl;

    for (int i = 0; i < n; i++)
    {
        cout << "data ke - " << i << " : " << a[i] << endl;
    }
}

void Bubblesort ()
{
    cout <<"\n=======================" << endl;
    cout << "Hasil setiap Pass" << endl;
    cout << "=======================" << endl;
    for (int pass = 1; pass < n; pass++)
    {
        for (int j = 0; j < n - pass; j++)
        {
            int temp = a[j];
            a[j] = a[j + 1];
            a[j + 1] = temp;
        }

        cout << "Pass ke -" << pass << ":\t ";
        for (int k = 0; k < n; k++)
        {
            cout << a[k] << "\t";
        }
        cout << endl;
    }
}

int main ()
{
    input();
    Bubblesort();
    display();

    return 0;
}
