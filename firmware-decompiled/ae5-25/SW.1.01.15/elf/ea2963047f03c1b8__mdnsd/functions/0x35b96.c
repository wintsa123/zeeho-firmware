// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031012，操作全局量 DAT_0007ace4、DAT_0007ace8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00035b96
// 地址：0x35b96
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00035b96(int *param_1)

{
  bool bVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  pcVar2 = (code *)param_1[0x21];
  if (pcVar2 == FUN_00038504 + 1) {
    piVar5 = (int *)param_1[0x24];
    for (piVar3 = piVar5; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    }
    for (piVar3 = (int *)*param_1; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    }
    for (; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      iVar4 = piVar5[7];
      if (((*(int *)(iVar4 + 0x1c) != 0) || (*(char *)(iVar4 + 0x4a) != '\0')) ||
         (iVar4 = FUN_00031012(*(undefined4 *)(iVar4 + 0x20)), iVar4 != 0)) {
        DAT_0007ace4 = DAT_0007ace4 + 1;
      }
    }
    for (piVar3 = (int *)*param_1; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if ((int *)piVar3[1] == param_1) {
        FUN_00035b96(piVar3);
      }
    }
  }
  else if (pcVar2 == FUN_00038614 + 1) {
    for (piVar3 = (int *)param_1[0x1b7]; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (((piVar3[0x215] != 0) || (*(char *)((int)piVar3 + 0x882) != '\0')) ||
         (iVar4 = FUN_00031012(piVar3[0x216]), iVar4 != 0)) {
        DAT_0007ace4 = DAT_0007ace4 + 1;
      }
    }
  }
  else if (pcVar2 == FUN_00039498 + 1) {
    bVar1 = false;
    iVar4 = DAT_0007ace8;
    for (piVar3 = (int *)param_1[0x66]; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (*(short *)((int)piVar3 + 0x272) == 0) {
        iVar4 = iVar4 + 1;
        bVar1 = true;
      }
    }
    if (bVar1) {
      DAT_0007ace8 = iVar4;
    }
  }
  else {
    if (pcVar2 == (code *)&LAB_00039824_1) {
      if (*(short *)((int)param_1 + 0x4a6) != 0) {
        return;
      }
      iVar4 = param_1[0xd2];
    }
    else if (pcVar2 == (code *)&LAB_00039540_1) {
      if (*(short *)((int)param_1 + 0x1fe) != 0) {
        return;
      }
      iVar4 = param_1[0x28];
    }
    else {
      if (pcVar2 != (code *)&LAB_00039688_1) {
        return;
      }
      if (*(short *)((int)param_1 + 0x20a) != 0) {
        return;
      }
      iVar4 = param_1[0x2b];
    }
    if (0 < iVar4) {
      DAT_0007ace8 = DAT_0007ace8 + 1;
    }
  }
  return;
}
