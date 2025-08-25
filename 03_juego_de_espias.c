/*Encriptar mesajes en codigo Cezar */
/*a: 97 z: 122*/

#include <stdio.h> //librerias 
#include <string.h>
#define MAXTEXT 1000//constantes 

int encriptamiento_cesar(char text_user[], int displacement);//Prototipos 
int desencriptar_cesar(char text_user[], int displacement);

int main()
{
    char user_response[MAXTEXT];
    char user_text[MAXTEXT];
    int displacement;
    int x = 124;

    printf("Quieres codificar o descodificar? : ");//Inicio del programa
    scanf("%s", user_response);
    /*"Interfas de usuario" */
    while((strcmp(user_response, "codificar") != 0 || strcmp(user_response, "descodificar") != 0)) 
    {
        if(strcmp(user_response, "codificar") == 0)
        {
            printf("Que desplazamiento quieres? : ");
            scanf("%d", &displacement);
            if(displacement > 0)//verificar que la cantidad de desplazamientos no sea 0
            {
                printf("Dime la frase: ");
                scanf("%s", user_text);
                encriptamiento_cesar(user_text, displacement);// llamada a la funcion para encriptar
                printf("\nmensaje : %s\n", user_text);

                break; 
            }
            else printf("El desplazamiento tiene que ser por lo menos de 1");
            
        } 
        else if(strcmp(user_response, "descodificar") == 0)
        {
            printf("Que desplazamiento tiene el mensaje? : ");
            scanf("%d", &displacement);
            if(displacement > 0)
            {
                printf("Dime la frase: ");
                scanf("%s", user_text);
                desencriptar_cesar(user_text, displacement);
                printf("\nmensaje desencriptado : %s\n", user_text);
                break;
            }
            else printf("El desplazamiento tiene que ser por lo menos de 1"); 
        }
        else 
        {
            printf("Solo puede codificar o decodificar!!\n");
        } 

        printf("Quieres codificar o decodificar? : ");
        scanf("%s", user_response);
    }

}

int encriptamiento_cesar(char text_user[], int displacement)//Logica de Encriptamiento
{
    int i;
    int c;

    for(i = 0; i != strlen(text_user); ++i)
    {
        if(text_user[i] >= 'a' && text_user[i] <= 'z')
        {
            c = 'a' + (text_user[i] - 'a' + displacement) % 26;
            text_user[i] = c;
        }
    }     
    return 0;
}

int desencriptar_cesar(char text_user[], int displacement)//Logica de Desencriptamiento
{
    int k;
    int i;
    int c; 

    k = displacement;
    for(i = 0; i != strlen(text_user); ++i)
    {
        c = text_user[i] - k; 
        text_user[i] = c;
    }
    return 0;
}