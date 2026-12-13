// 功能：功能未能确认；可见对 OPENSSL_sk_free、OPENSSL_sk_pop_free 的调用。
// 名称：X509_policy_tree_free
// 地址：0x1643a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_policy_tree_free(X509_POLICY_TREE *tree)

{
  undefined4 *puVar1;
  int iVar2;

  if (tree == (X509_POLICY_TREE *)0x0) {
    return;
  }
  OPENSSL_sk_free(*(undefined4 *)(tree + 0xc));
  OPENSSL_sk_pop_free(*(undefined4 *)(tree + 0x10),&LAB_00164384_1);
  if (0 < *(int *)(tree + 4)) {
    iVar2 = 0;
    puVar1 = *(undefined4 **)tree;
    do {
      iVar2 = iVar2 + 1;
      X509_free((X509 *)*puVar1);
      OPENSSL_sk_pop_free(puVar1[1],FUN_00164238 + 1);
      FUN_00164238(puVar1[2]);
      puVar1 = puVar1 + 4;
    } while (iVar2 < *(int *)(tree + 4));
  }
  OPENSSL_sk_pop_free(*(undefined4 *)(tree + 8),FUN_00163f4c + 1);
  CRYPTO_free(*(void **)tree);
  CRYPTO_free(tree);
  return;
}
