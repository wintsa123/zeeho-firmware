// 功能：通过过程链接表转发对 BN_add_word 的调用。
// 名称：BN_add_word
// 地址：0xe46cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_add_word(BIGNUM *a,ulong w)

{
  int iVar1;

  iVar1 = BN_add_word(a,w);
  return iVar1;
}
