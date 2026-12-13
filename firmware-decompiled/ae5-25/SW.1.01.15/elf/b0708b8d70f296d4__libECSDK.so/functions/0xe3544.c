// 功能：通过过程链接表转发对 bn_sub_words 的调用。
// 名称：bn_sub_words
// 地址：0xe3544
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong bn_sub_words(ulong *rp,ulong *ap,ulong *bp,int num)

{
  ulong uVar1;

  uVar1 = bn_sub_words(rp,ap,bp,num);
  return uVar1;
}
