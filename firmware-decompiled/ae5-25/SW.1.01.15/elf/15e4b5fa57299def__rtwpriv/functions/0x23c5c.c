// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022d3c，操作全局量 DAT_0003ef20、DAT_0003ef2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023c5c
// 地址：0x23c5c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00023c5c(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar2 = (int *)(param_1 + 0xc);
  piVar4 = *(int **)(param_1 + 8);
  if (*(int **)(param_1 + 8) != piVar2) {
    while ((int *)*piVar4 != piVar2) {
      piVar4 = (int *)*piVar4;
    }
    if (piVar4 != piVar2) {
      uVar1 = ~DAT_0003ef20;
      iVar3 = FUN_00022d3c(piVar4);
      return ((uint)piVar4 & uVar1) +
             (iVar3 - (*(uint *)((iVar3 - DAT_0003ef2c) * 0xc + ((uint)piVar4 & uVar1) + 0x20) >>
                      0xc)) * 0x1000;
    }
  }
  return 0;
}
