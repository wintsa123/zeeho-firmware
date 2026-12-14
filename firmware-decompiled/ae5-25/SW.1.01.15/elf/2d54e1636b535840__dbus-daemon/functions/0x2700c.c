// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000265cc、FUN_0002f4dc、_dbus_message_iter_check、FUN_000248e4，使用字符串 "dbus_message_iter_next"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002700c
// 地址：0x2700c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002700c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000265cc();
  if (iVar1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_next","_dbus_message_iter_check (real)",
                 "dbus-message.c",0x846);
    return 0;
  }
  if ((*(byte *)(param_1 + 6) & 0xe0) == 0x60) {
    uVar2 = FUN_000248e4(param_1 + 8);
    return uVar2;
  }
  FUN_0002f4dc(DAT_00059358,"dbus_message_iter_next",
               "real->iter_type == DBUS_MESSAGE_ITER_TYPE_READER","dbus-message.c",0x847);
  return 0;
}
