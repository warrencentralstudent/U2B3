#include <iostream>

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    int hp = 30;

    if (hp > 50) {
        std::cout << "Healthy" << std::endl;
    } else if (hp > 0) {
        std::cout << "Wounded" << std::endl;
    } else {
        std::cout << "Dead" << std::endl;
    }



    std::cout << "You attack! -10 HP" << std::endl;
    std::cout << "You attack! -10 HP" << std::endl;
    std::cout << "You attack! -10 HP" << std::endl;
    std::cout << "You attack! -10 HP" << std::endl;
    std::cout << "You attack! -10 HP" << std::endl;


    int count = 1;

    while (count <= 5) {
        std::cout << "Attack #" << count << "! -10 HP" << std::endl;
        count++;
    }

    std::cout << "Battle over!" << std::endl;

    int round = 1;

    while (hp > 0) {
        std::cout << "Round " << round << ": HP = " << hp << std::endl;
        hp -= 12;
        round++;
    }

    std::cout << "You fainted!" << std::endl;



    int enemiesDefeated = 0;  // starts at 0

    while (enemiesDefeated < 3) {
        std::cout << "You defeated an enemy!" << std::endl;
        enemiesDefeated++;  // count goes up by 1
    }

    std::cout << "Total defeated: " << enemiesDefeated << std::endl;




    int totalDamage = 0;  // starts at 0

    while (round <= 3) {
        int hit = round * 5;  // damage increases each round
        totalDamage += hit;
        std::cout << "Round " << round << ": dealt " << hit
             << " damage (total: " << totalDamage << ")" << std::endl;
        round++;
    }

    // while version:
    while (count <= 5) {
        std::cout << "Attack #" << count << std::endl;
        count++;
    }

    // for version:
    for (int count = 1; count <= 5; count++) {
        std::cout << "Attack #" << count << std::endl;
    }


    for (int i = 0; i < 10; i++) {
         std::cout << i << " ";
    }
     std::cout << std::endl;


    for (int row = 0; row < 5; row++) {
        for (int col = 0; col < 10; col++) {
            std::cout << ". ";
        }
        std::cout << std::endl;
    }
    int playerRow = 2;
    int playerCol = 4;

    for (int row = 0; row < 5; row++) {
        for (int col = 0; col < 10; col++) {
            if (row == playerRow && col == playerCol) {
                std::cout << "@ ";
            } else {
                std::cout << ". ";
            }
        }
        std::cout << std::endl;
    }


    int total = 0;

    for (int i = 1; i <= 4; i++) {
        total += i;
    }

    std::cout << "Total: " << total << std::endl;





}