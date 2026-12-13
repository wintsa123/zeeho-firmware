// 功能：功能未能确认；可见对 BN_CTX_new、BN_new 的调用。
// 名称：SRP_Verify_A_mod_N
// 地址：0x14d754
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool SRP_Verify_A_mod_N(BIGNUM *param_1,BIGNUM *param_2)

{
  BN_CTX *ctx;
  BIGNUM *r;
  int iVar1;
  bool bVar2;

  if ((param_2 == (BIGNUM *)0x0 || param_1 == (BIGNUM *)0x0) ||
     (ctx = BN_CTX_new(), ctx == (BN_CTX *)0x0)) {
    return false;
  }
  r = BN_new();
  if ((r == (BIGNUM *)0x0) || (iVar1 = BN_nnmod(r,param_1,param_2,ctx), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = BN_is_zero(r);
    bVar2 = iVar1 == 0;
  }
  BN_CTX_free(ctx);
  BN_free(r);
  return bVar2;
}
