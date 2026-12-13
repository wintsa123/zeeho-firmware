// 功能：通过过程链接表转发对 BN_mod_exp_mont 的调用。
// 名称：BN_mod_exp_mont
// 地址：0xe1e10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_exp_mont(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx,BN_MONT_CTX *m_ctx)

{
  int iVar1;

  iVar1 = BN_mod_exp_mont(r,a,p,m,ctx,m_ctx);
  return iVar1;
}
