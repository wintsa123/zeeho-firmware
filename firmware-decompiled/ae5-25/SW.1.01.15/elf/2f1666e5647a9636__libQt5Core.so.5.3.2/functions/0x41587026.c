// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41586fd6，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41587026
// 地址：0x41587026
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41587026(int *param_1,int param_2,undefined4 param_3)

{
  int **ppiVar1;
  int iVar2;
  int *extraout_r2;
  int iVar3;
  undefined8 uVar4;
  int *local_1c;
  undefined4 uStack_18;

  ppiVar1 = &local_1c;
  iVar3 = param_2 - (int)param_1 >> 2;
  uStack_18 = param_3;
  while (0 < iVar3) {
    local_1c = param_1;
    uVar4 = FUN_41586fd6(ppiVar1,iVar3 >> 1);
    iVar2 = (int)((ulonglong)uVar4 >> 0x20);
    ppiVar1 = (int **)uVar4;
    if (*local_1c <= *extraout_r2) {
      param_1 = local_1c + 1;
      iVar2 = (iVar3 - iVar2) + -1;
    }
    iVar3 = iVar2;
  }
  return param_1;
}
