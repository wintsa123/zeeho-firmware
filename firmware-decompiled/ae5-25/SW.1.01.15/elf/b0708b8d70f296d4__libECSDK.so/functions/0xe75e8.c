// 功能：通过过程链接表转发对 BN_div_word 的调用。
// 名称：BN_div_word
// 地址：0xe75e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong BN_div_word(BIGNUM *a,ulong w)

{
  ulong uVar1;

  uVar1 = BN_div_word(a,w);
  return uVar1;
}
