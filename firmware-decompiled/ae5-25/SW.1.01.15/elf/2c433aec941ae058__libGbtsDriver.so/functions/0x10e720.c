// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010e720
// 地址：0x10e720
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010e720(void)

{
  thunk_EXT_FUN_10033c04();
  if (DAT_00000515 == '\x03') {
    _DAT_000000e8 = _DAT_000000e8 | 0x4000000;
  }
  FUN_000b0012(0);
  return 1;
}
