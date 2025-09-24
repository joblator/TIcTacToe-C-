#include <iostream>
#include <ctime>
void drawBoard(char *spaces);
void playerMove(char *spaces,char player);
void pcMove(char *spaces,char pc);
bool checkWin(char *spaces, char pc,char player);
bool checkTie(char *spaces);

int main(){
    char spaces[9] = {' ',' ',' ',' ',' ',' ',' ',' ',' '};
    char player = 'X';
    char pc = 'O';
    bool endGame = false;
    while (!endGame){
        playerMove(spaces,player);
        drawBoard(spaces);
        endGame = checkWin(spaces,pc,player);
        endGame = checkTie(spaces);
        pcMove(spaces,pc);
        drawBoard(spaces);
        endGame = checkWin(spaces,pc,player);
        endGame = checkTie(spaces);
    }
    return 0;    
}

void drawBoard(char *spaces){
    
    std::cout << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << "  " << spaces[0] << "  |  " << spaces[1] << "  |  " << spaces[2] << "  " << '\n';
    std::cout << "_____|_____|_____" << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << "  " << spaces[3] << "  |  " << spaces[4] << "  |  " << spaces[5] << "  " << '\n';
    std::cout << "_____|_____|_____" << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << "  " << spaces[6] << "  |  " << spaces[7] << "  |  " << spaces[8] << "  " << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << '\n';
}
void playerMove(char *spaces,char player){
    int number;
    do{
        std::cout << "Enter a number between (1-9): \n";
        std:: cin >>number;
        number--;
        if(spaces[number] == ' '){
            spaces[number] = player;
        }


    }while(number > 8 || number < 0);

}
void pcMove(char *spaces,char pc){
    int number;
    srand(time(0));
    while (true){
        number = rand() % 9;
        if (spaces[number] == ' '){
            spaces[number] = pc;
            break;
        }
    }
    

}
bool checkWin(char *spaces, char pc,char player){
    //check if the chrs are same in each collumn row and diagonals
    for (int i = 0; i < 10; i += 3){
        if (spaces[i] == spaces[i+1] && spaces[i] == spaces[i+2] && spaces[i] != ' '){
            if(spaces[i] == player){
                std:: cout << "you won\n";
            }
            else{
                std:: cout << "you lost\n";
            }
        return true;
        }
    }
    for (int i = 0; i < 4; i ++){
        if (spaces[i] == spaces[i+3] && spaces[i] == spaces[i+6] && spaces[i] != ' '){
            if(spaces[i] == player){
                std:: cout << "you won\n";
            }
            else{
                std:: cout << "you lost\n";
            }
        return true;
        }
    }
    if (spaces[0] == spaces[4] && spaces[0] == spaces[8] && spaces[0] != ' '){
            if(spaces[4] == player){
                std:: cout << "you won\n";
            }
            else{
                std:: cout << "you lost\n";
            }
        return true;
        }
    if (spaces[6] == spaces[4] && spaces[6] == spaces[2] && spaces[6] != ' '){
            if(spaces[4] == player){
                std:: cout << "you won\n";
            }
            else{
                std:: cout << "you lost\n";
            }
        return true;
        }
    return false;
}
bool checkTie(char *spaces){
    // check if the board is full
    for (int i = 0; i < 9 ; i++){
        if(spaces[i] == ' '){
            return false;
        }
    }
    std:: cout << "Its a tie\n";

    return true;
}