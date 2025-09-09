#include <iostream>
#include <string>
using namespace std;

    
    void go(int num){
        if(num == 1){
            cout << num << " END " << endl;;
            return;
        }
        if(num % 2 == 1){
            cout << num << "->";
            go((num * 3) + 1);
        }
       
        if(num % 2 == 0){
            cout << num << "->";
            go(num/2);
        }
    }



int main(int argc, const char * argv[]) {
    int num{0};
    bool check;
    cout << "Welcome to the Collatz Conjecture Lab!" << endl;
    while(true){
        cout << "Input your number: ";
        cin>> num;
        cout << "Here is the sequence!" << endl;
        go(num);
        cout<< "Do you want to continue? (1/0): ";
        cin >> check;
        if(!check){
            break;
        }
    }
        return 0;
}
