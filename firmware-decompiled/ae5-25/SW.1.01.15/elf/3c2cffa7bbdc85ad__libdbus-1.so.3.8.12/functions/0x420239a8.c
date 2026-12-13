// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_message_set_path
// 地址：0x420239a8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_set_path(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_set_path","message != NULL","dbus-message.c",0xbfe);
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x1f) < 0) {
      FUN_4202c04c(DAT_42049414,"dbus_message_set_path","!message->locked","dbus-message.c",0xbff);
      return 0;
    }
    if ((param_2 == 0) || (iVar2 = FUN_4202112c(param_2), iVar2 != 0)) {
      if (param_2 == 0) {
        uVar1 = FUN_4201f060(param_1 + 4,1,0x6f);
        return uVar1;
      }
      uVar1 = FUN_4201eb18();
      return uVar1;
    }
    FUN_4202c04c(DAT_42049414,"dbus_message_set_path",
                 "object_path == NULL || _dbus_check_is_valid_path (object_path)","dbus-message.c",
                 0xc00);
  }
  return 0;
}
