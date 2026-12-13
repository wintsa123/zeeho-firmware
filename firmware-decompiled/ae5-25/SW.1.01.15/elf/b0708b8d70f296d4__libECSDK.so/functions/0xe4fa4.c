// 功能：通过过程链接表转发对 EC_POINTs_mul 的调用。
// 名称：EC_POINTs_mul
// 地址：0xe4fa4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINTs_mul(EC_GROUP *group,EC_POINT *r,BIGNUM *n,size_t num,EC_POINT **p,BIGNUM **m,
                 BN_CTX *ctx)

{
  int iVar1;

  iVar1 = EC_POINTs_mul(group,r,n,num,p,m,ctx);
  return iVar1;
}
