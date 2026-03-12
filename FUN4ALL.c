#include <stdio.h>
#include <string.h>
#include <stdlib.h>
// wordle
void wordcheck(char wd[], char input[], char ch)
{
    int cnt = 0;
    for (int b = 0; b < 5; b++)
    {
        if (ch == input[b])
        {
            cnt++;
        }
    }
    if (cnt == 1)
    {
        printf("%c exists at different position.\n", ch);
    }
}
int wordle(char input[], char wd[])
{
    char temp[5];
    int f1 = 0;
    int c = 0;
    if (strcmp(input, wd) == 0)
    {
        printf("HURRAY!\n");
        printf("You have guessed the word!\n");
        return 1;
    }
    else
    {
        for (int i = 0; i < 5; i++)
        {
            int flag = 0;
            int flag2 = 0;
            for (int j = 0; j < 5; j++)
            {
                if (input[i] == wd[j] && i == j)
                {
                    flag = 1;
                    printf("%c ", input[i]);
                    break;
                }
                else if (input[i] == wd[j] && i != j)
                {
                    flag2 = 2;
                    break;
                }
            }
            if (flag2 == 2)
            {
                f1 = 1;
                temp[c] = input[i];
                c++;
            }
            if (flag == 0)
            {
                printf("_ ");
            }
        }
    }
    printf("\n");
    if (f1 == 1)
    {
        for (int i = 0; i < c; i++)
        {
            wordcheck(wd, input, temp[i]);
        }
    }
    return 0;
}
void print_wordle()
{
    printf("                                         ___   ___          \n");
    printf("                                        (   ) (   )         \n");
    printf(" ___  ___  ___   .--.    ___ .-.      .-.| |   | |    .--.  \n");
    printf("(   )(   )(   ) /    \\  (   )   \\    /   \\ |   | |   /    \\ \n");
    printf(" | |  | |  | | |  .-. ;  | ' .-. ;  |  .-. |   | |  |  .-. ;\n");
    printf(" | |  | |  | | | |  | |  |  / (___) | |  | |   | |  |  | | |\n");
    printf(" | |  | |  | | | |  | |  | |        | |  | |   | |  |  |/  |\n");
    printf(" | |  | |  | | | |  | |  | |        | |  | |   | |  |  ' _.'\n");
    printf(" | |  ; '  | | | '  | |  | |        | '  | |   | |  |  .'.-.\n");
    printf(" ' `-'   `-' ' '  `-' /  | |        ' `-'  /   | |  '  `-' /\n");
    printf("  '.__.'.__.'   `.__.'  (___)        `.__,'   (___)  `.__.' \n");
}
// stone paper scissor
void print_scs()
{
    printf(" ___  ____  _____  _  _  ____    ____   __    ____  ____  ____    ___   ___  ____  ___  ___  _____  ____ \n");
    printf("/ __)(_  _)(  _  )( \\( )( ___)  (  _ \\ /__\\  (  _ \\( ___)(  _ \\  / __) / __)(_  _)/ __)/ __)(  _  )(  _ \\\n");
    printf("\\__ \\  )(   )(_)(  )  (  )__)    )___//(__)\\  )___/ )__)  )   /  \\__ \\( (__  _)(_ \\__ \\\\__ \\ )(_)(  )   /\n");
    printf("(___/ (__) (_____)(_)\\_)(____)  (__) (__)(__)(__)  (____)(_)\\_)  (___/ \\___)(____)(___/(___/(_____)(_)\\_)\n");
}
int sps()
{
    int round = 0;
    int cpoint = 0, ppoint = 0;
    char input[8];
    int ch;
    char *compinput[8] = {"stone", "paper", "scissor"};
    char *userinput[8] = {"stone", "paper", "scissor"};
    while (!(cpoint == 3 || ppoint == 3))
    {
        int value;
        int N = 2;
        value = rand() % (N + 1);
        char *comp;
        comp = *(compinput + value);
        printf("\n");
        fflush(stdin);
        round++;
        printf("\nRound : %d\n", round);
        printf("Enter your choice :\n");
        printf("1.STONE\n");
        printf("2.PAPER\n");
        printf("3.SCISSOR\n");
        printf("Player: ");
        scanf("%d", &ch);
        ch = ch - 1;
        printf("%s\n", userinput[ch]);
        printf("Computer: %s", comp);
        if (strcmp(userinput[ch], compinput[value]) == 0)
        {
            printf("\n");
            printf("\nDRAW\n");
            printf("Score:\n");
            printf("| Player: %d | ", ppoint);
            printf("Computer: %d |\n", cpoint);
        }
        // paper,scissor
        else if (ch == 1 && value == 2)
        {
            printf("\n");
            printf("Computer won.\n");
            cpoint++;
            printf("Score:\n");
            printf("| Player: %d | ", ppoint);
            printf("Computer: %d |\n", cpoint);
        }
        // paper,stone
        else if (ch == 1 && value == 0)
        {
            printf("\n");
            printf("Player won.\n");
            ppoint++;
            printf("Score:\n");
            printf("| Player: %d | ", ppoint);
            printf("Computer: %d |\n", cpoint);
        }
        // scissor,paper
        else if (ch == 2 && value == 1)
        {
            printf("\n");
            printf("Player won.\n");
            ppoint++;
            printf("Score:\n");
            printf("| Player: %d | ", ppoint);
            printf("Computer: %d |\n", cpoint);
        }
        // scissor,stone
        else if (ch == 2 && value == 0)
        {
            printf("\n");
            printf("Computer won.\n");
            cpoint++;
            printf("Score:\n");
            printf("| Player: %d | ", ppoint);
            printf("Computer: %d |\n", cpoint);
        }
        // stone,paper
        else if (ch == 0 && value == 1)
        {
            printf("\n");
            printf("Computer won.\n");
            cpoint++;
            printf("Score:\n");
            printf("| Player: %d | ", ppoint);
            printf("Computer: %d |\n", cpoint);
        }
        // stone,scissor
        else if (ch == 0 && value == 2)
        {
            printf("\n");
            printf("Player won.\n");
            ppoint++;
            printf("Score:\n");
            printf("| Player: %d | ", ppoint);
            printf("Computer: %d |\n", cpoint);
        }
        else
        {
            printf("\nInvalid choice.\n");
        }
    }
    if (cpoint == 3)
    {
        printf("\nCOMPUTER WON!");
        return round;
    }
    else
    {
        printf("\nPLAYER WON!\n");
        printf("CONGRATULATIONS!\n");
        return round;
    }
}
// hand cricket
void print_hc()
{
    printf("    __  _____    _   ______     __________  ____________ __ ____________\n");
    printf("   / / / /   |  / | / / __ \\   / ____/ __ \\/  _/ ____/ //_// ____/_  __/\n");
    printf("  / /_/ / /| | /  |/ / / / /  / /   / /_/ // // /   / ,<  / __/   / /   \n");
    printf(" / __  / ___ |/ /|  / /_/ /  / /___/ _, _// // /___/ /| |/ /___  / /    \n");
    printf("/_/ /_/_/  |_/_/ |_/_____/   \\____/_/ |_/___/\\____/_/ |_/_____/ /_/     \n");
}
void printbat()
{
    printf(" /$$$$$$$   /$$$$$$  /$$$$$$$$ /$$$$$$$$ /$$$$$$ /$$   /$$  /$$$$$$ \n");
    printf("| $$__  $$ /$$__  $$|__  $$__/|__  $$__/|_  $$_/| $$$ | $$ /$$__  $$\n");
    printf("| $$  \\ $$| $$  \\ $$   | $$      | $$     | $$  | $$$$| $$| $$  \\__/\n");
    printf("| $$$$$$$ | $$$$$$$$   | $$      | $$     | $$  | $$ $$ $$| $$ /$$$$\n");
    printf("| $$__  $$| $$__  $$   | $$      | $$     | $$  | $$  $$$$| $$|_  $$\n");
    printf("| $$  \\ $$| $$  | $$   | $$      | $$     | $$  | $$\\  $$$| $$  \\ $$\n");
    printf("| $$$$$$$/| $$  | $$   | $$      | $$    /$$$$$$| $$ \\  $$|  $$$$$$/\n");
    printf("|_______/ |__/  |__/   |__/      |__/   |______/|__/  \\__/ \\______/ \n");
}
void printball()
{
    printf(" /$$$$$$$   /$$$$$$  /$$      /$$ /$$       /$$$$$$ /$$   /$$  /$$$$$$ \n");
    printf("| $$__  $$ /$$__  $$| $$  /$ | $$| $$      |_  $$_/| $$$ | $$ /$$__  $$\n");
    printf("| $$  \\ $$| $$  \\ $$| $$ /$$$| $$| $$        | $$  | $$$$| $$| $$  \\__/\n");
    printf("| $$$$$$$ | $$  | $$| $$/$$ $$ $$| $$        | $$  | $$ $$ $$| $$ /$$$$\n");
    printf("| $$__  $$| $$  | $$| $$$$_  $$$$| $$        | $$  | $$  $$$$| $$|_  $$\n");
    printf("| $$  \\ $$| $$  | $$| $$$/ \\  $$$| $$        | $$  | $$\\  $$$| $$  \\ $$\n");
    printf("| $$$$$$$/|  $$$$$$/| $$/   \\  $$| $$$$$$$$ /$$$$$$| $$ \\  $$|  $$$$$$/\n");
    printf("|_______/  \\______/ |__/     \\__/|________/|______/|__/  \\__/ \\______/ \n");
}
int hcric_bat(int *scorecard1)
{
    int balls = 0;
    int comp;
    int N = 5;
    int player;
    while (balls != 24)
    {
        comp = (rand() % (N + 1)) + 1;
        printf("enter your move(number)between 1 to 6:\n");
        scanf("%d", &player);
        printf("computer's move: %d\n\n", comp);
        if (player == comp)
        {
            printf("OUT!\n");
            if (balls == 0)
            {
                printf("GOLDEN DUCK!\n");
            }
            printf("balls faced: %d\n", balls + 1);
            break;
        }
        else
        {
            *(scorecard1 + balls) = player;
        }
        balls++;
    }
    return balls;
}
int hcric_ball(int scorecard2[])
{
    int balls = 0;
    int comp;
    int N = 5;
    int player;
    while (balls != 24)
    {
        comp = (rand() % (N + 1)) + 1;
        printf("Enter your move(number)between 1 to 6:\n");
        scanf("%d", &player);
        printf("Computer's move: %d\n\n", comp);
        if (player == comp)
        {
            printf("WICKET!\n");
            printf("Balls delivered: %d\n", balls + 1);
            break;
        }
        else
        {
            scorecard2[balls] = player;
        }
        balls++;
    }
    return balls;
}
int display(int ball, int scorecard[])
{
    int score = 0;
    int l;
    int bw;
    for (int n = 0; n < ball; n++)
    {
        score += scorecard[n];
    }
    printf("SCORECARD:\n");
    printf("______________________\n");
    printf("|BALL           |RUN |\n");
    printf("----------------------\n");
    for (int n = 0; n < ball; n++)
    {
        l = (n + 1) % 6;
        if (l % 6 == 0)
        {
            bw = 6;
        }
        else
        {
            bw = l;
        }
        printf("| %d over-%d ball | %d  |", (n / 6) + 1, bw, *(scorecard + n));
        printf("\n");
    }
    printf("______________________\n");
    return score;
}
// tic tac toe
int print_ttt()
{
    printf("__________________ _______   _________ _______  _______   _________ _______  _______ \n");
    printf("\\__   __/\\__   __/(  ____ \\  \\__   __/(  ___  )(  ____ \\  \\__   __/(  ___  )(  ____ \\\n");
    printf("   ) (      ) (   | (    \\/     ) (   | (   ) || (    \\/     ) (   | (   ) || (    \\/\n");
    printf("   | |      | |   | |           | |   | (___) || |           | |   | |   | || (__    \n");
    printf("   | |      | |   | |           | |   |  ___  || |           | |   | |   | ||  __)   \n");
    printf("   | |      | |   | |           | |   | (   ) || |           | |   | |   | || (      \n");
    printf("   | |   ___) (___| (____/\\     | |   | )   ( || (____/\\     | |   | (___) || (____/\\\n");
    printf("   )_(   \\_______/(_______/     )_(   |/     \\|(_______/     )_(   (_______)(_______/\n");
}
void empty_grid()
{
    printf("\n");
    printf("   |   |   \n");
    printf("---|---|---\n");
    printf("   |   |   \n");
    printf("---|---|---\n");
    printf("   |   |   \n");
    printf("\n");
}
void grid_display(char grid[3][3])
{
    printf("\n");
    printf(" %c | %c | %c \n", grid[0][0], grid[0][1], grid[0][2]);
    printf("---|---|---\n");
    printf(" %c | %c | %c \n", grid[1][0], grid[1][1], grid[1][2]);
    printf("---|---|---\n");
    printf(" %c | %c | %c \n", grid[2][0], grid[2][1], grid[2][2]);
    printf("\n");
}
int gridcheck_X(char grid[3][3])
{
    // Checking rows
    for (int i = 0; i < 3; i++)
    {
        if (grid[i][0] == 'X' && grid[i][1] == 'X' && grid[i][2] == 'X')
        {
            return 1;
        }
    }
    // Checking columns
    for (int i = 0; i < 3; i++)
    {
        if (grid[0][i] == 'X' && grid[1][i] == 'X' && grid[2][i] == 'X')
        {
            return 1;
        }
    }
    // Checking diagonal 1
    if (grid[0][0] == 'X' && grid[1][1] == 'X' && grid[2][2] == 'X')
    {
        return 1;
    }
    // Checking diagonal 2
    if (grid[0][2] == 'X' && grid[1][1] == 'X' && grid[2][0] == 'X')
    {
        return 1;
    }
    return 0;
}
int gridcheck_O(char grid[3][3])
{
    // Checking rows
    for (int i = 0; i < 3; i++)
    {
        if (grid[i][0] == 'O' && grid[i][1] == 'O' && grid[i][2] == 'O')
        {
            return 2;
        }
    }
    // Checking columns
    for (int i = 0; i < 3; i++)
    {
        if (grid[0][i] == 'O' && grid[1][i] == 'O' && grid[2][i] == 'O')
        {
            return 2;
        }
    }
    // Checking diagonal 1
    if (grid[0][0] == 'O' && grid[1][1] == 'O' && grid[2][2] == 'O')
    {
        return 2;
    }
    // Checking diagonal 2
    if (grid[0][2] == 'O' && grid[1][1] == 'O' && grid[2][0] == 'O')
    {
        return 2;
    }
    return 0;
}
int tictactoe()
{
    char grid[3][3] = {{' ', ' ', ' '}, {' ', ' ', ' '}, {' ', ' ', ' '}};
    int chance = 0;
    int rowx, colx;
    int rowo, colo;
    int result = 0;
    while (result == 0 && chance < 9)
    {
        // Player X's move
        printf("Player X's move (row col): ");
        scanf("%d %d", &rowx, &colx);
        if (rowx < 1 || rowx > 3 || colx < 1 || colx > 3 || grid[rowx - 1][colx - 1] != ' ')
        {
            printf("Invalid move. Try again.\n");
            scanf("%d %d", &rowx, &colx);
        }
        grid[rowx - 1][colx - 1] = 'X';
        grid_display(grid);
        chance++;

        result = gridcheck_X(grid);
        if (result == 1)
        {
            printf("PLAYER X WON!\n");
            break;
        }

        if (chance == 9)
            break;

        // Player O's move
        printf("Player O's move (row col): ");
        scanf("%d %d", &rowo, &colo);
        if (rowo < 1 || rowo > 3 || colo < 1 || colo > 3 || grid[rowo - 1][colo - 1] != ' ')
        {
            printf("Invalid move. Try again.\n");
            scanf("%d %d", &rowo, &colo);
        }
        grid[rowo - 1][colo - 1] = 'O';
        grid_display(grid);
        chance++;

        result = gridcheck_O(grid);
        if (result == 2)
        {
            printf("PLAYER O WON!\n");
            break;
        }
    }

    if (chance == 9 && result == 0)
    {
        printf("It's a draw!\n");
    }
    return 0;
}
int menu()
{
    printf(" __    __     ______     __   __     __  __    \n");
    printf("/\\ \"-./  \\   /\\  ___\\   /\\ \"-.\\ \\   /\\ \\/\\ \\   \n");
    printf("\\ \\ \\-./\\ \\  \\ \\  __\\   \\ \\ \\-.  \\  \\ \\ \\_\\ \\  \n");
    printf(" \\ \\_\\ \\ \\_\\  \\ \\_____\\  \\ \\_\\\\\"\\_\\  \\ \\_____\\ \n");
    printf("  \\/_/  \\/_/   \\/_____/   \\/_/ \\/_/   \\/_____/ \n");
    printf("\n");
    printf("What do you want to play?\nChoose:\n");
    printf("_____________________________\n");
    printf("|1. | WORDLE                |\n");
    printf("-----------------------------\n");
    printf("|2. | STONE PAPER SCISSOR   |\n");
    printf("-----------------------------\n");
    printf("|3. | HAND CRICKET          |\n");
    printf("-----------------------------\n");
    printf("|4. | TIC TAC TOE(3X3)      |\n");
    printf("-----------------------------\n");
    printf("|5. | EXIT                  |\n");
    printf("-----------------------------\n");
    int choice;
    printf("Enter choice: ");
    scanf("%d", &choice);
    fflush(stdin);
    switch (choice)
    {
    // wordle
    case 1:
        print_wordle();
        printf("\nRULES: \n1.Each player gets 6 tries.");
        printf("\n2.Guess a 5 letter meaningfull word.");
        printf("\n3.The letters matched/present will be displayed on its position.");
        printf("\n3.The letters present but at different position will be notified.");
        char *words[104] = {"apple", "beach", "chain", "dance", "earth", "flute", "grass", "heart", "jelly", "mango", "noise", "songs", "pearl", "quick", "table", "unity", "water", "yummy", "quiet", "sweet", "watch", "break", "stone", "reach", "flare", "trick", "words", "wordy", "magic", "blast", "drive", "ocean", "plant", "chime", "cloud", "brick", "pizza", "tasty", "heavy", "mixes", "dream", "learn", "touch", "pouch", "trace", "bumpy", "stone", "tears", "rough", "knife", "slime", "smell", "bloom", "crate", "flame", "cycle", "frame", "skill", "treat", "exams", "abide", "grasp", "guide", "clear", "clean", "bound", "glove", "depth", "punch", "coast", "luxor", "blaze", "woven", "bleed", "blood", "stick", "shade", "glass", "hints", "hello", "games", "bless", "bliss", "patch", "place", "sleek", "girls", "choke", "daddy", "scope", "stars", "align", "grate", "grade", "reach", "olive", "creek", "stare", "forge", "fruit", "shift", "print", "enter"};
        int N = 104;
        int value = rand() % N;
        char *wd;
        wd = *(words + value);
        printf("\nSTART!\n");
        printf("GOOD LUCK!\n");
        int resultw;
        for (int i = 0; i < 6; i++)
        {
            printf("\nAttempt number %d:\n", i + 1);
            printf("Enter word:\n");
            char input[6];
            fgets(input, 6, stdin);
            input[strcspn(input, "\n")] = 0;
            resultw = wordle(input, wd);
            if (resultw == 1)
            {
                break;
            }
            fflush(stdin);
        }
        if (resultw != 1)
        {
            printf("GAMEOVER\n");
            printf("Better luck next time!\n");
        }
        break;
    // stone paper scissor
    case 2:
        print_scs();
        printf("\n");
        printf("<>Play against computer.\n");
        printf("<>1st to score 3 points wins the game.\n");
        int result;
        result = sps();
        printf("With %d points in %d rounds!\n", 3, result);
        break;
    // hand cricket
    case 3:
        // hand cricket
        print_hc();
        printf("\nRULES:\n");
        printf("<>Play against computer.\n");
        printf("<>Choose batting or bowling.\n");
        printf("(game of 4 overs which is 24 balls)\n");
        printf("<>Both will present a number between 1 and 6 at a time.\n");
        printf("<>If the number matches,the batsman is considered out.\n");
        printf("<>The score till that ball is counted.\n");
        printf("<>Then the roles are reversed.\n");
        printf("<>The one who scored maximum runs is the winner.\n");
        int scorecard1[24] = {0};
        int scorecard2[24] = {0};
        int ball;
        printf("You want to bat or bowl first?\n");
        printf("Enter\n1. to bat.\n2. to bowl.\n");
        int choice;
        scanf("%d", &choice);
        int pscore = 0, cscore = 0;
        switch (choice)
        {
        case 1:
            printbat();
            ball = hcric_bat(scorecard1);
            if (ball - 1 != 0)
            {
                pscore = display(ball, scorecard1);
            }
            printf("You scored %d runs in %d balls!\n", pscore, ball);
            // now bowling
            printf("now:\n");
            printball();
            ball = hcric_ball(scorecard2);
            if (ball - 1 != 0)
            {
                cscore = display(ball, scorecard2);
            }
            printf("Computer scored %d runs in %d balls!\n", cscore, ball);
            break;
        case 2:
            printball();
            ball = hcric_ball(scorecard2);
            cscore = display(ball, scorecard2);
            printf("Computer scored %d runs in %d balls!\n", cscore, ball + 1);
            // now batting
            printf("now:\n");
            printbat();
            ball = hcric_bat(scorecard1);
            if (ball - 1 != 0)
            {
                pscore = display(ball, scorecard1);
            }
            printf("You scored %d runs in %d balls!\n", pscore, ball + 1);
            break;
        default:
            printf("Invalid choice!\n");
            break;
        }
        printf("WINNER:\n");
        if (pscore > cscore)
        {
            printf("You won by %d runs.\n", pscore - cscore);
            printf("Congratulations!\n");
        }
        else if (cscore > pscore)
        {
            printf("Computer won by %d runs.\n", cscore - pscore);
            printf("Well played!\n");
            printf("Better luck next time.");
        }
        else
        {
            printf("DRAW.\n");
        }
        break;
    // tic tac toe
    case 4:
        print_ttt();
        printf("\nWELCOME TO TIC TAC TOE!\n");
        printf("RULES:\n");
        printf("<>Board: The game is played on a 3 by 3 grid.\n");
        printf("<>Players: Two players take turns marking the grid with X or O. X always goes first.\n");
        printf("<>Objective: The first player to get three of their marks in a row (horizontally, vertically, or diagonally) wins.\n");
        printf("<>Ending: If all nine squares are filled and no player has three marks in a row, the game is a tie.\n");
        printf("\nPlayer X will enter the move first.\n");
        printf("Player O will enter next.\n");
        printf("NOTE: you have to enter position (row,column) to input your move.\n");
        empty_grid();
        tictactoe();
        break;
    case 5:
        return 0;
        break;
    default:
        printf("INVALID GAME CHOICE.\n");
    }
    // to play more
    int user;
    printf("Do you want to go back to the menu or want to exit?\n");
    printf("Enter \n1.To continue to play...\n2.EXIT...\n");
    scanf("%d", &user);
    if (user == 1)
    {
        menu();
    }
    else if (user == 2)
    {
        return 0;
    }
    else
    {
        printf("INVALID CHOICE!\n");
        printf("Going back to menu.\n");
        menu();
    }
}
void print_title()
{
    printf(" (              )                    (     (                        *          (     \n");
    printf(" )\\ )        ( /(       )     (      )\\ )  )\\ )   (        (      (  `         )\\ )  \n");
    printf("(()/(    (   )\\())   ( /(     )\\    (()/( (()/(   )\\ )     )\\     )\\))(   (   (()/(  \n");
    printf(" /(_))   )\\ ((_)\\    )\\()) ((((_)(   /(_)) /(_)) (()/(  ((((_)(  ((_)()\\  )\\   /(_)) \n");
    printf("(_))_|_ ((_) _((_)  ((_)\\   )\\ _ )\\ (_))  (_))    /(_))_ )\\ _ )\\ (_()((_)((_) (_))   \n");
    printf("| |_ | | | || \\| | | | (_)  (_)_\\(_)| |   | |    (_)) __|(_)_\\(_)|  \\/  || __|/ __|  \n");
    printf("| __|| |_| || .` | |_  _|    / _ \\  | |__ | |__    | (_ | / _ \\  | |\\/| || _| \\__ \\  \n");
    printf("|_|   \\___/ |_|\\_|   |_|    /_/ \\_\\ |____||____|    \\___|/_/ \\_\\ |_|  |_||___||___/  \n");
}
int main()
{
    print_title();
    printf("\nWELCOME TO FUN 4 ALL GAMES!\n");
    printf("Here you can play 4 interesting games:\n");
    printf("1.WORDLE\n2.STONE PAPER SCISSOR\n3.HAND CRICKET\n4.TIC TAC TOE\n");
    printf("<>Wordle: a 5 letter word guessing game in 6 tries.\n");
    printf("<>Stone paper scissor: a very popular game to be played against computer.\n");
    printf("<>Hand cricket: C version of ODD-EVE. Defeat the computer within limited overs to win!\n");
    printf("<>Tic tac toe(3X3): two players can play this using 2-D Array concepts!\n");
    int play;
    play = menu();
    return 0;
}