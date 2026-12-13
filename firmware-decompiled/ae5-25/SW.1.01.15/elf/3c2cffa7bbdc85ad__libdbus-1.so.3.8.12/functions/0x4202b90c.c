// 功能：功能未能确认；可见调用方 dbus_connection_get_data。
// 名称：FUN_4202b90c
// 地址：0x4202b90c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202b90c(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 < param_2[1]) {
    uVar1 = *(undefined4 *)(*param_2 + param_3 * 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
