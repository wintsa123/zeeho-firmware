// 功能：功能未能确认。
// 名称：X509_policy_tree_get0_user_policies
// 地址：0x164068
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_X509_POLICY_NODE * X509_policy_tree_get0_user_policies(X509_POLICY_TREE *tree)

{
  stack_st_X509_POLICY_NODE *psVar1;

  psVar1 = (stack_st_X509_POLICY_NODE *)0x0;
  if (tree != (X509_POLICY_TREE *)0x0) {
    if (*(int *)(tree + 0x14) << 0x1e < 0) {
      return *(stack_st_X509_POLICY_NODE **)(tree + 0xc);
    }
    psVar1 = *(stack_st_X509_POLICY_NODE **)(tree + 0x10);
  }
  return psVar1;
}
