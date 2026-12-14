// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0001bf98
// 地址：0x1bf98
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0001bf98(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  *param_1 = iVar2;
  iVar1 = param_2[2];
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xa4)) = param_2[1];
  *(int *)((int)param_1 + *(int *)(*param_1 + -0xc)) = iVar1;
  return;
}
