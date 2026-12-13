// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_message_ref
// 地址：0x42021ddc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_message_ref(int param_1)

{
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_ref","message != NULL","dbus-message.c",0x687);
  }
  else {
    if (*(int *)(param_1 + 0x68) != DAT_4204941c) {
      FUN_4202c04c(DAT_42049414,"dbus_message_ref","message->generation == _dbus_current_generation"
                   ,"dbus-message.c",0x688);
      return 0;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x1e) < 0) {
      FUN_4202c04c(DAT_42049414,"dbus_message_ref","!message->in_cache","dbus-message.c",0x689);
      return 0;
    }
    FUN_4202e95c();
  }
  return param_1;
}
