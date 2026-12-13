// 功能：功能未能确认。
// 名称：setlogmask
// 地址：0x41e060bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setlogmask(int __mask)

{
  int iVar1;

  iVar1 = DAT_41e61780;
  if (__mask != 0) {
    DAT_41e61780 = __mask;
  }
  return iVar1;
}
