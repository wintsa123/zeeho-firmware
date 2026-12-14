// 功能：实现 dbus_message_set_member：输出日志或调试信息；调用 FUN_4202c04c、FUN_4202116c、FUN_4201f060、FUN_4201eb18、_dbus_check_is_valid_member，使用字符串 "dbus_message_set_member"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_set_member
// 地址：0x42023cfc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_set_member(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_set_member","message != NULL","dbus-message.c",0xcd9);
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x1f) < 0) {
      FUN_4202c04c(DAT_42049414,"dbus_message_set_member","!message->locked","dbus-message.c",0xcda)
      ;
      return 0;
    }
    if ((param_2 == 0) || (iVar2 = FUN_4202116c(param_2), iVar2 != 0)) {
      if (param_2 == 0) {
        uVar1 = FUN_4201f060(param_1 + 4,3,0x73);
        return uVar1;
      }
      uVar1 = FUN_4201eb18();
      return uVar1;
    }
    FUN_4202c04c(DAT_42049414,"dbus_message_set_member",
                 "member == NULL || _dbus_check_is_valid_member (member)","dbus-message.c",0xcdb);
  }
  return 0;
}
