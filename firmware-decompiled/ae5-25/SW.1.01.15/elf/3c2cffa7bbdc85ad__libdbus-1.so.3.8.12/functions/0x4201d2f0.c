// 功能：功能未能确认；可见对 dbus_free 的调用。
// 名称：FUN_4201d2f0
// 地址：0x4201d2f0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201d2f0(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    dbus_free(param_1[3]);
    dbus_free(param_1[4]);
    dbus_free(param_1);
    return;
  }
  return;
}
