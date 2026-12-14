// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_000197e0
// 地址：0x197e0
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000197e0(int *param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)param_1[1];
  if ((piVar2 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) {
    *piVar2 = iVar1;
    *(int **)(iVar1 + 4) = piVar2;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}
