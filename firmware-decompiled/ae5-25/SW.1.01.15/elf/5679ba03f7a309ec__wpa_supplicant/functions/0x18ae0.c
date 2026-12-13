// 功能：通过过程链接表转发对 BN_mod_exp_mont_consttime 的调用。
// 名称：BN_mod_exp_mont_consttime
// 地址：0x18ae0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_exp_mont_consttime
              (BIGNUM *rr,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx,BN_MONT_CTX *in_mont)

{
  int iVar1;

  iVar1 = BN_mod_exp_mont_consttime(rr,a,p,m,ctx,in_mont);
  return iVar1;
}
