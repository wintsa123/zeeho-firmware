// 功能：功能未能确认；可见对 dbus_error_is_set、dbus_message_get_args_valist 的调用。
// 名称：dbus_message_get_args
// 地址：0x42022554
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_get_args(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_get_args","message != NULL","dbus-message.c",0x7c4);
    uVar2 = 0;
  }
  else {
    if ((param_2 != 0) && (iVar1 = dbus_error_is_set(param_2), iVar1 != 0)) {
      FUN_4202c04c(DAT_42049414,"dbus_message_get_args",
                   "(error) == NULL || !dbus_error_is_set ((error))","dbus-message.c",0x7c5);
      return 0;
    }
    uVar2 = dbus_message_get_args_valist(param_1,param_2,param_3);
  }
  return uVar2;
}
