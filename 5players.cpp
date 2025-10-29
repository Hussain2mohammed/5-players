#include <iostream>
#include <string>
using namespace std;

class Football_Club {
public:
    string name;
    string number;

    void show() {
        cout << "name: " << name << endl;
        cout << "number: " << number << endl;
    }
};

int main() {
    Football_Club c1,c2,c3,c4,c5;
    c1.name = "HUSSEIN";
    c1.number = "10";
    c2.name = "Ahmed" ;
    c2.number = "12";
    c3.name= "ali";
    c3.number ="9";
    c4.name= "murtadha";
    c4.number="20";
    c5.name="ronaldo";
    c5.number="7";
    c1.show();
    c2.show();
    c3.show();
    c4.show();
    c5.show();
    return 0;
}