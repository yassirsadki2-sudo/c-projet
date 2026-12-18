/**
 * @file operations.h
 * @brief Declaration des fonctions mathematiques de base
 */

#ifndef OPERATIONS_H
#define OPERATIONS_H

/**
 * @brief Additionne deux nombres
 * @param a Premier nombre
 * @param b Deuxieme nombre
 * @return Somme de a et b
 */
int addition(int a, int b);

/**
 * @brief Soustrait deux nombres
 * @param a Premier nombre
 * @param b Deuxieme nombre
 * @return Difference entre a et b
 */
int soustraction(int a, int b);

/**
 * @brief Multiplie deux nombres
 * @param a Premier nombre
 * @param b Deuxieme nombre
 * @return Produit de a et b
 */
int multiplication(int a, int b);

/**
 * @brief Divise deux nombres
 * @param a Numerateur
 * @param b Denominateur
 * @return Resultat de la division
 * @note Retourne 0 si b = 0
 */
float division(int a, int b);

/**
 * @brief Calcule base a la puissance exposant
 * @param base Nombre de base
 * @param exposant Exposant (positif ou nul)
 * @return Resultat de base^exposant (0 si exposant < 0)
 */
int puissance(int base, int exposant);

#endif /* OPERATIONS_H */
