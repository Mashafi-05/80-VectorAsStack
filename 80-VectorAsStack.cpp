//push_back()
// pop_back()
// front()
// back()
/* 5
Arrive Nuzud
Arrive Mashafi
Leave, Served
Arrive Mimi
Leave
Here
*/
//Output:
//Mimi
/*
push, pop, top
*/

#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; //Number of events or Test case
    cin >> n;

    vector <string> stack;
    for(int i= 1; i<=n; i++){
        string event, person;
        cin >> event;
        if(event == "Arrive"){
            cin >> person;
            stack.push_back(person);
        }
        else if(event == "Leave"){
            stack.pop_back();
        }
        else if(event == "Here"){
            cout << stack.back() << endl;
        }
    }
}