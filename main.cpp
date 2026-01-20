#include <iostream>
using namespace std;

int main()
{
    int m;
    do{
    int n;
    cout << "How many numbers do you have? ";
    cin >> n;
    int x;
    int sum = 0;
    int even = 0;
    int odd = 0;
    for(int i = 1; i <= n; i++){
        cout << "Number " << i << " = ";
        cin >> x;
        sum += x;
        if(x % 2 == 0){
            even++;
        }
        else{
            odd++;
        }
    }
    do{

        cout << "Choose your order;\n1. Show the triangle algorithm\n2. Analyze numbers\n3. Change your numbers\n4. Exit" << endl;
        cin >> m;
        switch(m){
        case 1:
            for(int i = 1; i <= n; i++){
                for(int j = 1; j <= i; j++){
                    cout << j;
                }
                cout << endl;
            }
            break;
        case 2:
            int b;
            cout << "1. How many EVEN numbers\n2. How many ODD numbers\n3.Sum of the numbers" << endl;
            cin >> b;
            switch(b)
            {
            case 1:
                cout << "You have " << even << " EVEN numbers." << endl;
                break;
            case 2:
                cout << "You have " << odd << " ODD numbers." << endl;
                break;
            case 3:
                cout << "Sum of the numbers is " << sum << endl;
                break;
            default:
                cout << "Wrong order.";
            }
            case 3:
                cout << "How many numbers do you have? ";
                cin >> n;
                for(int i = 1; i <= n; i++){
                    cout << "Number " << i << " = ";
                    cin >> x;}
                break;
            default:
                cout << "";
            }
        }while(m != 4);
    }while(m != 3);


    return 0;
}

