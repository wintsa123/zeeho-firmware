// 功能：功能未能确认；可见将 param_1 写入 DAT_00026140 的操作。
// 名称：libusbmuxd_set_debug_level
// 地址：0x13908
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

void libusbmuxd_set_debug_level(undefined4 param_1)

{
  DAT_00026140 = param_1;
  (*(code *)&LAB_000115f0)();
  return;
}
