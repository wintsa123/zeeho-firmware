// 功能：功能未能确认；可见对 dbus_free 的调用。
// 名称：thunk_FUN_4202d520
// 地址：0x4201e890
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void thunk_FUN_4202d520(int *param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
    return;
  }
  if (*param_1 != 0) {
    dbus_free(*param_1 - ((*(byte *)(param_1 + 3) & 0x3f) >> 3));
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 4;
  }
  return;
}
