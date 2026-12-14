// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_ram_02e07a3c
// 地址：0x2e07a3c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e07a3c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  if (param_2 == (int *)0x0) {
    param_1[4] = iVar2;
    param_1[3] = iVar2;
    param_1[2] = param_1[1];
    return;
  }
  iVar3 = *param_2;
  iVar1 = param_2[1];
  param_1[3] = iVar3;
  param_1[4] = iVar1;
  param_1[2] = (iVar2 - iVar3) + param_1[1];
  return;
}
