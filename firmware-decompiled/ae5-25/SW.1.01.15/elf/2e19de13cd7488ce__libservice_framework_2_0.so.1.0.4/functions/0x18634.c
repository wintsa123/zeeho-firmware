// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00018634
// 地址：0x18634
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_00018634(int *param_1,int *param_2,int param_3)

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
  return;
}
