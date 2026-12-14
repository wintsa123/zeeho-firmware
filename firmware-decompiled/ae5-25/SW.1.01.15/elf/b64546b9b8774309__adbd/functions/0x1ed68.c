// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0001ed68
// 地址：0x1ed68
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001ed68(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *param_2 = param_1;
  param_2[1] = iVar1;
  **(undefined4 **)(param_1 + 4) = param_2;
  *(int **)(param_1 + 4) = param_2;
  return;
}
