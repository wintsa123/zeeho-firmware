// 功能：通过过程链接表转发对 BN_set_word 的调用。
// 名称：BN_set_word
// 地址：0x16e3c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_set_word(BIGNUM *a,ulong w)

{
  int iVar1;

  iVar1 = BN_set_word(a,w);
  return iVar1;
}
