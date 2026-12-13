// 功能：功能未能确认；函数体调用了 FUN_4201eafc。
// 名称：dbus_message_lock
// 地址：0x420218e8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_message_lock(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x1f) < 0) {
    return;
  }
  FUN_4201eafc(param_1 + 4,*(undefined4 *)(param_1 + 0x44));
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 1;
  return;
}
