// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019ceb0、FUN_001b1494，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019cfb4
// 地址：0x19cfb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019cfb4(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x2e0);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    FUN_0019ceb0(param_1 + 0x2d0,param_1 + 0x2e0);
    return;
  }
  FUN_001b1494(piVar1);
  *(byte *)(param_1 + 0x2e4) = *(byte *)(param_1 + 0x2e4) | 1;
  FUN_0019ceb0(param_1 + 0x2d0,param_1 + 0x2e0);
  return;
}
