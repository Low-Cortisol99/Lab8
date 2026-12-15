#include <iostream>
#include <string>

using namespace std;

int main(){
    string name1 = "Fahsai", username, studentid, movie, day, quote;
    
    cout << name1 << ": Sawadee ka...Can you tell me your name?" << endl;
    cout << "?????: ";
    getline(cin, username);
    cout << name1 << ": Wow!!! " << username << " is a really cool name." << endl;
    cout << name1 << ": I think you are an Engineering student. What is your student ID?" << endl;
    cout << username << ": ";
    getline(cin, studentid);
    cout << name1 << ": I think you may be GEAR " << (studentid[0] - '1')*10 + (studentid[1] - '2') << ". I have a free movie ticket for you." << endl;
    cout << name1 << ": Let's go to the cinema together!!!" << endl;
    cout << name1 << ": What movie do you want to watch?" << endl;
    cout << username << ": ";
    getline(cin, movie);
    cout << name1 << ": So....which day are you free to go with me?" << endl;
    cout << username << ": ";
    getline(cin, day);
    cout << name1 << ": " << day << "....that is OK!!! I'm looking forward to watching " << movie << " with you." << endl;
    cout << username << ": ";
    getline(cin, quote);
    cout << name1 << ": 555+ see you " << day << ". Bye Bye \\(^ ^)/" << endl;
    
    
}