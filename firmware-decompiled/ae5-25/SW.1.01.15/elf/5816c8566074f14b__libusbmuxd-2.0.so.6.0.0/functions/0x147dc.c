// 功能：将 param_1 写入 DAT_0002719c。
// 名称：libusbmuxd_set_use_inotify
// 地址：0x147dc
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

void libusbmuxd_set_use_inotify(undefined4 param_1)

{
  DAT_0002719c = param_1;
  return;
}
