// 功能：功能未能确认；可见对 dbus_set_error 的调用。
// 名称：dbus_validate_interface
// 地址：0x4202959c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_validate_interface(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_28 [4];
  undefined4 local_24;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_validate_interface","name != NULL","dbus-syntax.c",0x6b);
    return 0;
  }
  FUN_4202d504(auStack_28,param_1);
  iVar1 = FUN_42020fa4(auStack_28,0,local_24);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = FUN_4202dff4(auStack_28,0,local_24);
  if (iVar1 == 0) {
    dbus_set_error(param_2,"org.freedesktop.DBus.Error.InvalidArgs",
                   "Interface name was not valid UTF-8");
  }
  else {
    dbus_set_error(param_2,"org.freedesktop.DBus.Error.InvalidArgs",
                   "Interface name was not valid: \'%s\'",param_1);
  }
  return 0;
}
