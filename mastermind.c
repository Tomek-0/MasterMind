//MasterMind Game
#include <stdio.h>

int red_check(int *code, int *attempt);

int white_check(int *code, int *attempt);

int main() {
    int possible_codes[1296][4];

    for (int z = 0; z < 6; z++) {
        for (int y = 0; y < 6; y++) {
            for (int i = 0; i < 6; i++) {
                for (int l = 0; l < 6; l++) {
                    possible_codes[z * 216 + y * 36 + i * 6 + l][0] = z;
                    possible_codes[z * 216 + y * 36 + i * 6 + l][1] = y;
                    possible_codes[z * 216 + y * 36 + i * 6 + l][2] = i;
                    possible_codes[z * 216 + y * 36 + i * 6 + l][3] = l;
                }
            }
        }
    }

    int guess[] = {0, 0, 1, 1};
    int red = 0;
    int white = 0;
    printf("[1] [1] [2] [2]?\n");
    printf("red:");
    scanf("%d",&red);
    printf("white:");
    scanf("%d",&white);

    int iteration = 1;
    int new_try = -1;
    if(red == 4)
        new_try = 7;
    while (red != 4) {
        int used = -1;
        iteration++;

        if (new_try != -1) {
            for (int i = 0; i < 4; i++) {
                guess[i] = possible_codes[new_try][i];
            }
        }

        for (int i = 0; i < 1296; i++) {
            if (possible_codes[i][0] != -1) {
                int red_count = red_check(guess, possible_codes[i]);
                int white_count = white_check(guess, possible_codes[i]);


                if (red_count != red || white != white_count) {
                    for (int j = 0; j < 4; j++)
                        possible_codes[i][j] = -1;
                } else if (possible_codes[i][0] != -1 && used == -1) {
                    new_try = i;
                    used = 1;
                }
            }
        }

        if (used == -1) {
            printf("are you cheating????\n");
            return 0;
        }
        printf("\n");
        for (int i = 0; i < 4; i++) {
            printf("[%d] ", possible_codes[new_try][i] + 1);
        }

        printf("?\nred:");
        scanf("%d",&red);
        printf("white:");
        scanf("%d",&white);
    }


    printf("Final guess: ");
    for (int i = 0; i < 4; i++) {
        printf("%d", possible_codes[new_try][i] + 1);
    }
    printf("\n");

    return 0;
}

int white_check(int *code, int *attempt) {
    int temp_code[4];

    for (int i = 0; i < 4; i++) {
        temp_code[i] = code[i];
    }
    int count = 0;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (attempt[i] == temp_code[j] && i != j && attempt[i] != temp_code[i]  && attempt[j] != temp_code[j]) {
                temp_code[j] = -1;
                count++;
                break;
            }
        }
    }
    return count;
}

int red_check(int *code, int *attempt) {
    int count = 0;
    for (int i = 0; i < 4; i++) {
        if (code[i] == attempt[i])
            count++;
    }
    return count;
}