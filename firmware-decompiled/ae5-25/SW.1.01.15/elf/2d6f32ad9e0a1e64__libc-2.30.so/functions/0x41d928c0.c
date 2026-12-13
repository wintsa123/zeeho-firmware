// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：iscntrl
// 地址：0x41d928c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int iscntrl(int param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(ushort *)(*(int *)((undefined *)0x14 + iVar1) + param_1 * 2) & 2;
}
