
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
    char name[50];
    char type[10];
    struct Node *left, *right;
};

struct Node* createNode(char name[], char type[]) {
    struct Node *newNode = malloc(sizeof(struct Node));

    strcpy(newNode->name, name);
    strcpy(newNode->type, type);
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct Node* search(struct Node *root, char name[]) {
    if (root == NULL)
        return NULL;

    if (strcmp(root->name, name) == 0)
        return root;

    struct Node *found = search(root->left, name);

    if (found != NULL)
        return found;

    return search(root->right, name);
}

void addNode(struct Node *root) {
    char parent[50], name[50];
    int type, side;

    printf("Enter Parent Directory Name: ");
    scanf(" %49[^\n]", parent);

    struct Node *p = search(root, parent);

    if (p == NULL) {
        printf("Parent Directory Not Found!\n");
        return;
    }

    printf("1. Folder  2. File: ");
    scanf("%d", &type);

    printf("Enter Name: ");
    scanf(" %49[^\n]", name);

    printf("1. Left Child  2. Right Child: ");
    scanf("%d", &side);

    struct Node **child;

    child = (side == 1) ? &p->left : &p->right;

    if (side != 1 && side != 2) {
        printf("Invalid Choice!\n");
        return;
    }

    if (*child != NULL) {
        printf("Position Already Occupied!\n");
        return;
    }

    *child = createNode(name, type == 1 ? "Folder" : "File");
    printf("Created Successfully!\n");
}

void display(struct Node *root, int level) {
    if (root == NULL)
        return;

    for (int i = 0; i < level; i++)
        printf("   ");

    printf("|-- %s (%s)\n", root->name, root->type);

    display(root->left, level + 1);
    display(root->right, level + 1);
}

void preorder(struct Node *root) {
    if (root == NULL) return;

    printf("%s ", root->name);
    preorder(root->left);
    preorder(root->right);
}

void inorder(struct Node *root) {
    if (root == NULL) return;

    inorder(root->left);
    printf("%s ", root->name);
    inorder(root->right);
}

void postorder(struct Node *root) {
    if (root == NULL) return;

    postorder(root->left);
    postorder(root->right);
    printf("%s ", root->name);
}

int main() {
    struct Node *root = NULL;
    int choice;
    char name[50];

    while (1) {
        printf("\n\n--- FILE DIRECTORY SIMULATOR ---\n");
        printf("1. Create Root Directory\n");
        printf("2. Add Folder/File\n");
        printf("3. Display Directory\n");
        printf("4. Search Directory/File\n");
        printf("5. Preorder Traversal\n");
        printf("6. Inorder Traversal\n");
        printf("7. Postorder Traversal\n");
        printf("8. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (root != NULL) {
                    printf("Root Already Exists!\n");
                    break;
                }
                printf("Enter Root Name: ");
                scanf(" %49[^\n]", name);
                root = createNode(name, "Folder");
                printf("Root Created!\n");
                break;

            case 2:
                if (root == NULL)
                    printf("Create Root First!\n");
                else
                    addNode(root);
                break;

            case 3:
                display(root, 0);
                break;

            case 4:
                printf("Enter Name to Search: ");
                scanf(" %49[^\n]", name);
                if (search(root, name))
                    printf("Item Found!\n");
                else
                    printf("Item Not Found!\n");
                break;

            case 5:
                preorder(root);
                break;

            case 6:
                inorder(root);
                break;

            case 7:
                postorder(root);
                break;

            case 8:
                printf("Thank You!\n");
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }
}
