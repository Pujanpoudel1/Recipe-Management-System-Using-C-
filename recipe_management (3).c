#include<stdio.h>
#include<stdlib.h>

int main()
{
    char user;
    system("cls");
    do {
        int choice;
        FILE *file = fopen("recipe.txt", "w");
        fprintf(file, "\t~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
        fprintf(file, "\t   R E C I P E  R E P O S I T O R Y  S Y S T E M\n");
        fprintf(file, "\t~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

        printf("\t\t~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
        printf("\t\t   R E C I P E  R E P O S I T O R Y  S Y S T E M\n");
        printf("\t\t~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n\n");
        printf("\t**MENU**\n");
        printf("1. Momo\n");
        printf("2. Chowmin\n");
        printf("3. Gundruk ko Achar\n");
        printf("4. Thupka\n");
        printf("5. Dhindo\n");
        printf("6. Kheer\n");
        printf("7. Exit from program\n");
        printf("\nEnter your choice: ");
        scanf("%d",&choice);
        printf("\n");
        
        switch(choice)
        {
        case 1:
            printf("\nIngredients for Momo: ");
            printf("\n\t> 1 pound ground meat(chicken,buff,pork)");
            printf("\n\t> Finely chopped vegetables(cabbage,carrots,chillies)");
            printf("\n\t> 4 small onion, finely chopped");
            printf("\n\t> 4 cloves of garlic (chopped one)");
            printf("\n\t> 2 teaspoon ginger (minced)");
            printf("\n\t> 2 teaspoon soy sauce");
            printf("\n\t> 1 teaspoon oil\n");

            fprintf(file, "\nIngredients for Momo: ");
            fprintf(file, "\n\t> 1 pound ground meat(chicken,buff,pork)");
            fprintf(file, "\n\t> Finely chopped vegetables(cabbage,carrots,chillies)");
            fprintf(file, "\n\t> 4 small onion, finely chopped");
            fprintf(file, "\n\t> 4 cloves of garlic (chopped one)");
            fprintf(file, "\n\t> 2 teaspoon ginger (minced)");
            fprintf(file, "\n\t> 2 teaspoon soy sauce");
            fprintf(file, "\n\t> 1 teaspoon oil\n");
            fclose(file);
            break ;

        case 2:
            printf("Ingredients for Chowmein:");
            printf("\n> 225g dried or fresh egg noodles");
            printf("\n> 1 tbsp sesame oil, plus 1 tsp");
            printf("\n> 100g boneless, skinless chicken breasts, cut into fine shreds");
            printf("\n> 2 tbsp groundnut oil");
            printf("\n> 2 garlic cloves, finely chopped");
            printf("\n> 50g mangetout, finely shredded");
            printf("\n> 50g prosciutto or cooked ham, finely shredded");
            printf("\n> 2 tsp light soy sauce");
            printf("\n> 2 tsp dark soy sauce");
            printf("\n> 1 tbsp Shaohsing rice wine or dry sherry");
            printf("\n> 1 tsp freshly ground white pepper");
            printf("\n> 1 tsp golden caster sugar");
            printf("\n> 2 spring onions, finely chopped");

            fprintf(file, "\nIngredients for Chowmein:");
            fprintf(file, "\n> 225g dried or fresh egg noodles");
            fprintf(file, "\n> 1 tbsp sesame oil, plus 1 tsp");
            fprintf(file, "\n> 100g boneless, skinless chicken breasts, cut into fine shreds");
            fprintf(file, "\n> 2 tbsp groundnut oil");
            fprintf(file, "\n> 2 garlic cloves, finely chopped");
            fprintf(file, "\n> 50g mangetout, finely shredded");
            fprintf(file, "\n> 50g prosciutto or cooked ham, finely shredded");
            fprintf(file, "\n> 2 tsp light soy sauce");
            fprintf(file, "\n> 2 tsp dark soy sauce");
            fprintf(file, "\n> 1 tbsp Shaohsing rice wine or dry sherry");
            fprintf(file, "\n> 1 tsp freshly ground white pepper");
            fprintf(file, "\n> 1 tsp golden caster sugar");
            fprintf(file, "\n> 2 spring onions, finely chopped");
            fclose(file);
            break ;

        case 3:
            printf("\nIngredients for Gundruk ko Achar:");
            printf("\n> 1 cup chopped tomatoes");
            printf("\n> 1/2 cup chopped onions");
            printf("\n> 2-3 minced garlic cloves");
            printf("\n> 1 inch of minced ginger");
            printf("\n> 2-3 chopped green chilies (adjust to taste)");
            printf("\n> 1 tablespoon mustard oil (substitute with vegetable oil if necessary)");
            printf("\n> 1 teaspoon fenugreek seeds");
            printf("\n> 1 teaspoon turmeric powder");
            printf("\n> 1 teaspoon cumin powder");
            printf("\n> 1 teaspoon coriander powder");
            printf("\n> 1 teaspoon red chili powder (adjust to taste)");
            printf("\n> salt to taste, and chopped fresh cilantro for garnish");

            fprintf(file, "\nIngredients for Gundruk ko Achar:");
            fprintf(file, "\n> 1 cup chopped tomatoes");
            fprintf(file, "\n> 1/2 cup chopped onions");
            fprintf(file, "\n> 2-3 minced garlic cloves");
            fprintf(file, "\n> 1 inch of minced ginger");
            fprintf(file, "\n> 2-3 chopped green chilies (adjust to taste)");
            fprintf(file, "\n> 1 tablespoon mustard oil (substitute with vegetable oil if necessary)");
            fprintf(file, "\n> 1 teaspoon fenugreek seeds");
            fprintf(file, "\n> 1 teaspoon turmeric powder");
            fprintf(file, "\n> 1 teaspoon cumin powder");
            fprintf(file, "\n> 1 teaspoon coriander powder");
            fprintf(file, "\n> 1 teaspoon red chili powder (adjust to taste)");
            fprintf(file, "\n> salt to taste, and chopped fresh cilantro for garnish");
            fclose(file);
            break ;

        case 4:
            printf("\nIngredients for Thupka:");
            printf("\n> 1 pound boneless chicken, diced");
            printf("\n> 8 cups chicken stock (custom made or locally acquired)");
            printf("\n> 1 onion, cleaved");
            printf("\n> 2-3 cloves of garlic, minced");
            printf("\n> 1-inch piece of ginger, minced");
            printf("\n> 1 teaspoon turmeric powder");
            printf("\n> 1 teaspoon cumin powder");
            printf("\n> Salt and pepper to taste");
            printf("\n> 2 tablespoons vegetable oil");

            fprintf(file, "\nIngredients for Thupka:");
            fprintf(file, "\n> 1 pound boneless chicken, diced");
            fprintf(file, "\n> 8 cups chicken stock (custom made or locally acquired)");
            fprintf(file, "\n> 1 onion, cleaved");
            fprintf(file, "\n> 2-3 cloves of garlic, minced");
            fprintf(file, "\n> 1-inch piece of ginger, minced");
            fprintf(file, "\n> 1 teaspoon turmeric powder");
            fprintf(file, "\n> 1 teaspoon cumin powder");
            fprintf(file, "\n> Salt and pepper to taste");
            fprintf(file, "\n> 2 tablespoons vegetable oil");
            fclose(file);
            break ;

        case 5:
            printf("\nIngredients for Dhindo:");
            printf("\n> 1 cup buckwheat flour");
            printf("\n> 2 cups water");
            printf("\n> A pinch of salt");

            fprintf(file, "\nIngredients for Dhindo:");
            fprintf(file, "\n> 1 cup buckwheat flour");
            fprintf(file, "\n> 2 cups water");
            fprintf(file, "\n> A pinch of salt");
            fclose(file);
            break ;

        case 6:
            printf("\nIngredients for Kheer:");
            printf("\n> 1/2 cup basmati rice, washed and soaked for 30 minutes");
            printf("\n> 4 cups whole milk");
            printf("\n> 1/2 cup sugar (adjust to taste)");
            printf("\n> 4-5 green cardamom pods, crushed");
            printf("\n> A pinch of saffron strands (optional)");
            printf("\n> 2 tablespoons mixed nuts (almonds, cashews, pistachios), chopped");
            printf("\n> Raisins for garnishing");
            printf("\n> A pinch of nutmeg powder (optional)");

            fprintf(file, "\nngredients for Kheer:");
            fprintf(file, "\n> 1/2 cup basmati rice, washed and soaked for 30 minutes");
            fprintf(file, "\n> 4 cups whole milk");
            fprintf(file, "\n> 1/2 cup sugar (adjust to taste)");
            fprintf(file, "\n> 4-5 green cardamom pods, crushed");
            fprintf(file, "\n> A pinch of saffron strands (optional)");
            fprintf(file, "\n> 2 tablespoons mixed nuts (almonds, cashews, pistachios), chopped");
            fprintf(file, "\n> Raisins for garnishing");
            fprintf(file, "\n> A pinch of nutmeg powder (optional)");
            fclose(file);
            break ;
            
        case 7: 
            exit (0);

        default:
            printf("INVALID CHOICE!!\n.");

        }
        printf("\n\nDo you want to continue again? ");
        scanf(" %c", &user);
    } while (user == 'y');
    return 0;
}