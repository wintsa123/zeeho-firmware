// 功能：实现 BN_mod_exp：处理相关业务逻辑；调用 BN_is_odd、BN_mod_exp_recp、BN_get_flags、BN_mod_exp_mont_word、BN_mod_exp_mont，根据条件分支处理，返回处理结果。
// 名称：BN_mod_exp
// 地址：0x8d7c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mod_exp(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_is_odd(m);
  if (iVar1 == 0) {
    iVar1 = BN_mod_exp_recp(r,a,p,m,ctx);
    return iVar1;
  }
  if ((((a->top == 1) && (a->neg == 0)) && (iVar1 = BN_get_flags(p,4), iVar1 == 0)) &&
     ((iVar1 = BN_get_flags(a,4), iVar1 == 0 && (iVar1 = BN_get_flags(m,4), iVar1 == 0)))) {
    iVar1 = BN_mod_exp_mont_word(r,*a->d,p,m,ctx,(BN_MONT_CTX *)0x0);
  }
  else {
    iVar1 = BN_mod_exp_mont(r,a,p,m,ctx,(BN_MONT_CTX *)0x0);
  }
  return iVar1;
}
