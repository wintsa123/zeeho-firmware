// 功能：功能未能确认；可见对 EC_POINTs_mul 的调用。
// 名称：EC_POINT_mul
// 地址：0xca53c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_POINT_mul(EC_GROUP *group,EC_POINT *r,BIGNUM *n,EC_POINT *q,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  size_t num;
  EC_POINT *local_18;
  BIGNUM *local_14;

  local_14 = m;
  num = (size_t)(m != (BIGNUM *)0x0);
  if (q == (EC_POINT *)0x0) {
    num = 0;
  }
  local_18 = q;
  iVar1 = EC_POINTs_mul(group,r,n,num,&local_18,&local_14,ctx);
  return iVar1;
}
