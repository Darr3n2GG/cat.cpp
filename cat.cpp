#include <iostream>
using namespace std;


class Cat {
    public:
        int meow_count = 0;

        void meow() {
            cout << "meow" << endl;
            meow_count += 1;
        }

        void count_meows() {
            if (meow_count < 50000) {
                cout << "The cat meowed " << meow_count << " times." << endl;
            }
            
            if (meow_count < 1) {
                cout << "What a shame";
            } else if (meow_count < 5) {
                cout << "Hesitation controls you, try more.";
            } else if (meow_count <= 10) {
                cout << "Good cat.";
            } else if (meow_count == 67) {
                cout << "What an interesting choice.";
            } else if (meow_count < 100) {
                cout << "The cat is tired, will you try more?";
            } else if (meow_count <= 1000) {
                cout << "The cat is dying, are you sure you want to try more?";
            } else if (meow_count <= 10000) {
                cout << "Your actions speak a lot about who you are.";
            } else if (meow_count >= 50000) {
                cout << "That's enough.";
            }
        }
};

int main() {
    Cat myCat;
    int num_of_meows;
    cout << "How many times will the cat meow?" << endl;
    cin >> num_of_meows;

    for (int i = 0; i < num_of_meows; i++ ) {
        myCat.meow();

        if (myCat.meow_count >= 50000) {
            break;
        }
    }
    myCat.count_meows();
    return 0;
}