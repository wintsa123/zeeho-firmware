// 功能：功能未能确认；函数体调用了 FUN_4202c04c。
// 名称：dbus_error_init
// 地址：0x4201d7ec
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_error_init(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    FUN_4202c04c(DAT_42049414,"dbus_error_init","error != NULL","dbus-errors.c",0xc0);
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
  return;
}
