// 功能：功能未能确认；可见对 BN_lshift1、BN_nnmod 的调用。
// 名称：BN_mod_lshift1
// 地址：0x91414
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mod_lshift1(BIGNUM *r,BIGNUM *a,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_lshift1(r,a);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = BN_nnmod(r,r,m,ctx);
  return iVar1;
}
