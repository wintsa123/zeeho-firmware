// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_message_set_serial
// 地址：0x420217d0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_message_set_serial(int param_1)

{
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_set_serial","message != NULL","dbus-message.c",0x101);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x50) << 0x1f)) {
      FUN_4201e818(param_1 + 4);
      return;
    }
    FUN_4202c04c(DAT_42049414,"dbus_message_set_serial","!message->locked","dbus-message.c",0x102);
  }
  return;
}
