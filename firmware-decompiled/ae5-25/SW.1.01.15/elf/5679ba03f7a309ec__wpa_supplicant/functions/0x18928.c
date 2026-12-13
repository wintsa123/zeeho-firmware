// 功能：通过过程链接表转发对 EC_GROUP_get_order 的调用。
// 名称：EC_GROUP_get_order
// 地址：0x18928
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_GROUP_get_order(EC_GROUP *group,BIGNUM *order,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = EC_GROUP_get_order(group,order,ctx);
  return iVar1;
}
