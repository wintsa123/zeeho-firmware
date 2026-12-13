// 功能：功能未能确认；可见对 EC_POINTs_mul 的调用。
// 名称：EC_POINT_mul
// 地址：0x1feffc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_mul(EC_GROUP *group,EC_POINT *r,BIGNUM *n,EC_POINT *q,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  size_t num;
  EC_POINT *local_20;
  BIGNUM *local_1c [2];

  local_1c[0] = m;
  num = (size_t)(m != (BIGNUM *)0x0);
  if (q == (EC_POINT *)0x0) {
    num = 0;
  }
  local_20 = q;
  iVar1 = EC_POINTs_mul(group,r,n,num,&local_20,local_1c,ctx);
  return iVar1;
}
