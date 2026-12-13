// 功能：通过过程链接表转发对 EC_POINTs_make_affine 的调用。
// 名称：EC_POINTs_make_affine
// 地址：0xe3078
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINTs_make_affine(EC_GROUP *group,size_t num,EC_POINT **points,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = EC_POINTs_make_affine(group,num,points,ctx);
  return iVar1;
}
