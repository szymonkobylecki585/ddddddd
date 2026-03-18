#include <iostream>
using namespace std;

int main()
{
    int a[10000];
    int n;
    int wybor;
    cout << "Podaj liczbe elementow ";
    cin >> n;
    cout << "Podaj liczby ";
    for(int i=0; i<n; i++)
    {
        cin >> a[i];
    }
    cout << "Wybierz sposob sortowania:" << endl;
    cout << " 1 - rosnaco" << endl;
    cout << " 2 - malejaco";
    cin >> wybor;
    for(int j=1; j<n; j++)
    {
        int b=a[j];
        int i=j-1;
        if(wybor==1)
        {
            while(i>=0 && a[i]>b)
            {
                a[i+1] = a[i];
                i--;
            }
        }
        else if(wybor==2)
        {
            while(i>=0 && a[i]<b)
            {
                a[i+1] = a[i];
                i--;
            }
        }
        a[i+1] = b;
    }
    cout << "Posortowana tablica: ";
    for(int i=0; i<n; i++)
    {
        cout << a[i] << " ";
    }
    return 0;
}
