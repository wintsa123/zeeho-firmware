// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：__aeabi_MB_CUR_MAX
// 地址：0x41d88d4c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __aeabi_MB_CUR_MAX(void)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(undefined4 *)(*(int *)*puVar1 + 0x58);
}
