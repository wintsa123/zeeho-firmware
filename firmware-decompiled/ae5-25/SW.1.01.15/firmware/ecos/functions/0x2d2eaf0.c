// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff。
// 名称：FUN_ram_02d2eaf0
// 地址：0x2d2eaf0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2eaf0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                     int param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = 0;
  param_4 = param_4 * param_7;
  iVar5 = param_7 * 2;
  for (iVar2 = 0; iVar4 = iVar4 + iVar5, iVar2 < param_3; iVar2 = iVar2 + 1) {
    param_2[iVar2] =
         (int)*(short *)(param_1 + (param_5 + param_7 * 0x7fffffff + param_4) * 2 + iVar4);
  }
  if (-1 < param_6) {
    iVar2 = 0;
    for (iVar4 = 0; iVar2 = iVar2 + iVar5, iVar4 < param_3; iVar4 = iVar4 + 1) {
      *param_2 = (int)*(short *)(param_1 + (param_4 + param_6 + param_7 * 0x7fffffff) * 2 + iVar2) +
                 *param_2;
      param_2 = param_2 + 1;
    }
    return;
  }
  if (param_6 == -2) {
    for (iVar2 = 1; iVar2 < param_7; iVar2 = iVar2 + 1) {
      iVar4 = 0;
      piVar1 = param_2;
      for (iVar3 = 0; iVar4 = iVar4 + iVar5, iVar3 < param_3; iVar3 = iVar3 + 1) {
        *piVar1 = (int)*(short *)(param_1 + (iVar2 + (param_4 - param_7)) * 2 + iVar4) + *piVar1;
        piVar1 = piVar1 + 1;
      }
    }
  }
  return;
}
