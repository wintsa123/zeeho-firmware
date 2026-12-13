// 功能：通过过程链接表转发对 bn_mul_add_words 的调用。
// 名称：bn_mul_add_words
// 地址：0xde7f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong bn_mul_add_words(ulong *rp,ulong *ap,int num,ulong w)

{
  ulong uVar1;

  uVar1 = bn_mul_add_words(rp,ap,num,w);
  return uVar1;
}
