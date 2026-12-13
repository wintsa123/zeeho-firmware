// 功能：功能未能确认；可见将 param_1 写入 DAT_000271a0 的操作。
// 名称：libusbmuxd_set_debug_level
// 地址：0x147e8
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

void libusbmuxd_set_debug_level(undefined4 param_1)

{
  DAT_000271a0 = param_1;
  DAT_000271dc = param_1;
  return;
}
