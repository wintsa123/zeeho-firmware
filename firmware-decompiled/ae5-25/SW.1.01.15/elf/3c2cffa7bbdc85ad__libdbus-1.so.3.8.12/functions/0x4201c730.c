// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_connection_try_register_fallback
// 地址：0x4201c730
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
dbus_connection_try_register_fallback
          (int param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_try_register_fallback","connection != NULL",
                 "dbus-connection.c",0x1674);
    uVar1 = 0;
  }
  else if (param_2 == (char *)0x0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_try_register_fallback","path != NULL",
                 "dbus-connection.c",0x1675);
    uVar1 = 0;
  }
  else {
    if (*param_2 != '/') {
      FUN_4202c04c(DAT_42049414,"dbus_connection_try_register_fallback","path[0] == \'/\'",
                   "dbus-connection.c",0x1676);
      return 0;
    }
    if (param_3 == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_connection_try_register_fallback","vtable != NULL",
                   "dbus-connection.c",0x1677);
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_420191cc(param_1,1,param_2,param_3,param_4,param_5);
    }
  }
  return uVar1;
}
