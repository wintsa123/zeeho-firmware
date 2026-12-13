// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：__aeabi_errno_addr
// 地址：0x41d88d38
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined * __aeabi_errno_addr(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return (undefined *)0x8 + iVar1;
}
