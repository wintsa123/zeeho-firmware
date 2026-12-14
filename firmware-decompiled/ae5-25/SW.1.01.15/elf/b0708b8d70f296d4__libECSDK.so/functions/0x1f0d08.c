// 功能：实现 X509_policy_tree_free：清理、释放相关资源或注销对象；调用 sk_free、sk_pop_free、HintPreloadData、X509_free、policy_node_free，操作全局量 DAT_001f0cf9、LAB_001f0d66，根据条件分支处理，包含循环遍历。
// 名称：X509_policy_tree_free
// 地址：0x1f0d08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_policy_tree_free(X509_POLICY_TREE *tree)

{
  _STACK *st;
  int iVar1;
  int iVar2;

  if (tree == (X509_POLICY_TREE *)0x0) {
    return;
  }
  sk_free(*(_STACK **)(tree + 0xc));
  sk_pop_free(*(_STACK **)(tree + 0x10),(func *)&DAT_001f0cf9);
  if (*(int *)(tree + 4) < 1) {
LAB_001f0d66:
    st = *(_STACK **)(tree + 8);
  }
  else {
    iVar1 = *(int *)tree + 0x54;
    iVar2 = 0;
    do {
      while( true ) {
        HintPreloadData(iVar1);
        if (*(X509 **)(iVar1 + -0x54) != (X509 *)0x0) {
          X509_free(*(X509 **)(iVar1 + -0x54));
        }
        if (*(_STACK **)(iVar1 + -0x50) != (_STACK *)0x0) {
          sk_pop_free(*(_STACK **)(iVar1 + -0x50),policy_node_free);
        }
        if (*(int *)(iVar1 + -0x4c) == 0) break;
        policy_node_free(*(int *)(iVar1 + -0x4c));
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x10;
        if (*(int *)(tree + 4) <= iVar2) goto LAB_001f0d66;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x10;
    } while (iVar2 < *(int *)(tree + 4));
    st = *(_STACK **)(tree + 8);
  }
  if (st != (_STACK *)0x0) {
    sk_pop_free(st,policy_data_free);
  }
  CRYPTO_free(*(void **)tree);
  CRYPTO_free(tree);
  return;
}
