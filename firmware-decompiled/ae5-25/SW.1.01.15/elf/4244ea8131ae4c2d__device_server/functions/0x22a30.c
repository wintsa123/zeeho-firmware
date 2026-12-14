// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00022a30
// 地址：0x22a30
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00022a30(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  *param_1 = iVar2;
  iVar1 = param_2[2];
  *(int *)((int)param_1 + *(int *)(iVar2 + -0x30)) = param_2[1];
  *(int *)((int)param_1 + *(int *)(*param_1 + -0xc)) = iVar1;
  return;
}
