// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000265cc、FUN_0002f4dc、_dbus_message_iter_check、FUN_000247b0，使用字符串 "dbus_message_iter_recurse"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00027670
// 地址：0x27670
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00027670(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_000265cc();
  if (iVar1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_recurse","_dbus_message_iter_check (real)",
                 "dbus-message.c",0x899);
    return;
  }
  if (param_2 == (undefined4 *)0x0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_recurse","sub != NULL","dbus-message.c",0x89a);
    return;
  }
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *param_2 = *param_1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  uVar2 = param_1[5];
  uVar3 = param_1[6];
  uVar4 = param_1[7];
  param_2[4] = param_1[4];
  param_2[5] = uVar2;
  param_2[6] = uVar3;
  param_2[7] = uVar4;
  uVar2 = param_1[9];
  param_2[8] = param_1[8];
  param_2[9] = uVar2;
  FUN_000247b0(param_1 + 2,param_2 + 2);
  return;
}
