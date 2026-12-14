// 功能：实现 dbus_bus_request_name：处理相关业务逻辑；调用 FUN_4202c04c、FUN_420211ac、_dbus_check_is_valid_bus_name、dbus_error_is_set、dbus_message_new_method_call，使用字符串 "dbus_bus_request_name"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_bus_request_name
// 地址：0x42018838
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_bus_request_name(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_28;
  int aiStack_24 [2];
  undefined4 local_1c;

  local_28 = param_3;
  aiStack_24[0] = param_2;
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_bus_request_name","connection != NULL","dbus-bus.c",0x460);
    uVar3 = 0;
  }
  else {
    if (param_2 == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_bus_request_name","name != NULL","dbus-bus.c",0x461);
      return 0;
    }
    iVar1 = FUN_420211ac(param_2);
    if (iVar1 == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_bus_request_name","_dbus_check_is_valid_bus_name (name)",
                   "dbus-bus.c",0x462);
      return 0;
    }
    if ((param_4 == 0) || (iVar1 = dbus_error_is_set(param_4), iVar1 == 0)) {
      iVar1 = dbus_message_new_method_call
                        ("org.freedesktop.DBus","/org/freedesktop/DBus","org.freedesktop.DBus",
                         "RequestName");
      if (iVar1 == 0) {
        dbus_set_error_const(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
        uVar3 = 0xffffffff;
      }
      else {
        iVar2 = dbus_message_append_args(iVar1,0x73,aiStack_24,0x75,&local_28,0);
        if (iVar2 == 0) {
          dbus_message_unref(iVar1);
          dbus_set_error_const(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
          uVar3 = 0xffffffff;
        }
        else {
          iVar2 = dbus_connection_send_with_reply_and_block(param_1,iVar1,0xffffffff,param_4);
          dbus_message_unref(iVar1);
          if (iVar2 == 0) {
            uVar3 = 0xffffffff;
          }
          else {
            iVar1 = dbus_set_error_from_message(param_4,iVar2);
            if ((iVar1 == 0) &&
               (iVar1 = dbus_message_get_args(iVar2,param_4,0x75,&local_1c,0), iVar1 != 0)) {
              dbus_message_unref(iVar2);
              return local_1c;
            }
            dbus_message_unref(iVar2);
            uVar3 = 0xffffffff;
          }
        }
      }
    }
    else {
      FUN_4202c04c(DAT_42049414,"dbus_bus_request_name",
                   "(error) == NULL || !dbus_error_is_set ((error))","dbus-bus.c",0x463);
      uVar3 = 0;
    }
  }
  return uVar3;
}
