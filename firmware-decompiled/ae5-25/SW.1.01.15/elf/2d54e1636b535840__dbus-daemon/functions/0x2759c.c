// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000265cc、FUN_0002f4dc、_dbus_message_iter_check、FUN_000270a0、FUN_00024700，使用字符串 "dbus_message_iter_get_element_type"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002759c
// 地址：0x2759c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002759c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000265cc();
  if (iVar1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_get_element_type","_dbus_message_iter_check (real)"
                 ,"dbus-message.c",0x872);
    return 0;
  }
  if ((*(byte *)(param_1 + 6) & 0xe0) != 0x60) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_get_element_type",
                 "real->iter_type == DBUS_MESSAGE_ITER_TYPE_READER","dbus-message.c",0x873);
    return 0;
  }
  iVar1 = FUN_000270a0(param_1);
  if (iVar1 == 0x61) {
    uVar2 = FUN_00024700(param_1 + 8);
    return uVar2;
  }
  FUN_0002f4dc(DAT_00059358,"dbus_message_iter_get_element_type",
               "dbus_message_iter_get_arg_type (iter) == DBUS_TYPE_ARRAY","dbus-message.c",0x874);
  return 0;
}
