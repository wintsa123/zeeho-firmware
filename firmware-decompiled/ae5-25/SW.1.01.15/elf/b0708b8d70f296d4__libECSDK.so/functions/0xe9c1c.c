// 功能：通过过程链接表转发对 BN_generate_prime_ex 的调用。
// 名称：BN_generate_prime_ex
// 地址：0xe9c1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_generate_prime_ex(BIGNUM *ret,int bits,int safe,BIGNUM *add,BIGNUM *rem,BN_GENCB *cb)

{
  int iVar1;

  iVar1 = BN_generate_prime_ex(ret,bits,safe,add,rem,cb);
  return iVar1;
}
