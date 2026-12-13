// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x18 处的操作。
// 名称：FUN_0002d964
// 地址：0x2d964
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d964(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  FUN_0002b334(*(undefined4 *)(param_1 + 0x20),param_2,*(undefined4 *)(param_1 + 0x1c),0x2d455,
               param_1);
  return;
}
