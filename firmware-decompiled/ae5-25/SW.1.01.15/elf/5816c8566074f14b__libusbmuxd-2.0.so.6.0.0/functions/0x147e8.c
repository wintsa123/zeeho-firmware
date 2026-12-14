// 功能：实现 libusbmuxd_set_debug_level：输出日志或调试信息；操作全局量 DAT_000271a0、DAT_000271dc。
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
