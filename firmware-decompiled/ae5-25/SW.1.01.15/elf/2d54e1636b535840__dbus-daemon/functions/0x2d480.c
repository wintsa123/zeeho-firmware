// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0002d480
// 地址：0x2d480
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d480(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
    return;
  }
  (**(code **)(*(int *)(param_1 + 4) + 8))();
  *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) | 1;
  return;
}
