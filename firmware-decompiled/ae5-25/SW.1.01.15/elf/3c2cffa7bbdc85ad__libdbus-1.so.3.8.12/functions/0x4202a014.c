// 功能：功能未能确认；可见对 dbus_free 的调用。
// 名称：FUN_4202a014
// 地址：0x4202a014
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202a014(int param_1)

{
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x1f)) {
    FUN_42029ff0();
  }
  if (*(code **)(param_1 + 0x34) != (code *)0x0) {
    (**(code **)(param_1 + 0x34))(*(undefined4 *)(param_1 + 0x30));
  }
  if (*(code **)(param_1 + 0x40) != (code *)0x0) {
    (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x3c));
  }
  FUN_42024a44(*(undefined4 *)(param_1 + 0xc));
  FUN_42017820(*(undefined4 *)(param_1 + 0x10));
  FUN_42026808(*(undefined4 *)(param_1 + 0x20),0,0,0,0);
  FUN_42026718(*(undefined4 *)(param_1 + 0x20));
  dbus_free(*(undefined4 *)(param_1 + 0x24));
  dbus_free(*(undefined4 *)(param_1 + 0x28));
  if (*(int *)(param_1 + 0x14) == 0) {
    return;
  }
  FUN_4201d2f0();
  return;
}
