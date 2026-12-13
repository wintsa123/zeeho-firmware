// 功能：功能未能确认；可见对 dbus_free、dbus_error_init 的调用。
// 名称：dbus_error_free
// 地址：0x4201d838
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_error_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    FUN_4202c04c(DAT_42049414,"dbus_error_free","error != NULL","dbus-errors.c",0xd7);
    return;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 2) << 0x1f)) {
    dbus_free(*param_1);
    dbus_free(param_1[1]);
  }
  dbus_error_init(param_1);
  return;
}
