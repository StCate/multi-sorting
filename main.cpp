#include <iostream>

using namespace std;

int main()
{
    cout << "Hello world!" << endl;
    cout << "Today will be sorting numbers!" << endl;

    int tab[5], i, j, hold;
    for(i=0; i<5; i++){
        cout << "Enter the number " <<i+1<< endl;
        cin >> tab[i];
    }

    cout << "Your array : "<< endl;
    for(i=0; i<5; i++)
        cout << "[" << tab[i] << "]";

    cout << endl;
    cout << "Ascending order : " << endl;
    for(i=0; i<5; i++){
        for(j=i+1; j<5;j++)
        if (tab[j] < tab[i]){
            hold = tab[i];
            tab[i] = tab[j];
            tab[j] = hold;
        }
    }
     cout << "Your ascending array : "<< endl;
    for(i=0; i<5; i++)
        cout << "[" << tab[i] << "]";

    cout << endl;

    cout << "Descending order : " << endl;
    for(i=4; i>=0; i--){
        for(j=i-1; j>=0;j--)
        if (tab[j] < tab[i]){
            hold = tab[i];
            tab[i] = tab[j];
            tab[j] = hold;
        }
    }
     cout << "Your descending array : "<< endl;
    for(i=0; i<5; i++)
        cout << "[" << tab[i] << "]";

    cout << endl;
    return 0;
}
