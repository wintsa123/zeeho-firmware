// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：__ctype_b_loc
// 地址：0x41d92b3c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return (ushort **)((undefined *)0x14 + iVar1);
}
