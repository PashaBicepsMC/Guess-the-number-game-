#include <iostream>
#include <time.h>

using namespace std;

int main() {

    srand(time(NULL));
    int rand_num = 1 + rand() % 20;
    bool stop = false;
    int user_input;

    do{
       cout << "Enter number(1-20): ";
       cin >> user_input;
    if (user_input != rand_num){
        cout << "You didn't guessed...";
    }
    else{
        stop = true;
    }
    } while(!stop);

    cout << "You guessed!";

    return 0;
}