// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_00026130、_dbus_check_is_valid_error_name、FUN_0002915c、FUN_000261d8，使用字符串 "dbus_message_new_error"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00029254
// 地址：0x29254
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_00029254(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_54;
  undefined1 auStack_50 [60];

  local_54 = param_3;
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_new_error","reply_to != NULL","dbus-message.c",0x5c6);
  }
  else if (param_2 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_new_error","error_name != NULL","dbus-message.c",0x5c7);
  }
  else {
    iVar1 = FUN_00026130(param_2);
    if (iVar1 == 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_new_error",
                   "_dbus_check_is_valid_error_name (error_name)","dbus-message.c",0x5c8);
      return 0;
    }
    uVar2 = FUN_0002915c(param_1);
    iVar1 = FUN_000261d8();
    if (iVar1 != 0) {
      iVar3 = FUN_0003bcdc(iVar1 + 4,0x6c,3,uVar2,0,0,0,param_2);
      if (iVar3 != 0) {
        FUN_000285d4(iVar1,1);
        uVar2 = FUN_000268b0(param_1);
        iVar3 = FUN_00026900(iVar1,uVar2);
        if (iVar3 != 0) {
          if (local_54 == 0) {
            return iVar1;
          }
          FUN_000279b8(iVar1,auStack_50);
          iVar3 = FUN_00027a5c(auStack_50,0x73,&local_54);
          if (iVar3 != 0) {
            return iVar1;
          }
        }
      }
      FUN_00026440(iVar1);
      return 0;
    }
  }
  return 0;
}
