// 功能：调用 BN_is_prime_fasttest_ex 并返回其结果。
// 名称：BN_is_prime_ex
// 地址：0x21d728
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_is_prime_ex(BIGNUM *p,int nchecks,BN_CTX *ctx,BN_GENCB *cb)

{
  int iVar1;

  iVar1 = BN_is_prime_fasttest_ex(p,nchecks,ctx,0,cb);
  return iVar1;
}
