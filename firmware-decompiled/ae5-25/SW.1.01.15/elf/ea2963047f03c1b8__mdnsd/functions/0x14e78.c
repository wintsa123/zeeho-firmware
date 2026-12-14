// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x2e4、0x2d0。
// 名称：FUN_00014e78
// 地址：0x14e78
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00014e78(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  piVar1 = param_2;
  for (iVar2 = 0; iVar2 != param_3; iVar2 = iVar2 + 1) {
    *piVar1 = (int)(piVar1 + 0x2e);
    piVar1 = piVar1 + 0x2e;
  }
  param_2[iVar2 * 0x2e + -0x2e] = *(int *)(param_1 + 0x2e4);
  *(int **)(param_1 + 0x2e4) = param_2;
  *(int *)(param_1 + 0x2d0) = iVar2 + *(int *)(param_1 + 0x2d0);
  return;
}
