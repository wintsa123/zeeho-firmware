// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_message_get_data
// 地址：0x42024e8c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_get_data(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_get_data","message != NULL","dbus-message.c",0x1220);
    return 0;
  }
  uVar1 = FUN_4202b90c(&DAT_420493dc,param_1 + 0x60,param_2);
  return uVar1;
}
