// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：__ctype_get_mb_cur_max
// 地址：0x41d91ef0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t __ctype_get_mb_cur_max(void)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(size_t *)(*(int *)*puVar1 + 0x58);
}
