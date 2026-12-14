// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_000260d0、FUN_0003c454、FUN_0003bf0c、_dbus_check_is_valid_path，使用字符串 "dbus_message_set_path"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002894c
// 地址：0x2894c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002894c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_set_path","message != NULL","dbus-message.c",0xbfe);
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x1f) < 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_set_path","!message->locked","dbus-message.c",0xbff);
      return 0;
    }
    if ((param_2 == 0) || (iVar2 = FUN_000260d0(param_2), iVar2 != 0)) {
      if (param_2 == 0) {
        uVar1 = FUN_0003c454(param_1 + 4,1,0x6f);
        return uVar1;
      }
      uVar1 = FUN_0003bf0c();
      return uVar1;
    }
    FUN_0002f4dc(DAT_00059358,"dbus_message_set_path",
                 "object_path == NULL || _dbus_check_is_valid_path (object_path)","dbus-message.c",
                 0xc00);
  }
  return 0;
}
