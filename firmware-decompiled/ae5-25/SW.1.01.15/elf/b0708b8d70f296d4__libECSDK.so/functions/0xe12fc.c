// 功能：通过过程链接表转发对 EC_GROUP_get_cofactor 的调用。
// 名称：EC_GROUP_get_cofactor
// 地址：0xe12fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_GROUP_get_cofactor(EC_GROUP *group,BIGNUM *cofactor,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = EC_GROUP_get_cofactor(group,cofactor,ctx);
  return iVar1;
}
