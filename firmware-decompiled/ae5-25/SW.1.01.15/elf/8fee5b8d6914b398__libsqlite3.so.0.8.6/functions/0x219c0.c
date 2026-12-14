// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cfe0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000219c0
// 地址：0x219c0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000219c0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;

  if (param_2 == (int *)0x0) {
    return;
  }
  iVar1 = *param_2;
  *param_2 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    (*(code *)param_2[1])(param_2[2]);
    FUN_0001cfe0(param_1,param_2,extraout_r2,param_4);
    return;
  }
  return;
}
