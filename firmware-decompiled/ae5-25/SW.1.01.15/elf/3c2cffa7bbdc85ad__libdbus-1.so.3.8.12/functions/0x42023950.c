// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_message_get_auto_start
// 地址：0x42023950
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool dbus_message_get_auto_start(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_get_auto_start","message != NULL","dbus-message.c",0xbe7
                );
    return false;
  }
  iVar1 = FUN_4201f0f4(param_1 + 4,2);
  return iVar1 == 0;
}
