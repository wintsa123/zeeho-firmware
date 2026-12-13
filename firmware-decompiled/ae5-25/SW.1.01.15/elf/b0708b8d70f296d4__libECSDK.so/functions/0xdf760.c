// 功能：通过过程链接表转发对 EC_GROUP_cmp 的调用。
// 名称：EC_GROUP_cmp
// 地址：0xdf760
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_GROUP_cmp(EC_GROUP *a,EC_GROUP *b,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = EC_GROUP_cmp(a,b,ctx);
  return iVar1;
}
