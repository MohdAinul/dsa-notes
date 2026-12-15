#include <iostream>
using namespace std;

int main() {

    int rows = 5;

    // cout << "Simple Triangle\n";
    // for(int i = 0; i < rows; i++){
    //     for (int j = 0; j <= i; j++){
    //         cout << "* ";
    //     }
    //     cout << endl;
    // }

    // cout << "\nReverse Triangle\n";
    // for(int i = 0; i < rows; i++){
    //     for (int j = 0; j < rows-i; j++){
    //         cout << "* ";
    //     }
    //     cout << endl;
    // }

    // cout << "\nRight Aligned Triangle\n";
    // for (int i = 1; i <= rows; i++){
    //     for (int s = 1; s <= rows-i; s++){
    //         cout << " ";
    //     }
    //     for (int j = 1; j <= i; j++){
    //         cout << "*";
    //     }
    //     cout << endl;
    // }

    // for (int i = 0; i < rows; i++){
    //     for (int s = 1; s <= i;s++){
    //         cout << " ";
    //     }
    //     for (int j = 1; j <= rows - i; j++){
    //         cout << "*";
    //     }
       
    //     cout << endl;
    // }
    for (int i = 1; i <= rows;i++){
        for (int s = 1; s <= rows - i;s++){
            cout << " ";
        }
        for (int j = 1; j <= 2*i-1; j++){
            cout << "*";
        }
        cout << endl;
    }

    for (int i = 1; i <= rows;i++){
        for (int s = 1; s < i; s++){
            cout << " ";
        }
        for (int j = 1; j <= 2*rows - 2*i + 1; j++){
            cout << "*";
        }
        
        cout << endl;
    }
    // int cnt = 1;
    // for (int i = 1; i <= rows; i++)
    // {
    //     for (int j = 1; j <= i; j++){
    //         cout << cnt<<" ";
    //         cnt++;
    //     }
    //     cout << endl;
    // }

        return 0;
}

