// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cfe0，根据条件分支处理。
// 名称：FUN_0001d20c
// 地址：0x1d20c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001d20c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  undefined4 uVar2;

  iVar1 = param_1[3];
  uVar2 = *param_1;
  param_1[3] = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 0x10))();
    param_3 = extraout_r2;
  }
  FUN_0001cfe0(uVar2,param_1,param_3,param_4);
  return;
}
