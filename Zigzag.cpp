#include <iostream>
using namespace std;

int main(){
    
    for (int i = 0; i < 11; i++){ // rows
        for (int j = 0; j < 20; j++){ // column
            if (i == 9 && j == 1){
                cout << " 01";

            } else if (i == 9 && j == 2){
                cout << " 02";

            } else if (i == 8 && j == 2){
                cout << " 03";

            } else if (i == 7 && j == 2){
                cout << " 04";

            } else if (i == 6 && j == 2){
                cout << " 05";

            } else if (i == 6 && j == 3){
                cout << " 06";

            } else if (i == 6 && j == 4){
                cout << " 07";

            } else if (i == 6 && j == 5){
                cout << " 08";

            } else if (i == 7 && j == 5){
                cout << " 09";

            } else if (i == 8 && j == 5){
                cout << " 10";

            } else if (i == 9 && j == 5){
                cout << " 11";

             } else if (i == 9 && j == 6){
                cout << " 12";

            } else if (i == 9 && j == 7){
                cout << " 13";

            } else if (i == 9 && j == 8){
                cout << " 14";

            } else if (i == 8 && j == 8){
                cout << " 15";

            } else if (i == 7 && j == 8){
                cout << " 16";

            } else if (i == 6 && j == 8){
                cout << " 17";

            } else if (i == 6 && j == 9){
                cout << " 18";

            } else if (i == 6 && j == 10){
                cout << " 19";

            } else if (i == 6 && j == 11){
                cout << " 20";

            } else if (i == 7 && j == 11){
                cout << " 21";

            } else if (i == 8 && j == 11){
                cout << " 22";

            } else if (i == 9 && j == 11){
                cout << " 23";

            } else if (i == 9 && j == 12){
                cout << " 24";

            } else if (i == 9 && j == 13){
                cout << " 25";

            } else if (i == 9 && j == 14){
                cout << " 26";

            } else if (i == 8 && j == 14){
                cout << " 27";

            } else if (i == 7 && j == 14){
                cout << " 28";

            } else if (i == 6 && j == 14){
                cout << " 29";

            } else if (i == 6 && j == 15){
                cout << " 30";

            } else if (i == 6 && j == 16){
                cout << " 31";

            } else if (i == 6 && j == 17){
                cout << " 32";

            } else if (i == 7 && j == 17){
                cout << " 33";

            } else if (i == 8 && j == 17){
                cout << " 34";

            } else if (i == 9 && j == 17){
                cout << " 35";

            } else if (i == 9 && j == 18){
                cout << " 36";

            } else {
                cout << "   ";
            }
            
        }
        cout << endl;
    }

 return 0;
}