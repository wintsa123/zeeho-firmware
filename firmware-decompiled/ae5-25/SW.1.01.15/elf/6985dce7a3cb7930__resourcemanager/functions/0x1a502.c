// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a3f8，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a502
// 地址：0x1a502
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_0001a502(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  FUN_0001a3f8(param_1,param_2 + 1,param_3,param_4,param_4);
  iVar2 = param_2[3];
  iVar1 = param_2[4];
  param_1[9] = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc) + 0x24) = iVar1;
  iVar2 = *param_2;
  iVar1 = param_2[5];
  *param_1 = iVar2;
  *(int *)((int)param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  param_1[9] = param_2[6];
  return param_1;
}
