// 功能：通过过程链接表转发对 EC_POINT_make_affine 的调用。
// 名称：EC_POINT_make_affine
// 地址：0xe4b30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_make_affine(EC_GROUP *group,EC_POINT *point,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = EC_POINT_make_affine(group,point,ctx);
  return iVar1;
}
