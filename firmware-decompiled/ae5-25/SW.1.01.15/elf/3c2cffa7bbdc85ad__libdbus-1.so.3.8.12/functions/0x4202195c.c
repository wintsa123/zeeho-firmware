// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_message_set_reply_serial
// 地址：0x4202195c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_set_reply_serial(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_14;

  local_14 = param_2;
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_set_reply_serial","message != NULL","dbus-message.c",
                 0x47a);
    uVar1 = 0;
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x1f) < 0) {
      FUN_4202c04c(DAT_42049414,"dbus_message_set_reply_serial","!message->locked","dbus-message.c",
                   0x47b);
      return 0;
    }
    if (param_2 == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_message_set_reply_serial","reply_serial != 0","dbus-message.c"
                   ,0x47c);
      return 0;
    }
    uVar1 = FUN_4201eb18(param_1 + 4,5,0x75,&local_14);
  }
  return uVar1;
}
