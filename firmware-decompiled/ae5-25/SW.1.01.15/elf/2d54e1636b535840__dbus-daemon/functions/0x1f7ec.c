// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x80 处的操作。
// 名称：FUN_0001f7ec
// 地址：0x1f7ec
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001f7ec(int param_1)

{
  FUN_0002cfd4(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x80) = 0;
  FUN_0002d020(*(undefined4 *)(param_1 + 0xc));
  FUN_0002cfe4(*(undefined4 *)(param_1 + 8));
  return;
}
