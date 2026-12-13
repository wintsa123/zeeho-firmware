// 功能：功能未能确认；可见对 dbus_message_get_type、dbus_message_get_error_name 的调用。
// 名称：dbus_message_is_error
// 地址：0x420246b0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_is_error(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *__s1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_is_error","message != NULL","dbus-message.c",0xe4e);
    uVar2 = 0;
  }
  else {
    if (param_2 == (char *)0x0) {
      FUN_4202c04c(DAT_42049414,"dbus_message_is_error","error_name != NULL","dbus-message.c",0xe4f)
      ;
      return 0;
    }
    iVar1 = dbus_message_get_type();
    if (((iVar1 == 3) && (__s1 = (char *)dbus_message_get_error_name(param_1), __s1 != (char *)0x0))
       && (iVar1 = strcmp(__s1,param_2), iVar1 == 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
