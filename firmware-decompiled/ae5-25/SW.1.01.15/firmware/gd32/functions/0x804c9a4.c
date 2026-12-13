// 功能：功能未能确认；可见将 0x58 写入 _DAT_2000e8b0 的操作。
// 名称：thunk_FUN_0804ca1c
// 地址：0x804c9a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_0804ca1c(void)

{
  _DAT_2000e8b0 = 0x58;
  return 0xffffffff;
}
