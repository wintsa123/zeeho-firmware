// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414f593e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414f5948
// 地址：0x414f5948
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414f5948(int *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int extraout_r1;
  int extraout_r2;
  int iVar3;
  int extraout_r2_00;
  int iVar4;

  sVar1 = FUN_414f593e(*param_1);
  iVar4 = 1;
  iVar3 = extraout_r2 + extraout_r1;
  if (*(int *)(*param_1 + 4) <= extraout_r2 + extraout_r1) {
    iVar3 = *(int *)(*param_1 + 4);
  }
  while ((param_2 + iVar4 < iVar3 && (sVar2 = FUN_414f593e(*param_1), sVar1 == sVar2))) {
    iVar4 = iVar4 + 1;
    iVar3 = extraout_r2_00;
  }
  return iVar4;
}
