#include<iostream>
#include<fstream>
#include<string> 
using namespace std; 

int countLine(ifstream& file){
    int count = 0;
    string line;  
    while(getline(file, line)){
        count++; 
    }
    return count; 
}

int countWord(ifstream& file){
    int count = 0; 
    string word; 
    while (file >> word){
        count++; 
    }
    return count; 
}

int countChars(ifstream& file){
    int count = 0; 
    char c; 
    while(file.get(c)){
        count++; 
    }
    return count; 
}

int main(int argc, char* argv[]){ 
    if(argc < 2 || argc > 3){
        cout << "Please refer the correct usage, use '-h' or '--help' for the list of operations:" << endl; 
        cout << "ccwc filename.txt -operation" << endl; 
    }
    
    string argv1 = argv[1]; 
    if(argv1 == "-h" || argv1 == "--help"){
        cout << "Syntax used" << endl;
        cout << "ccwc filename.txt -operation" << endl;
        cout << "==================================================================" << endl; 
        cout << "Functions of ccwc (coding challenges word count) are:" << endl; 
        cout << "'-h or --help'       - Used for list of operations" << endl; 
        cout << "'-c'                 - Outputs the number of bytes in a file" << endl; 
        cout << "'-l'                 - Outputs the number of lines in a file" << endl; 
        cout << "'-w'                 - Outputs the number of words in a file" << endl; 
        cout << "'-m'                 - Outputs the number of charectars in a file" << endl; 
        cout << "Leaving the operator argument blank will perform all of the above operations" << endl; 
    }

    string filename = argv[1];
    ifstream file(filename);

    if(!file){
        cerr << "Error: cannot open file " << filename << "\n";
        return 1; 
    }

    string argv2 = argv[2];
    if(argv2 == "-c"){
        file.clear();
        file.seekg(0);
    }
    else if(argv2 == "-l"){
        int linecount = countLine(file);
        cout << linecount << " " << filename << "\n";
        file.clear();
        file.seekg(0);
    }
    else if(argv2 == "-w"){
        int wordcount = countWord(file);
        cout << wordcount << " " << filename << "\n";
        file.clear();
        file.seekg(0);
    }
    else if(argv2 == "-m"){
        int charcount = countChars(file); 
        cout << charcount << " " << filename << "\n";
        file.clear();
        file.seekg(0);
    } 
    else{

    }
    
    return 0;
}   