// 功能：实现 X509_policy_level_get0_node：查询、读取或获取所需数据；调用 OPENSSL_sk_value，根据条件分支处理，返回处理结果。
// 名称：X509_policy_level_get0_node
// 地址：0x164094
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_POLICY_NODE * X509_policy_level_get0_node(X509_POLICY_LEVEL *level,int i)

{
  X509_POLICY_NODE *pXVar1;

  if (level == (X509_POLICY_LEVEL *)0x0) {
    return (X509_POLICY_NODE *)0x0;
  }
  if (*(X509_POLICY_NODE **)(level + 8) != (X509_POLICY_NODE *)0x0) {
    if (i == 0) {
      return *(X509_POLICY_NODE **)(level + 8);
    }
    i = i + -1;
  }
  pXVar1 = (X509_POLICY_NODE *)OPENSSL_sk_value(*(undefined4 *)(level + 4),i);
  return pXVar1;
}
