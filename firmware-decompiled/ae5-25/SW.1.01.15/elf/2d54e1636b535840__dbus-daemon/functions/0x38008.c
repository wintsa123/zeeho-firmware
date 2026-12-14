// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00037da4、FUN_000305a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038008
// 地址：0x38008
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00038008(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int *piVar1;

  if (*param_1 != 0) {
    piVar1 = param_1;
    do {
      FUN_00037da4();
      piVar1 = piVar1 + 1;
      param_2 = extraout_r1;
      param_3 = extraout_r2;
    } while (*piVar1 != 0);
  }
  FUN_000305a8(param_1,param_2,param_3,param_4);
  return;
}
