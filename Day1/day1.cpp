#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

//Part 1
int numZeros(vector<string>commands, int initialPos){
    int cont = 0;
    for(int i = 0; i < commands.size(); i++){
        string dir = commands[i].substr(0,1);
        int mov = stoi(commands[i].substr(1));
        if(dir == "R"){
            initialPos += mov;
            if( initialPos > 99 ){
                mov -= 100;
            }
        }else if(dir == "L"){
            initialPos -= mov;
            if(initialPos < 0 ){
                initialPos = 100 + initialPos;
            }
        }else{
            cerr << "ERROR. Please use R or L depending of the type of movement you want to make(line " << i << ").";
        }
        if(initialPos == 0){
            cont+=1;
        }
    }
    return cont;
}

// Part 2
int numZerosPart2(const vector<string>& commands, int initialPos) {
    int cont = 0;
    for (int i = 0; i < commands.size(); i++) {
        string dir = commands[i].substr(0,1);
        int mov = stoi(commands[i].substr(1));

        if (dir == "R") {
            for (int step = 0; step < mov; step++) {
                initialPos = (initialPos + 1) % 100;
                if (initialPos == 0) {
                    cont++;
                }
            }
        } else if (dir == "L") {
            for (int step = 0; step < mov; step++) {
                initialPos = (initialPos - 1 + 100) % 100;
                if (initialPos == 0){ 
                    cont++;
                }
            }
        } else {
            cerr << "ERROR. Please use R or L depending of the type of movement you want to make(line " << i << ").";
        }
    }
    return cont;
}



int main(){
    // I open input.txt for reading each line and save them into an array
    ifstream input("input.txt");
    string line;
    vector<string> commands;
    int initialPos = 50;
    // Verifying if input.txt couldn't be open
    if(!input.is_open()){
        cerr << "An error happened trying to open input.txt";
        return 1;
    }
    // Saving each command in my array "commands"
    while(getline(input, line)){
        commands.push_back(line);
    }
    cout << numZerosPart2(commands, initialPos);
    return 0;
}