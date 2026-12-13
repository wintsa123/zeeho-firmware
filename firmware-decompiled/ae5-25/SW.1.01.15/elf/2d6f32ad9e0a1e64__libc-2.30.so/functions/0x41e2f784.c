// 功能：功能未能确认；可见调用方 __sched_cpucount。
// 名称：FUN_41e2f784
// 地址：0x41e2f784
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41e2f784(uint param_1)

{
  uint uVar1;

  param_1 = param_1 - (param_1 >> 1 & 0x55555555);
  uVar1 = (param_1 >> 2 & 0x33333333) + (param_1 & 0x33333333);
  return (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
}
