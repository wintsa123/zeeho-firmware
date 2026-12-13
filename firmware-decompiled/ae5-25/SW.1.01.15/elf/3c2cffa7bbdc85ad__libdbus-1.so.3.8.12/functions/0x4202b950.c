// 功能：功能未能确认；可见对 dbus_free 的调用。
// 名称：FUN_4202b950
// 地址：0x4202b950
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202b950(undefined4 *param_1)

{
  FUN_4202b91c();
  dbus_free(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
