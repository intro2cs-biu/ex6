/******************
Name:
ID:
Assignment: ex6
*******************/

/*
 * Exercise 6 continues exercise 5. Start from your own ex5.c (or from the official
 * ex5 solution, published in this repository on 27 December 2026), and:
 *
 *   1. Copy that file's content into this file, below this comment.
 *   2. Replace its Company struct with the AgentNode and Company structs below.
 *      The enums and the Task and Agent structs stay exactly as they were.
 *   3. Add the prototype of findBest below to your prototypes, and implement it.
 *   4. Make the changes described in the exercise document.
 *
 * Do NOT change the structs or the signature of findBest.
 */

/* One node of the binary search tree of agents. The tree is ordered by the agents' names. */
typedef struct AgentNode {
    Agent *agent;
    struct AgentNode *left;
    struct AgentNode *right;
} AgentNode;

/* The company. root is the root of the tree of agents, or NULL when there are no agents. */
typedef struct Company {
    char *name;
    int budget;
    AgentNode *root;
} Company;

/*
 * The generic function of the exercise (mandatory).
 * items    - an array of pointers to items of ANY type
 * count    - the number of pointers in the array
 * isBetter - returns non-zero if its first item is strictly better than its second item
 * Returns the best item, or NULL if count is 0. Between equally good items, the one
 * that appears earlier in the array wins.
 */
void *findBest(void **items, int count, int (*isBetter)(void *, void *));
