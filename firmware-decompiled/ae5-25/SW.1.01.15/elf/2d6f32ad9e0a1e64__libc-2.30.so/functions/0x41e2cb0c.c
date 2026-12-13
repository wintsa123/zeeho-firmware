// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：malloc_get_state
// 地址：0x41e2cb0c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 malloc_get_state(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar1) = 0x26;
  return 0;
}
