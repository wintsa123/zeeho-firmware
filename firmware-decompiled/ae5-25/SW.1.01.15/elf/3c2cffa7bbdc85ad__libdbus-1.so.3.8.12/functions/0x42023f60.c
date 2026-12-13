// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_message_get_error_name
// 地址：0x42023f60
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_get_error_name(int param_1)

{
  undefined4 local_14 [2];

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_get_error_name","message != NULL","dbus-message.c",0xd49
                );
    local_14[0] = 0;
  }
  else {
    local_14[0] = 0;
    FUN_4201ec00(param_1 + 4,4,0x73,local_14);
  }
  return local_14[0];
}
