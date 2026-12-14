// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e694fe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e69540
// 地址：0x2e69540
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69540(undefined4 *param_1,int *param_2)

{
  int iVar1;

  if (param_2 == (int *)*param_1) {
    FUN_ram_02e694fe();
    return;
  }
  iVar1 = *param_2;
  *(int *)(iVar1 + 4) = param_2[1];
  *(int *)param_2[1] = iVar1;
  param_2[1] = (int)param_2;
  *param_2 = (int)param_2;
  return;
}
