#include <iostream>
#include <thread>
#include <chrono>
#include <ctime>

#include <string>

using namespace std;

class character
{
private:
    int money, health, education, happiness;
    int discipline, risk, social, age;
    string family, career;
    string career_result;
    string money_result;
    string health_result;
    string happiness_result;
    string social_result;
    string verdict;

public:
    character(
        int mon,
        int heal,
        int ed,
        int happy,
        int disc,
        int riskk,
        int sociala,
        string s)
    {
        money = mon;
        health = heal;
        education = ed;
        happiness = happy;
        discipline = disc;
        risk = riskk;
        social = sociala;
        age = 18;
        family = s;
    }

    void display();
    void studentphase();
    void careerselection();
    void careerphase();
    void scientist();
    void engineer();
    void entrepreneur();
    void influencer();
    void athlete();
    void regularjob();
    void random_event_scientist();
    void random_event_engineer();
    void random_event_entrepreneur();
    void random_event_influencer();
    void random_event_athlete();
    void random_event_regularjob();
    void midlifephase();
    void random_midlife_event();
    void retirementphase();
    void random_retirement_event();
    void life_analysis();
    void show_result();
    void final_verdict();
    void career_analysis();
    void show_final_result();
};

void character::display()
{
    cout << "You were born into a " << family << " family.\n\n";

    cout << "Current Stats:\n";
    cout << "Age: " << age << endl;
    cout << "Money: " << money << endl;
    cout << "Health: " << health << endl;
    cout << "Education: " << education << endl;
    cout << "Happiness: " << happiness << endl;

    cout << "\nHidden stats (Discipline, Risk, Social) "
         << "will be revealed at the end of the game.\n";
}

character character_creation()
{

    while (true)
    {

        cout << "\nChoose your Background:\n";
        cout << "1. Middle Class\n";
        cout << "2. Wealthy\n";
        cout << "3. Poor\n";
        cout << "Press 1, 2 or 3: ";

        int x;
        cin >> x;

        switch (x)
        {

        case 1:
            return character(
                50, 50, 50, 50,
                50, 50, 50,
                "Middle Class");

        case 2:
            return character(
                80, 50, 60, 60,
                40, 60, 60,
                "Wealthy");

        case 3:
            return character(
                20, 60, 50, 50,
                70, 40, 40,
                "Poor");

        default:
            cout << "\nInvalid choice! Try again.\n";
            this_thread::sleep_for(chrono::seconds(2));
        }
    }
}

character start_screen()
{

    while (true)
    {

        cout << "====================\n";
        cout << "   LIFE SIMULATOR\n";
        cout << "====================\n";
        cout << "1. New Life\n";
        cout << "2. Exit\n";
        cout << "Press 1 or 2: ";

        int choice;
        cin >> choice;

        switch (choice)
        {

        case 1:
            return character_creation();

        case 2:
            exit(0);

        default:
            cout << "\nInvalid choice! Try again.\n";
            this_thread::sleep_for(chrono::seconds(2));
        }
    }
}

void character ::studentphase()
{
    cout << "\nWelcome to your student phase! Here you will make choices that "
         << "will affect your stats and future." << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "\nYear " << i + 18 << ":\n";
        cout << "1. Study hard \n";
        cout << "2. Part-Time Job\n";
        cout << "3. Gym \n";
        cout << "4. Party \n";
        cout << "Press 1, 2, 3 or 4: ";

        int choice;
        cin >> choice;

        switch (choice)
        {

        case 1:
            education += 12;
            discipline += 8;
            happiness -= 4;
            health -= 2;
            break;

        case 2:
            education += 15;
            discipline += 5;
            happiness -= 3;
            health -= 2;
            break;

        case 3:
            education += 10;
            discipline += 4;
            happiness -= 3;
            health -= 3;
            break;

        case 4:
            education += 8;
            discipline += 10;
            happiness -= 5;
            health -= 3;
            break;

        default:
            cout << "\nInvalid choice! No changes to stats.\n";
        }
        age++;
    }
}

void character::careerselection()
{
    while (true)
    {
        cout << "\nNow it's time to choose your career path!\n";
        cout << "1. Scientist\n";
        cout << "2. Engineer\n";
        cout << "3. Entrepreneur\n";
        cout << "4. Influencer\n";
        cout << "5. Athlete\n";
        cout << "6. Regular Job\n";
        cout << "Choose: ";

        int choice;
        cin >> choice;

        switch (choice)
        {
        case 1:
            if (education < 80)
                cout << "You do not meet Scientist requirement.\n";
            else
            {
                career = "scientist";
                return;
            }
            break;

        case 2:
            if (education < 65)
                cout << "You do not meet Engineer requirement.\n";
            else
            {
                career = "engineer";
                return;
            }
            break;

        case 3:
            if (risk < 65)
                cout << "You do not meet Entrepreneur requirement.\n";
            else
            {
                career = "entrepreneur";
                return;
            }
            break;

        case 4:
            if (social < 70)
                cout << "You do not meet Influencer requirement.\n";
            else
            {
                career = "influencer";
                return;
            }
            break;

        case 5:
            if (health < 80)
                cout << "You do not meet Athlete requirement.\n";
            else
            {
                career = "athlete";
                return;
            }
            break;

        case 6:
            career = "regular job";
            return;

        default:
            cout << "Invalid choice.\n";
        }
    }
}
void character ::careerphase()
{
    cout << "\nYou have chosen the career path of " << career << "! This will shape your future stats and life events." << endl;
    cout << "You are in the early career phase lasting from 23 years to 35 years of age. Make choices that will impact your stats and future opportunities." << endl;
    if (career == "scientist")
    {
        scientist();
    }
    else if (career == "engineer")
    {
        engineer();
    }
    else if (career == "entrepreneur")
    {
        entrepreneur();
    }
    else if (career == "influencer")
    {
        influencer();
    }
    else if (career == "athlete")
    {
        athlete();
    }
    else
    {
        regularjob();
    }
}

void character ::scientist()
{
    for (int i = 0; i < 13; i++)
    {
        cout << "\nYear " << age << ":\n";
        cout << "1. Focus on Research\n";
        cout << "2. Publish a Paper\n";
        cout << "3. Teach students\n";
        cout << "4. Take a Break\n";
        cout << "Press 1, 2, 3 or 4: ";
        int choice;
        cin >> choice;
        switch (choice)
        {
        case 1:
            education += 12;
            discipline += 4;
            money += 3;
            happiness -= 2;
            break;
        case 2:
            education += 8;
            money += 5;
            social += 3;
            break;
        case 3:
            education += 8;
            social += 5;
            happiness += 3;
            break;
        case 4:
            health += 5;
            happiness += 8;
            education -= 2;
            break;
        default:
            cout << "\nInvalid choice! No changes to stats.\n";
        }
        age++;
        if (rand() % 100 < 40)
        {
            random_event_scientist();
        }
    }
}

void character ::engineer()
{
    for (int i = 0; i < 13; i++)
    {
        cout << "\nYear " << age << ":\n";
        cout << "1. Work on Overtime\n";
        cout << "2. Learn New Skills\n";
        cout << "3. Build side project\n";
        cout << "4. Take a Break\n";
        cout << "Press 1, 2, 3 or 4: ";
        int choice;
        cin >> choice;
        switch (choice)
        {
        case 1:
            money += 15;
            education += 3;
            health -= 4;
            happiness -= 3;
            break;
        case 2:
            education += 10;
            discipline += 3;
            money += 5;
            break;
        case 3:
            education += 5;
            risk += 5;
            if (rand() % 100 < 25)
            {
                money += 20;
            }
            break;
        case 4:
            health += 5;
            happiness += 10;
            money -= 5;
            break;
        default:
            cout << "\nInvalid choice! No changes to stats.\n";
        }
        age++;
        if (rand() % 100 < 40)
        {
            random_event_engineer();
        }
    }
}

void character ::entrepreneur()
{
    for (int i = 0; i < 13; i++)
    {
        cout << "\nYear " << age << ":\n";
        cout << "1. Expand business\n";
        cout << "2. Seek investors\n";
        cout << "3. Launch New product\n";
        cout << "4. Play safe\n";
        cout << "Press 1, 2, 3 or 4: ";
        int choice;
        cin >> choice;
        switch (choice)
        {
        case 1:
            risk += 5;
            if (rand() % 100 < 70)
            {
                money += 20;
            }
            else
            {
                money -= 15;
            }
            break;
        case 2:
            risk += 8;
            money += 25;
            break;
        case 3:
            if (rand() % 100 < 50)
            {
                money += 30;
            }
            else
            {
                money -= 20;
            }
            break;
        case 4:
            money += 8;
            happiness += 3;
            break;
        default:
            cout << "\nInvalid choice! No changes to stats.\n";
        }
        age++;
        if (rand() % 100 < 40)
        {
            random_event_entrepreneur();
        }
    }
}

void character ::influencer()
{
    for (int i = 0; i < 13; i++)
    {
        cout << "\nYear " << age << ":\n";
        cout << "1. Upload content\n";
        cout << "2. Collaborate\n";
        cout << "3. Livestream\n";
        cout << "4. Take Break\n";
        cout << "Press 1, 2, 3 or 4: ";
        int choice;
        cin >> choice;
        switch (choice)
        {
        case 1:
            social += 8;
            money += 5;
            break;
        case 2:
            social += 12;
            money += 10;
            break;
        case 3:
            social += 6;
            happiness += 5;
            money += 8;
            break;
        case 4:
            health += 5;
            happiness += 10;
            break;
        default:
            cout << "\nInvalid choice! No changes to stats.\n";
        }
        age++;
        if (rand() % 100 < 40)
        {
            random_event_influencer();
        }
    }
}

void character ::athlete()
{
    for (int i = 0; i < 13; i++)
    {
        cout << "\nYear " << age << ":\n";
        cout << "1. Intensive Training\n";
        cout << "2. Compete\n";
        cout << "3. HIre Coach\n";
        cout << "4. Rest\n";
        cout << "Press 1, 2, 3 or 4: ";
        int choice;
        cin >> choice;
        switch (choice)
        {
        case 1:
            health += 12;
            discipline += 5;
            happiness -= 2;
            break;
        case 2:
            health += 5;
            if (rand() % 100 < 60)
            {
                money += 15;
            }
            else
            {
                money += 2;
            }
            break;
        case 3:
            money -= 10;
            health += 10;
            discipline += 4;
            break;
        case 4:
            health += 8;
            happiness += 8;
            break;
        default:
            cout << "\nInvalid choice! No changes to stats.\n";
        }
        age++;
        if (rand() % 100 < 40)
        {
            random_event_athlete();
        }
    }
}

void character ::regularjob()
{
    for (int i = 0; i < 13; i++)
    {
        cout << "\nYear " << age << ":\n";
        cout << "1. Work hard\n";
        cout << "2. Learn new skill\n";
        cout << "3. Network\n";
        cout << "4. Relax\n";
        cout << "Press 1, 2, 3 or 4: ";
        int choice;
        cin >> choice;
        switch (choice)
        {
        case 1:
            money += 10;
            discipline += 3;
            happiness -= 2;
            break;
        case 2:
            education += 8;
            money += 3;
            break;
        case 3:
            social += 8;
            happiness += 3;
            break;
        case 4:
            health += 5;
            happiness += 8;
            break;
        default:
            cout << "\nInvalid choice! No changes to stats.\n";
        }
        age++;
        if (rand() % 100 < 40)
        {
            random_event_regularjob();
        }
    }
}

void character ::random_event_engineer()
{
    int event = rand() % 4;
    switch (event)
    {
    case 0:
        cout << "\nPromotion->Your excellent performance earned you a promotion. Money +20, Happiness +5\n";
        money += 20;
        happiness += 5;
        break;
    case 1:
        cout << "\nEarn Certification — You completed a valuable professional certificationEducation +15\n";
        education += 15;
        break;
    case 2:
        cout << "\nBurnout — Long working hours took a toll on your well-being. Health -10, Happiness -10\n";
        health -= 10;
        happiness -= 10;
        break;
    case 3:
        cout << "\nStock Options Pay Off — Company stock surged in value. Money +30\n";
        money += 30;
        break;
    }
}

void character ::random_event_scientist()
{
    int event = rand() % 4;
    switch (event)
    {
    case 0:
        cout << "\nResearch Grant — Your project received funding from a research organization. Money +15, Education +10\n";
        money += 15;
        education += 10;
        break;
    case 1:
        cout << "\nMajor Discovery — Your work led to a breakthrough in your field. Education +20, Happiness +10\n";
        education += 20;
        happiness += 10;
        break;
    case 2:
        cout << "\nFailed Experiment — A costly experiment did not produce the expected results. Money -10\n";
        money -= 10;
        break;
    case 3:
        cout << "\nInternational Conference — You were invited to present your research abroad. Social +10, Education +5\n";
        education += 5;
        social += 10;
        break;
    }
}

void character ::random_event_entrepreneur()
{
    int event = rand() % 4;
    switch (event)
    {
    case 0:
        cout << "\nInvestor Funding — An investor decided to back your business. Money +40\n";
        money += 40;
        break;
    case 1:
        cout << "\nProduct Failure — Your latest product failed to attract customers. Money -30\n";
        money -= 30;
        break;
    case 2:
        cout << "\nBusiness Goes Viral — Your company suddenly gained massive attention. Money +25, Social +15\n";
        money += 25;
        social += 15;
        break;
    case 3:
        cout << "\nStressful Year — Managing the business became mentally exhausting. Health -10, Happiness -10\n";
        health -= 10;
        happiness -= 10;
        break;
    }
}

void character ::random_event_influencer()
{
    int event = rand() % 4;
    switch (event)
    {
    case 0:
        cout << "\nViral Post — One of your posts went viral, gaining you a huge following. Money +20, Social +20\n";
        money += 20;
        social += 20;
        break;
    case 1:
        cout << "\nBrand Deal — You secured a lucrative partnership with a major brand. Money +30\n";
        money += 25;
        break;
    case 2:
        cout << "\nOnline Backlash — A controversial post led to negative attention. Happiness -15, Social -10\n";
        happiness -= 10;
        social -= 15;
        break;
    case 3:
        cout << "\nFan Meet Success — A fan event significantly increased your popularity. Social +15, Happiness +10\n";
        social += 15;
        happiness += 10;
        break;
    }
}

void character ::random_event_athlete()
{
    int event = rand() % 4;
    switch (event)
    {
    case 0:
        cout << "\nMajor Victory — You won a significant competition. Money +30, Happiness +20\n";
        money += 25;
        happiness += 15;
        break;
    case 1:
        cout << "\nInjury — A sports injury sidelined you for months. Health -20, Money -10\n";
        health -= 20;
        money -= 10;
        break;
    case 2:
        cout << "\nSponsorship Deal — A major brand signed you for endorsements. Money +25\n";
        money += 20;
        social += 10;
        break;
    case 3:
        cout << "\nPersonal Best — You achieved the best performance of your career. Health +15, Discipline +5\n";
        health += 15;
        discipline += 5;
        break;
    }
}

void character ::random_event_regularjob()
{
    int event = rand() % 4;
    switch (event)
    {
    case 0:
        cout << "\nPromotion — Your hard work was rewarded with a promotion. Money +15\n";
        money += 15;
        break;
    case 1:
        cout << "\nSalary Raise — Your employer increased your salary. Money +10, Happiness +5\n";
        money += 10;
        happiness += 5;
        break;
    case 2:
        cout << "\nLayoffs — Company downsizing negatively affected your career. Money -15, Happiness -10\n";
        money -= 15;
        happiness -= 10;
        break;
    case 3:
        cout << "\nEmployee Award — You were recognized as an outstanding employee. Social +10, Happiness +10\n";
        social += 10;
        happiness += 10;
        break;
    }
}

void character ::midlifephase()
{
    cout << "\nYou have entered the midlife phase of your career. This phase will last from 36 years to 50 years of age. Make choices that will impact your stats and future opportunities." << endl;
    for (int i = 0; i < 15; i++)
    {
        cout << "\nYear " << age << ":\n";
        cout << "1. Focus on Career\n";
        cout << "2. Focus on family\n";
        cout << "3. Focus on health\n";
        cout << "4. invest money\n";
        cout << "Press 1, 2, 3 or 4: ";
        int choice;
        cin >> choice;
        switch (choice)
        {
        case 1:
            money += 12;
            education += 4;
            happiness -= 3;
            break;
        case 2:
            social += 5;
            money -= 4;
            happiness += 12;
            break;
        case 3:
            health += 12;
            discipline += 4;
            break;
        case 4:
        {
            int chance = rand() % 100;
            if (chance < 50)
                money += 25;
            else
                money -= 20;
            break;
        }

        default:
            cout << "\nInvalid choice! No changes to stats.\n";
        }
        age++;

        if (rand() % 100 < 40)
        {
            random_midlife_event();
        }
    }
}

void character ::random_midlife_event()
{
    int event = rand() % 8;
    switch (event)
    {
    case (0):
        cout << "\nHealth Scare — A sudden health issue prompted you to prioritize well-being. Health -15, Happiness -5\n";
        health -= 15;
        happiness -= 5;
        break;
    case (1):
        cout << "\nCareer Milestone — You achieved a significant milestone in your career. Money +25, Happiness +5, Education +5\n";
        money += 25;
        happiness += 5;
        education += 5;
        break;
    case (2):
        cout << "\nFinancial setback — An unexpected financial loss impacted your savings. Money -20, Hapiness -5\n";
        money -= 20;
        happiness -= 5;
        break;
    case (3):
        cout << "\nFamily Reunion — A joyful family reunion strengthened your social bonds. Social +5, Happiness +12\n";
        social += 5;
        happiness += 12;
        break;
    case (4):
        cout << "\nCareer Fatigue - Long-term work pressure starts affecting your performance. Happiness -10, Health-10, Money +10\n";
        happiness -= 10;
        health -= 10;
        money += 10;
        break;
    case (5):
        cout << "\nUnexpected Opportunity - A new opportunity appears out of nowhere. 50% chance of money +15 and happiness +5, and 50% chance of money -15\n";
        if (rand() % 100 < 50)
        {
            money += 15;
            happiness += 5;
        }
        else
        {
            money -= 15;
        }
        break;
    case (6):
        cout << "\nFamily Responsibility increase - Family responsibilities increase suddenly. Money -10, happiness -5, social +5\n";
        money -= 10;
        happiness -= 5;
        social += 5;
        break;
    case (7):
        cout << "\nPersonal Growth Phase - You start focusing more on self-improvement. Education +10, Discipline +5, Happiness +5\n";
        education += 10;
        discipline += 5;
        happiness += 5;
        break;
    }
}

void character::retirementphase()
{
    cout << "\n\nYou have entered the Retirement Phase (51–65).\n";
    cout << "Focus on peace, health and enjoying life.\n";

    for (int i = 0; i < 15; i += 2)
    {
        cout << "\nYear " << (age) << ":\n";

        cout << "1. Enjoy Life\n";
        cout << "2. Focus on Health\n";
        cout << "3. Spend Time with Family\n";
        cout << "4. Manage Savings\n";

        cout << "Enter choice: ";

        int choice;
        cin >> choice;

        switch (choice)
        {
        case 1:
            happiness += 10;
            money -= 5;
            break;

        case 2:
            health += 10;
            discipline += 3;
            happiness -= 2;
            break;

        case 3:
            social += 8;
            happiness += 8;
            break;

        case 4:
        {
            int chance = rand() % 100;

            if (chance < 60)
                money += 20;
            else
                money -= 10;

            break;
        }

        default:
            cout << "Invalid choice. No changes.\n";
        }
        age += 2;
        if (rand() % 100 < 40)
        {
            random_retirement_event();
        }
    }
}

void character ::random_retirement_event()
{
    int event = rand() % 2;

    switch (event)
    {
    case 0:
        cout << "\nHealth Issue - You faced a minor health setback.\n";
        health -= 10;
        happiness -= 5;
        break;

    case 1:
        cout << "\nRetirement Bonus - You received unexpected financial gain.\n";
        money += 15;
        happiness += 5;
        break;
    }
}

void character::show_result()
{
    cout << "\n====================\n";
    cout << "     LIFE SUMMARY\n";
    cout << "====================\n";

    cout << "Final Age: " << age << endl;

    cout << "Money: " << money << endl;
    cout << "Health: " << health << endl;
    cout << "Education: " << education << endl;
    cout << "Happiness: " << happiness << endl;
    cout << "Social: " << social << endl;
    cout << "Discipline: " << discipline << endl;
    cout << "Risk: " << risk << endl;
}

void character::career_analysis()
{
    if (career == "engineer")
    {
        if (money > 180 && education > 100)
            career_result = "You became a top-level engineer in the tech industry.";
        else if (money > 120)
            career_result = "You had a stable and successful engineering career.";
        else
            career_result = "You struggled to grow in your engineering career.";
    }

    else if (career == "entrepreneur")
    {
        if (money > 250)
            career_result = "You built a highly successful business empire.";
        else if (money > 120)
            career_result = "You had moderate success as an entrepreneur.";
        else
            career_result = "Your business journey faced many failures.";
    }

    else if (career == "scientist")
    {
        if (education > 120)
            career_result = "You made significant contributions to science.";
        // 1000th lineeeeYAYAYYAAAAAAAAAAAAYYAYAYAYAYAYAAAAAAAAAAAAHIHIHHIHHIHHIIHI
        else
            career_result = "You worked in research but gained limited recognition.";
    }

    else if (career == "influencer")
    {
        if (social > 120)
            career_result = "You became a well-known public personality.";
        else
            career_result = "You struggled to gain popularity.";
    }

    else if (career == "athlete")
    {
        if (health > 120)
            career_result = "You achieved peak performance in sports.";
        else
            career_result = "You had a short or average athletic career.";
    }

    else
    {
        career_result = "You lived a stable but simple working life.";
    }
}

void character::life_analysis()
{
    if (money > 200)
        money_result = "You achieved financial success.";
    else if (money > 100)
        money_result = "You maintained a stable financial life.";
    else
        money_result = "You struggled financially throughout life.";

    if (health > 120)
        health_result = "You lived a very healthy life.";
    else if (health > 70)
        health_result = "You had an average health condition.";
    else
        health_result = "You faced serious health issues.";

    if (happiness > 120)
        happiness_result = "You lived a joyful and fulfilling life.";
    else if (happiness > 70)
        happiness_result = "You had a balanced emotional life.";
    // 1000th line YAYAYYAYAYAYAYAYY
    else
        happiness_result = "You lived a stressful and unhappy life.";

    if (social > 120)
        social_result = "You had strong relationships and social connections.";
    else
        social_result = "You had an average social life.";
}

void character::final_verdict()
{
    int score = 0;

    if (money > 150)
        score++;
    if (health > 100)
        score++;
    if (happiness > 100)
        score++;
    if (education > 100)
        score++;
    if (social > 100)
        score++;

    if (score >= 4)
        verdict = "Legendary Life";
    else if (score >= 3)
        verdict = "Highly Successful Life";
    else if (score >= 2)
        verdict = "Balanced Life";
    else
        verdict = "Challenging Life";
}

void character::show_final_result()
{
    cout << "\n========================\n";
    cout << "       LIFE REPORT\n";
    cout << "========================\n\n";

    cout << "CAREER:\n"
         << career_result << "\n\n";
    cout << "FINANCIAL LIFE:\n"
         << money_result << "\n\n";
    cout << "HEALTH:\n"
         << health_result << "\n\n";
    cout << "HAPPINESS:\n"
         << happiness_result << "\n\n";
    cout << "SOCIAL LIFE:\n"
         << social_result << "\n\n";

    cout << "========================\n";
    cout << "FINAL VERDICT:\n"
         << verdict << "\n";
    cout << "========================\n";
}

int main()
{

    srand(time(0));

    character player = start_screen();

    system("clear");
    player.display();
    player.studentphase();
    player.careerselection();
    player.careerphase();
    player.midlifephase();
    player.retirementphase();
    player.show_result();
    player.career_analysis();
    player.life_analysis();
    player.final_verdict();
    player.show_final_result();
    return 0;
}