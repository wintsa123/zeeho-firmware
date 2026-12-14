// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030fde，操作全局量 DAT_0007ad20、DAT_0007ce84，根据条件分支处理，包含循环遍历。
// 名称：FUN_00039ba4
// 地址：0x39ba4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00039ba4(undefined4 param_1,short param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined *extraout_r2;
  int *piVar3;
  int iVar4;

  puVar2 = &DAT_0007ad20;
  iVar4 = 0;
  for (piVar3 = (int *)DAT_0007ce84; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if (((*(short *)((int)piVar3 + 6) == 0x21) && (*(short *)(piVar3[9] + 8) == param_2)) &&
       (iVar1 = FUN_00030fde(piVar3[8],param_1,puVar2,*(short *)(piVar3[9] + 8),param_4),
       puVar2 = extraout_r2, iVar1 != 0)) {
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}
