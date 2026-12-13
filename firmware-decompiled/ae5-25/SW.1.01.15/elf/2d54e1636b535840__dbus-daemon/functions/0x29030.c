// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00029030
// 地址：0x29030
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00029030(int param_1)

{
  undefined4 local_14 [2];

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_get_destination","message != NULL","dbus-message.c",
                 0xd7e);
    local_14[0] = 0;
  }
  else {
    local_14[0] = 0;
    FUN_0003bff4(param_1 + 4,6,0x73,local_14);
  }
  return local_14[0];
}
