#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std ;

int main(){
    srand(time(0)) ;
    cout << "Press Enter 3 times to reveal your future.";
    string x[3] ;
    string grade ;
    getline(cin,x[0]);
    getline(cin,x[1]);
    getline(cin,x[2]);
    int y = rand() % 9 ;
    if( y == 0 ){
        grade = "A" ;
    }else if( y == 1){
        grade = "B+" ;
    }else if( y == 2){
        grade = "B" ;
    }else if( y == 3){
        grade = "C+" ;
    }else if( y == 4){
        grade = "C" ;
    }else if( y == 5){
        grade = "D+" ;
    }else if( y == 6){
        grade = "D" ;
    }else if( y == 7){
        grade = "F" ;
    }else{
        grade = "W" ;
    }
    cout << "You will get " << grade << " in this 261102." ;
    return 0 ;
}


// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";
