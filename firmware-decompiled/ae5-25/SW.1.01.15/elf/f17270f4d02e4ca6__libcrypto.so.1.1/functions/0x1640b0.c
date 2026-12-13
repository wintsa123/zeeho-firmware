// 功能：功能未能确认。
// 名称：X509_policy_node_get0_qualifiers
// 地址：0x1640b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_POLICYQUALINFO * X509_policy_node_get0_qualifiers(X509_POLICY_NODE *node)

{
  stack_st_POLICYQUALINFO *psVar1;

  psVar1 = (stack_st_POLICYQUALINFO *)0x0;
  if (node != (X509_POLICY_NODE *)0x0) {
    psVar1 = *(stack_st_POLICYQUALINFO **)(*(int *)node + 8);
  }
  return psVar1;
}
