// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00020d70
// 地址：0x20d70
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00020d70(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = param_2[1];
  iVar2 = param_2[2];
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = iVar2;
  iVar2 = *param_2;
  iVar1 = param_2[3];
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  param_1[1] = param_3;
  param_1[2] = param_4;
  return;
}
