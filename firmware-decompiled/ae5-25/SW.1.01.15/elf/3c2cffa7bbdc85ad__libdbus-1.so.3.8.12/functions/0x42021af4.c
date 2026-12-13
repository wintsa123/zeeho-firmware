// 功能：功能未能确认；可见对 dbus_message_unref 的调用。
// 名称：dbus_message_new_method_call
// 地址：0x42021af4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_message_new_method_call(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_new_method_call","path != NULL","dbus-message.c",0x53c);
    iVar1 = 0;
  }
  else if (param_4 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_new_method_call","method != NULL","dbus-message.c",0x53d
                );
    iVar1 = 0;
  }
  else if ((param_1 == 0) || (iVar1 = FUN_420211ac(), iVar1 != 0)) {
    iVar1 = FUN_4202112c(param_2);
    if (iVar1 == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_message_new_method_call","_dbus_check_is_valid_path (path)",
                   "dbus-message.c",0x540);
      iVar1 = 0;
    }
    else if ((param_3 == 0) || (iVar1 = FUN_4202114c(param_3), iVar1 != 0)) {
      iVar1 = FUN_4202116c(param_4);
      if (iVar1 == 0) {
        FUN_4202c04c(DAT_42049414,"dbus_message_new_method_call",
                     "_dbus_check_is_valid_member (method)","dbus-message.c",0x543);
        return 0;
      }
      iVar1 = FUN_42021234();
      if (iVar1 != 0) {
        iVar2 = FUN_4201e8e8(iVar1 + 4,0x6c,1,param_1,param_2,param_3,param_4,0);
        if (iVar2 == 0) {
          dbus_message_unref(iVar1);
          iVar1 = 0;
        }
      }
    }
    else {
      FUN_4202c04c(DAT_42049414,"dbus_message_new_method_call",
                   "iface == NULL || _dbus_check_is_valid_interface (iface)","dbus-message.c",0x541)
      ;
      iVar1 = 0;
    }
  }
  else {
    FUN_4202c04c(DAT_42049414,"dbus_message_new_method_call",
                 "destination == NULL || _dbus_check_is_valid_bus_name (destination)",
                 "dbus-message.c",0x53e);
    iVar1 = 0;
  }
  return iVar1;
}
