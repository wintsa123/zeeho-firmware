// 功能：功能未能确认；可见对 BN_GENCB_set_old、BN_is_prime_fasttest_ex 的调用。
// 名称：BN_is_prime_fasttest
// 地址：0x8c148
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_is_prime_fasttest
              (BIGNUM *p,int nchecks,callback *callback,BN_CTX *ctx,void *cb_arg,
              int do_trial_division)

{
  int iVar1;
  BN_GENCB BStack_24;

  BN_GENCB_set_old(&BStack_24,callback,cb_arg);
  iVar1 = BN_is_prime_fasttest_ex(p,nchecks,ctx,do_trial_division,&BStack_24);
  return iVar1;
}
