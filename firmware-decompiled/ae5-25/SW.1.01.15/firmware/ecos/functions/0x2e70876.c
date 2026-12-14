// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_ram_02e70876
// 地址：0x2e70876
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e70876(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *(int *)(iVar1 + 4) = param_1[1];
  *(int *)param_1[1] = iVar1;
  param_1[1] = (int)param_1;
  *param_1 = (int)param_1;
  return;
}
