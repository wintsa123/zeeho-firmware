// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0003096c、FUN_0002688c、FUN_00030ce8、FUN_00030a68，使用字符串 "dbus_message_marshal"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00029f28
// 地址：0x29f28
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00029f28(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  byte bVar2;
  undefined1 auStack_28 [4];
  undefined4 local_24;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_marshal","msg != NULL","dbus-message.c",0x1278);
  }
  else if (param_2 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_marshal","marshalled_data_p != NULL","dbus-message.c",
                 0x1279);
  }
  else {
    if (param_3 == (undefined4 *)0x0) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_marshal","len_p != NULL","dbus-message.c",0x127a);
      return 0;
    }
    iVar1 = FUN_0003096c(auStack_28);
    if (iVar1 != 0) {
      bVar2 = *(byte *)(param_1 + 0x50) & 1;
      if ((*(byte *)(param_1 + 0x50) & 1) == 0) {
        FUN_0002688c(param_1);
        iVar1 = FUN_00030ce8(param_1 + 4,bVar2,auStack_28,bVar2);
        if (iVar1 != 0) {
          *param_3 = local_24;
          iVar1 = FUN_00030ce8(param_1 + 0x40,bVar2,auStack_28);
          if (iVar1 != 0) {
            *param_3 = local_24;
            iVar1 = FUN_00030a68(auStack_28,param_2);
            if (iVar1 != 0) {
              FUN_000309b0(auStack_28);
              *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xfe | bVar2;
              return 1;
            }
          }
        }
        FUN_000309b0(auStack_28);
        *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xfe;
        return 0;
      }
      iVar1 = FUN_00030ce8(param_1 + 4,0,auStack_28);
      if (iVar1 != 0) {
        *param_3 = local_24;
        iVar1 = FUN_00030ce8(param_1 + 0x40,0,auStack_28);
        if (iVar1 != 0) {
          *param_3 = local_24;
          iVar1 = FUN_00030a68(auStack_28,param_2);
          if (iVar1 != 0) {
            FUN_000309b0(auStack_28);
            return 1;
          }
        }
      }
      FUN_000309b0(auStack_28);
    }
  }
  return 0;
}
