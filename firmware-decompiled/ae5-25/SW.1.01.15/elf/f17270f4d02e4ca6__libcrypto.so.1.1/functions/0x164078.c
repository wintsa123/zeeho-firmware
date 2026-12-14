// 功能：实现 X509_policy_level_node_count：检查条件或比较数据并返回判断结果；调用 OPENSSL_sk_num，根据条件分支处理，返回处理结果。
// 名称：X509_policy_level_node_count
// 地址：0x164078
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_policy_level_node_count(X509_POLICY_LEVEL *level)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if ((level != (X509_POLICY_LEVEL *)0x0) &&
     (uVar2 = (uint)(*(int *)(level + 8) != 0), *(int *)(level + 4) != 0)) {
    iVar1 = OPENSSL_sk_num();
    uVar2 = uVar2 + iVar1;
  }
  return uVar2;
}
