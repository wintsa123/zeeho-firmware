// 功能：实现 X509_policy_node_get0_policy：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：X509_policy_node_get0_policy
// 地址：0x1640a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_OBJECT * X509_policy_node_get0_policy(X509_POLICY_NODE *node)

{
  ASN1_OBJECT *pAVar1;

  pAVar1 = (ASN1_OBJECT *)0x0;
  if (node != (X509_POLICY_NODE *)0x0) {
    pAVar1 = *(ASN1_OBJECT **)(*(int *)node + 4);
  }
  return pAVar1;
}
