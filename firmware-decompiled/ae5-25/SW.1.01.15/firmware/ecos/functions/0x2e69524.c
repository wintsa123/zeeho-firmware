// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e69524
// 地址：0x2e69524
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69524(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    *param_1 = (int)param_2;
    return;
  }
  iVar1 = *(int *)(iVar2 + 4);
  *param_2 = iVar2;
  param_2[1] = iVar1;
  **(int **)(iVar2 + 4) = (int)param_2;
  *(int **)(iVar2 + 4) = param_2;
  return;
}
