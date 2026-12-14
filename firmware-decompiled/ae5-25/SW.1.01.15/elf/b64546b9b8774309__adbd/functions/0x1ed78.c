// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0001ed78
// 地址：0x1ed78
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001ed78(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  return;
}
