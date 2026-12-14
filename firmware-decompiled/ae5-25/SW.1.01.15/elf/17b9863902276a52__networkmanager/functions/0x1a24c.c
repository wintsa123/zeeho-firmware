// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019f6c，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a24c
// 地址：0x1a24c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int * FUN_0001a24c(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  *param_1 = iVar2;
  iVar1 = param_2[2];
  *(int *)((int)param_1 + *(int *)(iVar2 + -0x28)) = param_2[1];
  *(int *)((int)param_1 + *(int *)(*param_1 + -0xc)) = iVar1;
  param_1[1] = param_3;
  iVar1 = FUN_00019f6c();
  param_1[2] = iVar1;
  return param_1;
}
