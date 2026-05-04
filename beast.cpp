#include <iostream>
using namespace std;

int main() {
    // ===========================================
    // SECTION 1: Set up variables
    // ===========================================

    int playerHP = 100;
    int monsterHP = 80;
    int playerDamage = 15;
    int monsterDamage = 12;
    int round = 1;
    int totalDamageDealt = 0; // accumulator

    int playerMaxHP = 100;
    int monsterMaxHP = 80;

    cout << "=== MONSTER BATTLE ===" << endl;
    cout << endl;

    // ===========================================
    // SECTION 2: Battle loop
    // ===========================================

    while (playerHP > 0 && monsterHP > 0) {
        cout << "--- Round " << round << " ---" << endl;

        // ---- Player HP bar ----
        cout << "Player:  [";
        for (int i = 0; i < 10; i++) {
            if (i < playerHP / 10) {
                cout << "#";
            } else {
                cout << ".";
            }
        }
        cout << "]  " << playerHP << "/" << playerMaxHP << " HP" << endl;

        // ---- Monster HP bar ----
        cout << "Monster: [";
        for (int i = 0; i < 10; i++) {
            if (i < monsterHP / 10) {
                cout << "#";
            } else {
                cout << ".";
            }
        }
        cout << "]  " << monsterHP << "/" << monsterMaxHP << " HP" << endl;

        cout << endl;

        // ---- Player attacks monster ----
        monsterHP -= playerDamage;
        totalDamageDealt += playerDamage;
        cout << "You strike the monster for " << playerDamage << " damage!" << endl;

        // ---- Check if monster is dead ----
        if (monsterHP <= 0) {
            cout << "The monster has been defeated!" << endl;
            break;
        }

        // ---- Monster attacks player ----
        playerHP -= monsterDamage;
        cout << "The monster claws you for " << monsterDamage << " damage!" << endl;

        cout << endl;

        // ---- Increment round ----
        round++;
    }

    // ===========================================
    // SECTION 3: Battle results
    // ===========================================

    cout << endl;

    // ---- Who won ----
    if (playerHP > 0) {
        cout << "=== VICTORY! ===" << endl;
    } else {
        cout << "=== DEFEAT... ===" << endl;
    }

    // ---- Final stats ----
    cout << "Rounds fought: " << (round - 1) << endl;
    cout << "Player HP remaining: " << playerHP << endl;
    cout << "Monster HP remaining: " << monsterHP << endl;
    cout << "Total damage dealt: " << totalDamageDealt << endl;

    return 0;
}