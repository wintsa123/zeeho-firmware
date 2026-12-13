// 功能：功能未能确认；可见对 dbus_set_error_const 的调用。
// 名称：FUN_4202c1c0
// 地址：0x4202c1c0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202c1c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_30 [20];

  iVar1 = FUN_4202d4dc(auStack_30);
  if (iVar1 == 0) {
    dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
    return 0;
  }
  iVar1 = FUN_4202c19c(param_2,auStack_30);
  if (iVar1 == 0) {
    dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
  }
  else {
    iVar1 = FUN_4202d824(auStack_30,10);
    if (iVar1 == 0) {
      dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
    }
    else {
      iVar1 = FUN_4202e298(auStack_30,param_1,1,param_3);
      if (iVar1 != 0) {
        FUN_4202d520(auStack_30);
        return 1;
      }
    }
  }
  FUN_4202d520(auStack_30);
  return 0;
}
