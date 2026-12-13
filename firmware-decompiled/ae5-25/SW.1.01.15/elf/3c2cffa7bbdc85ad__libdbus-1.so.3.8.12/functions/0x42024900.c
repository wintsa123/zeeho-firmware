// 功能：功能未能确认；可见对 dbus_error_is_set、dbus_message_get_type 的调用。
// 名称：dbus_set_error_from_message
// 地址：0x42024900
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_set_error_from_message(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int local_14;

  if (param_2 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_set_error_from_message","message != NULL","dbus-message.c",0xed9
                );
  }
  else {
    if ((param_1 != 0) && (iVar1 = dbus_error_is_set(), iVar1 != 0)) {
      FUN_4202c04c(DAT_42049414,"dbus_set_error_from_message",
                   "(error) == NULL || !dbus_error_is_set ((error))","dbus-message.c",0xeda);
      return 0;
    }
    iVar1 = dbus_message_get_type(param_2);
    if (iVar1 == 3) {
      local_14 = 0;
      dbus_message_get_args(param_2,0,0x73,&local_14,0);
      uVar2 = dbus_message_get_error_name(param_2);
      pcVar3 = (char *)0x0;
      if (local_14 != 0) {
        pcVar3 = "%s";
      }
      dbus_set_error(param_1,uVar2,pcVar3);
      return 1;
    }
  }
  return 0;
}
