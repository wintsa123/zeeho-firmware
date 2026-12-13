// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_message_get_destination
// 地址：0x4202408c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_get_destination(int param_1)

{
  undefined4 local_14 [2];

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_get_destination","message != NULL","dbus-message.c",
                 0xd7e);
    local_14[0] = 0;
  }
  else {
    local_14[0] = 0;
    FUN_4201ec00(param_1 + 4,6,0x73,local_14);
  }
  return local_14[0];
}
