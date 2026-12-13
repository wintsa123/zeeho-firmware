// 功能：功能未能确认；可见对 dbus_set_error_const 的调用。
// 名称：FUN_42027ad8
// 地址：0x42027ad8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42027ad8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_28 [16];

  iVar1 = FUN_4202d4dc(auStack_28);
  if (iVar1 == 0) {
    dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
  }
  else {
    iVar1 = FUN_4202c19c(param_1,auStack_28);
    if ((iVar1 != 0) && (iVar1 = FUN_4202d5d8(auStack_28,param_2), iVar1 != 0)) {
      FUN_4202d520(auStack_28);
      return 1;
    }
    dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
    FUN_4202d520(auStack_28);
  }
  return 0;
}
