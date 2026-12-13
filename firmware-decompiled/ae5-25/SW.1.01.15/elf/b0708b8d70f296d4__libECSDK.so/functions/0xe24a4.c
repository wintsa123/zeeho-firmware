// 功能：通过过程链接表转发对 EC_POINT_set_Jprojective_coordinates_GFp 的调用。
// 名称：EC_POINT_set_Jprojective_coordinates_GFp
// 地址：0xe24a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_set_Jprojective_coordinates_GFp
              (EC_GROUP *group,EC_POINT *p,BIGNUM *x,BIGNUM *y,BIGNUM *z,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = EC_POINT_set_Jprojective_coordinates_GFp(group,p,x,y,z,ctx);
  return iVar1;
}
