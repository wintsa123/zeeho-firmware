// 功能：实现 dbus_message_is_signal：输出日志或调试信息；调用 FUN_4202c04c、dbus_message_get_type、dbus_message_get_member、strcmp、dbus_message_get_interface，使用字符串 "dbus_message_is_signal"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_is_signal
// 地址：0x420245fc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_is_signal(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_is_signal","message != NULL","dbus-message.c",0xe32);
  }
  else if (param_2 == (char *)0x0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_is_signal","iface != NULL","dbus-message.c",0xe33);
  }
  else {
    if (param_3 != (char *)0x0) {
      iVar1 = dbus_message_get_type();
      if ((((iVar1 == 4) &&
           (pcVar2 = (char *)dbus_message_get_member(param_1), pcVar2 != (char *)0x0)) &&
          (iVar1 = strcmp(pcVar2,param_3), iVar1 == 0)) &&
         ((pcVar2 = (char *)dbus_message_get_interface(param_1), pcVar2 == (char *)0x0 ||
          (iVar1 = strcmp(pcVar2,param_2), iVar1 == 0)))) {
        return 1;
      }
      return 0;
    }
    FUN_4202c04c(DAT_42049414,"dbus_message_is_signal","signal_name != NULL","dbus-message.c",0xe34)
    ;
  }
  return 0;
}
