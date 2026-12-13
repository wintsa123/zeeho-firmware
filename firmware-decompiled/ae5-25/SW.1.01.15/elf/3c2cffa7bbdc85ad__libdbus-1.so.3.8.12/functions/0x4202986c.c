// 功能：功能未能确认；可见对 dbus_set_error 的调用。
// 名称：dbus_validate_utf8
// 地址：0x4202986c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_validate_utf8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_validate_utf8","alleged_utf8 != NULL","dbus-syntax.c",0x126);
    return 0;
  }
  FUN_4202d504(auStack_20);
  iVar1 = FUN_4202dff4(auStack_20,0,local_1c);
  if (iVar1 == 0) {
    dbus_set_error(param_2,"org.freedesktop.DBus.Error.InvalidArgs","String was not valid UTF-8");
    return 0;
  }
  return 1;
}
