// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_000260d0、_dbus_check_is_valid_path、FUN_000260f0、_dbus_check_is_valid_interface，使用字符串 "dbus_message_new_signal"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002865c
// 地址：0x2865c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002865c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_new_signal","path != NULL","dbus-message.c",0x596);
    iVar1 = 0;
  }
  else if (param_2 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_new_signal","iface != NULL","dbus-message.c",0x597);
    iVar1 = 0;
  }
  else if (param_3 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_new_signal","name != NULL","dbus-message.c",0x598);
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_000260d0();
    if (iVar1 == 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_new_signal","_dbus_check_is_valid_path (path)",
                   "dbus-message.c",0x599);
      return 0;
    }
    iVar1 = FUN_000260f0(param_2);
    if (iVar1 == 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_new_signal","_dbus_check_is_valid_interface (iface)",
                   "dbus-message.c",0x59a);
      return 0;
    }
    iVar1 = FUN_00026110(param_3);
    if (iVar1 == 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_new_signal","_dbus_check_is_valid_member (name)",
                   "dbus-message.c",0x59b);
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_000261d8();
      if (iVar1 != 0) {
        iVar2 = FUN_0003bcdc(iVar1 + 4,0x6c,4,0,param_1,param_2,param_3,0);
        if (iVar2 == 0) {
          FUN_00026440(iVar1);
          iVar1 = 0;
        }
        else {
          FUN_000285d4(iVar1,1);
        }
      }
    }
  }
  return iVar1;
}
