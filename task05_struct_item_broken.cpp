#include <stdio.h>

struct Item {
    int id;
    int quantity;
    float price;
    float weight;
    int supplierCode;
    int shelf;
};

int main() {
    struct Item item;

    printf("=== 在庫データ入力 ===\n");

    printf("商品IDを入力してください: ");
    scanf("%d", &item.id);

    printf("在庫数を入力してください: ");
    scanf("%d", &item.quantity);

    printf("単価を入力してください(例: 199.99): ");
    scanf("%f", &item.price);

    printf("重さを入力してください(kg): ");
    scanf("%f", &item.weight);

    printf("仕入れ先コードを入力してください: ");
    scanf("%d", &item.supplierCode);

    printf("棚番号を入力してください: ");
    scanf("%d", &item.shelf);

    printf("\n=== 登録内容 ===\n");
    printf("ID: %d\n", item.id);
    printf("数量: %d\n", item.quantity);
    printf("価格: %.2f 円\n", item.price);
    printf("重量: %.2f kg\n", item.weight);
    printf("仕入れ先コード: %d\n", item.supplierCode);
    printf("棚番号: %d\n", item.shelf);

    // ここが地雷:
    // 在庫数 + 追加数量 の計算で簡単にオーバーフローしうる
    int add;
    printf("\n追加する在庫数を入力してください: ");
    scanf("%d", &add);

    item.quantity += add; // ← 50000 を超える可能性あり

    printf("更新後の在庫数: %d\n", item.quantity);

    return 0;
}