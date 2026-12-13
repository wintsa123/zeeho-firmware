// 功能：功能未能确认；可见对 BN_sqr、BN_div 的调用。
// 名称：BN_mod_sqr
// 地址：0x913f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mod_sqr(BIGNUM *r,BIGNUM *a,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;

  iVar1 = BN_sqr(r,a,ctx);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = BN_div((BIGNUM *)0x0,r,r,m,ctx);
  }
  return iVar2;
}
