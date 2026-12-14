// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023fb4、FUN_000240bc、FUN_00023f68、FUN_0002f4dc、dbus_error_is_set，使用字符串 "dbus_move_error"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_000241a4
// 地址：0x241a4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000241a4(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_2 == (undefined4 *)0x0) {
    FUN_00023fb4();
    return;
  }
  iVar1 = FUN_000240bc(param_2);
  if (iVar1 == 0) {
    FUN_00023fb4(param_2);
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    *param_2 = *param_1;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_2[3] = uVar4;
    FUN_00023f68(param_1);
    return;
  }
  FUN_0002f4dc(DAT_00059358,"dbus_move_error","(dest) == NULL || !dbus_error_is_set ((dest))",
               "dbus-errors.c",0x11a);
  return;
}
