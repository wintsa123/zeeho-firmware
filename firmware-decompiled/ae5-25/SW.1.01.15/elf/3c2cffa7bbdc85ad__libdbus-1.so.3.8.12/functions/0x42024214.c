// 功能：功能未能确认；可见对 dbus_message_get_sender、dbus_message_set_no_reply 的调用。
// 名称：dbus_message_new_method_return
// 地址：0x42024214
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_message_new_method_return(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_new_method_return","method_call != NULL",
                 "dbus-message.c",0x562);
  }
  else {
    uVar1 = dbus_message_get_sender();
    iVar2 = FUN_42021234();
    if (iVar2 != 0) {
      iVar3 = FUN_4201e8e8(iVar2 + 4,0x6c,2,uVar1,0,0,0,0);
      if (iVar3 != 0) {
        dbus_message_set_no_reply(iVar2,1);
        uVar1 = dbus_message_get_serial(param_1);
        iVar3 = dbus_message_set_reply_serial(iVar2,uVar1);
        if (iVar3 != 0) {
          return iVar2;
        }
      }
      dbus_message_unref(iVar2);
      return 0;
    }
  }
  return 0;
}
