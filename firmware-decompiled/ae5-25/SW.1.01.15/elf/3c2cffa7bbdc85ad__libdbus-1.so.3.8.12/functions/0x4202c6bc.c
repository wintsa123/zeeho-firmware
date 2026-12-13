// 功能：功能未能确认；可见调用方 dbus_connection_remove_filter。
// 名称：FUN_4202c6bc
// 地址：0x4202c6bc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202c6bc(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)*param_1;
  }
  return uVar1;
}
