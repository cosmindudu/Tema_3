#include "pch.h"
#include "gtest/gtest.h"
#include <iostream>

// Returnează: 1 (User Câștigă), 0 (Computer Câștigă), -1 (Egalitate).
int determine_winner(int user_choice, int computer_choice) {
    int w;
    int uc = user_choice;
    int cc = computer_choice;

    // --- Logica de câștig ---

    if (uc == 1) // Rock
    {
        if (cc == 3) // vs Scissor
            w = 1;
        else if (cc == 2) // vs Paper
            w = 0;
        else // vs Rock
            w = -1;
    }
    else if (uc == 2) // Paper
    {
        if (cc == 1) // vs Rock
            w = 1;
        else if (cc == 3) // vs Scissor
            w = 0;
        else // vs Paper
            w = -1;
    }
    else // Scissor (uc == 3)
    {
        if (cc == 2) // vs Paper
            w = 1;
        else if (cc == 1) // vs Rock
            w = 0;
        else // vs Scissor
            w = -1;
    }
    return w;
}


// Teste 1-3: User alege Rock (1)
TEST(RockPaperScissorLogic, UserRock_ComputerScissor_Win) {
    // 1. User Câștigă (Rock vs Scissor -> w=1)
    ASSERT_EQ(determine_winner(1, 3), 1);
}

TEST(RockPaperScissorLogic, UserRock_ComputerPaper_Lose) {
    // 2. User Pierde (Rock vs Paper -> w=0)
    ASSERT_EQ(determine_winner(1, 2), 0);
}

TEST(RockPaperScissorLogic, UserRock_ComputerRock_Tie) {
    // 3. Egalitate (Rock vs Rock -> w=-1)
    ASSERT_EQ(determine_winner(1, 1), -1);
}

// Teste 4-6: User alege Paper (2)
TEST(RockPaperScissorLogic, UserPaper_ComputerRock_Win) {
    // 4. User Câștigă (Paper vs Rock -> w=1)
    ASSERT_EQ(determine_winner(2, 1), 1);
}

TEST(RockPaperScissorLogic, UserPaper_ComputerScissor_Lose) {
    // 5. User Pierde (Paper vs Scissor -> w=0)
    ASSERT_EQ(determine_winner(2, 3), 0);
}

TEST(RockPaperScissorLogic, UserPaper_ComputerPaper_Tie) {
    // 6. Egalitate (Paper vs Paper -> w=-1)
    ASSERT_EQ(determine_winner(2, 2), -1);
}

// Teste 7-9: User alege Scissor (3)
TEST(RockPaperScissorLogic, UserScissor_ComputerPaper_Win) {
    // 7. User Câștigă (Scissor vs Paper -> w=1)
    ASSERT_EQ(determine_winner(3, 2), 1);
}

TEST(RockPaperScissorLogic, UserScissor_ComputerRock_Lose) {
    // 8. User Pierde (Scissor vs Rock -> w=0)
    ASSERT_EQ(determine_winner(3, 1), 0);
}

TEST(RockPaperScissorLogic, UserScissor_ComputerScissor_Tie) {
    // 9. Egalitate (Scissor vs Scissor -> w=-1)
    ASSERT_EQ(determine_winner(3, 3), -1);
}


TEST(InputBoundaryTests, UserChoice_LowerBoundary_Zero) {
    ASSERT_EQ(determine_winner(0, 1), 0);
}

TEST(InputBoundaryTests, UserChoice_UpperBoundary_Four) {
    ASSERT_EQ(determine_winner(4, 1), 0); 
}



bool handle_continue_choice(int c) {
    if (c == 2) {
        return false; // Terminare
    }
    else if (c != 1) {
        return false; // Terminare
    }
    else {
        return true; // Continuare
    }
}

TEST(ContinueLogicTests, InvalidChoice_Zero_ShouldTerminate) { // 12. Invalid c=0
    ASSERT_FALSE(handle_continue_choice(0));
}

TEST(ContinueLogicTests, InvalidChoice_Three_ShouldTerminate) { // 13. Invalid c=3
    ASSERT_FALSE(handle_continue_choice(3));
}

TEST(ContinueLogicTests, Choice_No_ShouldTerminate) { // 14. c=2
    ASSERT_FALSE(handle_continue_choice(2));
}

TEST(ContinueLogicTests, Choice_Yes_ShouldContinue) { // 15. c=1
    ASSERT_TRUE(handle_continue_choice(1));
}