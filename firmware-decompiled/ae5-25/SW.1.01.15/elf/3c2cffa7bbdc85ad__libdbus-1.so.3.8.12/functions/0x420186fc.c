// 功能：功能未能确认；可见对 dbus_error_is_set、dbus_message_new_method_call 的调用。
// 名称：dbus_bus_get_id
// 地址：0x420186fc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_bus_get_id(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_1c [2];

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_bus_get_id","connection != NULL","dbus-bus.c",0x3bb);
    iVar1 = 0;
  }
  else if ((param_2 == 0) || (iVar1 = dbus_error_is_set(param_2), iVar1 == 0)) {
    iVar1 = dbus_message_new_method_call
                      ("org.freedesktop.DBus","/org/freedesktop/DBus","org.freedesktop.DBus","GetId"
                      );
    if (iVar1 == 0) {
      dbus_set_error_const(param_2,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
      iVar1 = 0;
    }
    else {
      iVar2 = dbus_connection_send_with_reply_and_block(param_1,iVar1,0xffffffff,param_2);
      dbus_message_unref(iVar1);
      iVar1 = 0;
      if (iVar2 != 0) {
        local_1c[0] = dbus_set_error_from_message(param_2,iVar2);
        if (local_1c[0] != 0) {
          dbus_message_unref(iVar2);
          return 0;
        }
        iVar1 = dbus_message_get_args(iVar2,param_2,0x73,local_1c,0);
        if (iVar1 == 0) {
          dbus_message_unref(iVar2);
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_4202c0b8(local_1c[0]);
          dbus_message_unref(iVar2);
          if (iVar1 == 0) {
            dbus_set_error_const(param_2,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
          }
        }
      }
    }
  }
  else {
    iVar1 = 0;
    FUN_4202c04c(DAT_42049414,"dbus_bus_get_id","(error) == NULL || !dbus_error_is_set ((error))",
                 "dbus-bus.c",0x3bc);
  }
  return iVar1;
}
