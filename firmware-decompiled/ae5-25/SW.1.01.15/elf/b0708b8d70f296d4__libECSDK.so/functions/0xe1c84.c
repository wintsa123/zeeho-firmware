// 功能：通过过程链接表转发对 BN_mod_exp2_mont 的调用。
// 名称：BN_mod_exp2_mont
// 地址：0xe1c84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_exp2_mont(BIGNUM *r,BIGNUM *a1,BIGNUM *p1,BIGNUM *a2,BIGNUM *p2,BIGNUM *m,BN_CTX *ctx,
                    BN_MONT_CTX *m_ctx)

{
  int iVar1;

  iVar1 = BN_mod_exp2_mont(r,a1,p1,a2,p2,m,ctx,m_ctx);
  return iVar1;
}
