#include <Arduino.h>             // Core Arduino library

#define ARRAY_SIZE 50            // Array size: 50, 100, 500, 1000

int sourceInt[ARRAY_SIZE];       // Source int array
int workInt[ARRAY_SIZE];         // Working int array

float sourceFloat[ARRAY_SIZE];   // Source float array
float workFloat[ARRAY_SIZE];     // Working float array

double sourceDouble[ARRAY_SIZE]; // Source double array
double workDouble[ARRAY_SIZE];   // Working double array

char sourceChar[ARRAY_SIZE];     // Source char array
char workChar[ARRAY_SIZE];       // Working char array

struct NodeInt {
  int value;
  NodeInt *left;
  NodeInt *right;
};

struct NodeFloat {
  float value;
  NodeFloat *left;
  NodeFloat *right;
};

struct NodeDouble {
  double value;
  NodeDouble *left;
  NodeDouble *right;
};

struct NodeChar {
  char value;
  NodeChar *left;
  NodeChar *right;
};

// Generate source arrays with random values
void generateArrays() {
  for (int i = 0; i < ARRAY_SIZE; i++) {
    sourceInt[i] = random(-1000, 1000);
    sourceFloat[i] = (float)random(-1000, 1000) / 10.0f;
    sourceDouble[i] = (double)random(-1000, 1000) / 10.0;
    sourceChar[i] = (char)random(65, 91);
  }
}

// Copy source arrays to working arrays
void copyIntArray() {
  for (int i = 0; i < ARRAY_SIZE; i++) workInt[i] = sourceInt[i];
}

void copyFloatArray() {
  for (int i = 0; i < ARRAY_SIZE; i++) workFloat[i] = sourceFloat[i];
}

void copyDoubleArray() {
  for (int i = 0; i < ARRAY_SIZE; i++) workDouble[i] = sourceDouble[i];
}

void copyCharArray() {
  for (int i = 0; i < ARRAY_SIZE; i++) workChar[i] = sourceChar[i];
}

// Print arrays to Serial
void printIntArray(const int arr[], const char *label) {
  Serial.println(label);
  for (int i = 0; i < ARRAY_SIZE; i++) {
    Serial.print(arr[i]);
    Serial.print(" ");
  }
  Serial.println();
}

void printFloatArray(const float arr[], const char *label) {
  Serial.println(label);
  for (int i = 0; i < ARRAY_SIZE; i++) {
    Serial.print(arr[i], 1);
    Serial.print(" ");
  }
  Serial.println();
}

void printDoubleArray(const double arr[], const char *label) {
  Serial.println(label);
  for (int i = 0; i < ARRAY_SIZE; i++) {
    Serial.print(arr[i], 1);
    Serial.print(" ");
  }
  Serial.println();
}

void printCharArray(const char arr[], const char *label) {
  Serial.println(label);
  for (int i = 0; i < ARRAY_SIZE; i++) {
    Serial.print(arr[i]);
    Serial.print(" ");
  }
  Serial.println();
}

// Quick sort for int
int partitionInt(int arr[], int low, int high) {
  int pivot = arr[high];
  int i = low - 1;

  for (int j = low; j < high; j++) {
    if (arr[j] <= pivot) {
      i++;
      int temp = arr[i];
      arr[i] = arr[j];
      arr[j] = temp;
    }
  }

  int temp = arr[i + 1];
  arr[i + 1] = arr[high];
  arr[high] = temp;

  return i + 1;
}

void quickSortInt(int arr[], int low, int high) {
  if (low < high) {
    int pi = partitionInt(arr, low, high);
    quickSortInt(arr, low, pi - 1);
    quickSortInt(arr, pi + 1, high);
  }
}

// Quick sort for float
int partitionFloat(float arr[], int low, int high) {
  float pivot = arr[high];
  int i = low - 1;

  for (int j = low; j < high; j++) {
    if (arr[j] <= pivot) {
      i++;
      float temp = arr[i];
      arr[i] = arr[j];
      arr[j] = temp;
    }
  }

  float temp = arr[i + 1];
  arr[i + 1] = arr[high];
  arr[high] = temp;

  return i + 1;
}

void quickSortFloat(float arr[], int low, int high) {
  if (low < high) {
    int pi = partitionFloat(arr, low, high);
    quickSortFloat(arr, low, pi - 1);
    quickSortFloat(arr, pi + 1, high);
  }
}

// Quick sort for double
int partitionDouble(double arr[], int low, int high) {
  double pivot = arr[high];
  int i = low - 1;

  for (int j = low; j < high; j++) {
    if (arr[j] <= pivot) {
      i++;
      double temp = arr[i];
      arr[i] = arr[j];
      arr[j] = temp;
    }
  }

  double temp = arr[i + 1];
  arr[i + 1] = arr[high];
  arr[high] = temp;

  return i + 1;
}

void quickSortDouble(double arr[], int low, int high) {
  if (low < high) {
    int pi = partitionDouble(arr, low, high);
    quickSortDouble(arr, low, pi - 1);
    quickSortDouble(arr, pi + 1, high);
  }
}

// Quick sort for char
int partitionChar(char arr[], int low, int high) {
  char pivot = arr[high];
  int i = low - 1;

  for (int j = low; j < high; j++) {
    if (arr[j] <= pivot) {
      i++;
      char temp = arr[i];
      arr[i] = arr[j];
      arr[j] = temp;
    }
  }

  char temp = arr[i + 1];
  arr[i + 1] = arr[high];
  arr[high] = temp;

  return i + 1;
}

void quickSortChar(char arr[], int low, int high) {
  if (low < high) {
    int pi = partitionChar(arr, low, high);
    quickSortChar(arr, low, pi - 1);
    quickSortChar(arr, pi + 1, high);
  }
}

// Insert int value into binary tree
NodeInt *insertInt(NodeInt *root, int value) {
  if (!root) {
    NodeInt *node = new NodeInt{value, nullptr, nullptr};
    return node;
  }

  if (value < root->value) root->left = insertInt(root->left, value);
  else root->right = insertInt(root->right, value);

  return root;
}

// Insert float value into binary tree
NodeFloat *insertFloat(NodeFloat *root, float value) {
  if (!root) {
    NodeFloat *node = new NodeFloat{value, nullptr, nullptr};
    return node;
  }

  if (value < root->value) root->left = insertFloat(root->left, value);
  else root->right = insertFloat(root->right, value);

  return root;
}

// Insert double value into binary tree
NodeDouble *insertDouble(NodeDouble *root, double value) {
  if (!root) {
    NodeDouble *node = new NodeDouble{value, nullptr, nullptr};
    return node;
  }

  if (value < root->value) root->left = insertDouble(root->left, value);
  else root->right = insertDouble(root->right, value);

  return root;
}

// Insert char value into binary tree
NodeChar *insertChar(NodeChar *root, char value) {
  if (!root) {
    NodeChar *node = new NodeChar{value, nullptr, nullptr};
    return node;
  }

  if (value < root->value) root->left = insertChar(root->left, value);
  else root->right = insertChar(root->right, value);

  return root;
}

// Build binary trees from arrays
NodeInt *buildTreeInt(const int arr[]) {
  NodeInt *root = nullptr;
  for (int i = 0; i < ARRAY_SIZE; i++) root = insertInt(root, arr[i]);
  return root;
}

NodeFloat *buildTreeFloat(const float arr[]) {
  NodeFloat *root = nullptr;
  for (int i = 0; i < ARRAY_SIZE; i++) root = insertFloat(root, arr[i]);
  return root;
}

NodeDouble *buildTreeDouble(const double arr[]) {
  NodeDouble *root = nullptr;
  for (int i = 0; i < ARRAY_SIZE; i++) root = insertDouble(root, arr[i]);
  return root;
}

NodeChar *buildTreeChar(const char arr[]) {
  NodeChar *root = nullptr;
  for (int i = 0; i < ARRAY_SIZE; i++) root = insertChar(root, arr[i]);
  return root;
}

// Print trees using inorder traversal
void inorderInt(NodeInt *root) {
  if (!root) return;
  inorderInt(root->left);
  Serial.print(root->value);
  Serial.print(" ");
  inorderInt(root->right);
}

void inorderFloat(NodeFloat *root) {
  if (!root) return;
  inorderFloat(root->left);
  Serial.print(root->value, 1);
  Serial.print(" ");
  inorderFloat(root->right);
}

void inorderDouble(NodeDouble *root) {
  if (!root) return;
  inorderDouble(root->left);
  Serial.print(root->value, 1);
  Serial.print(" ");
  inorderDouble(root->right);
}

void inorderChar(NodeChar *root) {
  if (!root) return;
  inorderChar(root->left);
  Serial.print(root->value);
  Serial.print(" ");
  inorderChar(root->right);
}

// Free allocated tree memory
void freeTreeInt(NodeInt *root) {
  if (!root) return;
  freeTreeInt(root->left);
  freeTreeInt(root->right);
  delete root;
}

void freeTreeFloat(NodeFloat *root) {
  if (!root) return;
  freeTreeFloat(root->left);
  freeTreeFloat(root->right);
  delete root;
}

void freeTreeDouble(NodeDouble *root) {
  if (!root) return;
  freeTreeDouble(root->left);
  freeTreeDouble(root->right);
  delete root;
}

void freeTreeChar(NodeChar *root) {
  if (!root) return;
  freeTreeChar(root->left);
  freeTreeChar(root->right);
  delete root;
}

// Test int algorithms
void testInt() {
  Serial.println("TYPE int");

  copyIntArray();
  printIntArray(workInt, "Source int:");
  uint32_t sortStart = micros();
  quickSortInt(workInt, 0, ARRAY_SIZE - 1);
  uint32_t sortTime = micros() - sortStart;
  printIntArray(workInt, "Sorted int:");

  uint32_t memBefore = ESP.getFreeHeap();
  uint32_t treeStart = micros();
  NodeInt *root = buildTreeInt(sourceInt);
  uint32_t treeTime = micros() - treeStart;
  uint32_t memAfter = ESP.getFreeHeap();

  Serial.print("QuickSort: ");
  Serial.print(sortTime);
  Serial.println(" us");

  Serial.print("Tree: ");
  Serial.print(treeTime);
  Serial.print(" us | Mem: ");
  Serial.print(memBefore - memAfter);
  Serial.println(" B");

  freeTreeInt(root);
  Serial.println();
}

// Test float algorithms
void testFloat() {
  Serial.println("TYPE float");

  copyFloatArray();
  printFloatArray(workFloat, "Source float:");
  uint32_t sortStart = micros();
  quickSortFloat(workFloat, 0, ARRAY_SIZE - 1);
  uint32_t sortTime = micros() - sortStart;
  printFloatArray(workFloat, "Sorted float:");

  uint32_t memBefore = ESP.getFreeHeap();
  uint32_t treeStart = micros();
  NodeFloat *root = buildTreeFloat(sourceFloat);
  uint32_t treeTime = micros() - treeStart;
  uint32_t memAfter = ESP.getFreeHeap();

  Serial.print("QuickSort: ");
  Serial.print(sortTime);
  Serial.println(" us");

  Serial.print("Tree: ");
  Serial.print(treeTime);
  Serial.print(" us | Mem: ");
  Serial.print(memBefore - memAfter);
  Serial.println(" B");

  freeTreeFloat(root);
  Serial.println();
}

// Test double algorithms
void testDouble() {
  Serial.println("TYPE double");

  copyDoubleArray();
  printDoubleArray(workDouble, "Source double:");
  uint32_t sortStart = micros();
  quickSortDouble(workDouble, 0, ARRAY_SIZE - 1);
  uint32_t sortTime = micros() - sortStart;
  printDoubleArray(workDouble, "Sorted double:");

  uint32_t memBefore = ESP.getFreeHeap();
  uint32_t treeStart = micros();
  NodeDouble *root = buildTreeDouble(sourceDouble);
  uint32_t treeTime = micros() - treeStart;
  uint32_t memAfter = ESP.getFreeHeap();

  Serial.print("QuickSort: ");
  Serial.print(sortTime);
  Serial.println(" us");

  Serial.print("Tree: ");
  Serial.print(treeTime);
  Serial.print(" us | Mem: ");
  Serial.print(memBefore - memAfter);
  Serial.println(" B");

  freeTreeDouble(root);
  Serial.println();
}

// Test char algorithms
void testChar() {
  Serial.println("TYPE char");

  copyCharArray();
  printCharArray(workChar, "Source char:");
  uint32_t sortStart = micros();
  quickSortChar(workChar, 0, ARRAY_SIZE - 1);
  uint32_t sortTime = micros() - sortStart;
  printCharArray(workChar, "Sorted char:");

  uint32_t memBefore = ESP.getFreeHeap();
  uint32_t treeStart = micros();
  NodeChar *root = buildTreeChar(sourceChar);
  uint32_t treeTime = micros() - treeStart;
  uint32_t memAfter = ESP.getFreeHeap();

  Serial.print("QuickSort: ");
  Serial.print(sortTime);
  Serial.println(" us");

  Serial.print("Tree: ");
  Serial.print(treeTime);
  Serial.print(" us | Mem: ");
  Serial.print(memBefore - memAfter);
  Serial.println(" B");

  freeTreeChar(root);
  Serial.println();
}

void setup() {
  Serial.begin(115200);
  delay(2000);

  // Set CPU frequency for current test
  setCpuFrequencyMhz(240); //or 40, 80, 160

  randomSeed(micros());
  generateArrays();

  Serial.print("CPU: ");
  Serial.print(getCpuFrequencyMhz());
  Serial.println(" MHz");

  Serial.print("Size: ");
  Serial.println(ARRAY_SIZE);
  Serial.println();

  testInt();
  testFloat();
  testDouble();
  testChar();

  Serial.println("Done");
}

void loop() {
}
