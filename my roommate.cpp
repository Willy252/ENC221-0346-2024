#include <iostream>
using namespace std;

class Roommate {
public:
    string Name;
    int Age;
    string StudentId;
    string Course;
    string College;

    void describe_roommate(){
        cout << "The description of my roommate is!!" << endl;

        cout << "Name - " << Name << endl;
        cout << "Age - " << Age << endl;
        cout << "StudentId - " << StudentId << endl;
        cout << "Course - " << Course << endl;
        cout << "College - " << College << endl;
    }
};

int main() {

    Roommate my_roommate;

    my_roommate.Name = "Moses Koroso Samuel";
    my_roommate.Age = 21;
    my_roommate.StudentId = "ENC222-057/2024";
    my_roommate.Course = "Geospatial Information Science";
    my_roommate.College = "COETEC";

    my_roommate.describe_roommate();

    return 0;
}
