// 功能：调用 __aeabi_uldivmod 并返回其结果。
// 名称：bn_div_words
// 地址：0x1c53d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong bn_div_words(ulong h,ulong l,ulong d)

{
  ulong uVar1;

  uVar1 = __aeabi_uldivmod(l,h,d,0);
  return uVar1;
}
