// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_message_get_reply_serial
// 地址：0x42021a24
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_get_reply_serial(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14 [2];

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_get_reply_serial","message != NULL","dbus-message.c",
                 0x48f);
    return 0;
  }
  iVar1 = FUN_4201ec00(param_1 + 4,5,0x75,local_14);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_14[0];
  }
  return uVar2;
}
