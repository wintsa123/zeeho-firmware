// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_00031e08、FUN_0002edac、FUN_0002fc48、FUN_0002fb1c，使用字符串 "dbus_message_unref"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00026440
// 地址：0x26440
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00026440(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_unref","message != NULL","dbus-message.c",0x69e);
    return;
  }
  if (*(int *)(param_1 + 0x68) != DAT_00059360) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_unref","message->generation == _dbus_current_generation"
                 ,"dbus-message.c",0x69f);
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x1e) < 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_unref","!message->in_cache","dbus-message.c",0x6a0);
    return;
  }
  iVar1 = FUN_00031e08();
  if (iVar1 != 1) {
    return;
  }
  FUN_0002edac(param_1 + 0x60);
  FUN_0002fc48(param_1 + 0x54,0x261b1,param_1);
  FUN_0002fb1c(param_1 + 0x54);
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_00026358(*(undefined4 *)(param_1 + 0x6c),param_1 + 0x70);
  }
  FUN_0002d130(9);
  iVar1 = DAT_000597f8;
  if (DAT_000597f8 == 0) {
    iVar2 = FUN_00030610(&LAB_00026404_1,0);
    if (iVar2 == 0) goto LAB_00026558;
    DAT_000597e4 = iVar1;
    DAT_000597e8 = iVar1;
    DAT_000597ec = iVar1;
    DAT_000597f0 = iVar1;
    DAT_000597f4 = iVar1;
    DAT_000597f8 = 1;
  }
  if ((*(int *)(param_1 + 8) + *(int *)(param_1 + 0x44) < 0x2801) && (DAT_000597e0 < 5)) {
    iVar1 = 0;
    if (DAT_000597e4 != 0) {
      iVar1 = 0;
      piVar3 = &DAT_000597e8;
      do {
        iVar2 = *piVar3;
        iVar1 = iVar1 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar2 != 0);
    }
    DAT_000597e0 = DAT_000597e0 + 1;
    *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 2;
    (&DAT_000597e4)[iVar1] = param_1;
    FUN_0002d028(9);
    return;
  }
LAB_00026558:
  FUN_0002d028(9);
  FUN_000263b4(param_1);
  return;
}
