// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41babcb0，操作全局量 LAB_41babdda、LAB_41babdf6，根据条件分支处理，包含循环遍历。
// 名称：FUN_41babcda
// 地址：0x41babcda
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41babcda(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;

  puVar2 = (undefined4 *)FUN_41babcb0(param_1 + 0x14);
  piVar11 = (int *)*param_2;
  if (param_3 == 1) {
    piVar11[9] = (int)puVar2;
    *puVar2 = 0;
    iVar9 = *(int *)(param_1 + 0x10);
    iVar5 = piVar11[2];
    puVar2[5] = piVar11;
    iVar9 = *(int *)(iVar9 + 8);
    puVar6 = (undefined4 *)(iVar9 + iVar5 * 8);
    uVar3 = *puVar6;
    uVar7 = puVar6[1];
    puVar2[3] = uVar3;
    puVar2[4] = uVar7;
    puVar2[1] = uVar3;
    puVar2[2] = uVar7;
    iVar5 = 1;
    piVar14 = piVar11 + 3;
    while (iVar5 <= (int)(uint)*(byte *)(piVar11 + 10)) {
      iVar10 = *piVar14;
      iVar5 = iVar5 + 1;
      iVar4 = *(int *)(iVar9 + iVar10 * 8);
      iVar8 = iVar9 + iVar10 * 8;
      if (iVar4 < (int)puVar2[1]) {
        puVar2[1] = iVar4;
      }
      else {
        puVar2[1] = puVar2[1];
      }
      iVar4 = *(int *)(iVar8 + 4);
      if (iVar4 < (int)puVar2[2]) {
        puVar2[2] = iVar4;
      }
      else {
        puVar2[2] = puVar2[2];
      }
      iVar4 = *(int *)(iVar9 + iVar10 * 8);
      if ((int)puVar2[3] < iVar4) {
        puVar2[3] = iVar4;
      }
      else {
        puVar2[3] = puVar2[3];
      }
      iVar4 = *(int *)(iVar8 + 4);
      if ((int)puVar2[4] < iVar4) {
        puVar2[4] = iVar4;
        piVar14 = piVar14 + 1;
      }
      else {
        puVar2[4] = puVar2[4];
        piVar14 = piVar14 + 1;
      }
    }
  }
  else {
    iVar9 = *piVar11;
    iVar5 = piVar11[1];
    iVar10 = 1;
    *puVar2 = 1;
    iVar4 = iVar9;
    iVar8 = iVar5;
    while (iVar10 < param_3) {
      piVar11 = param_2 + iVar10;
      iVar10 = iVar10 + 1;
      iVar13 = *(int *)*piVar11;
      iVar12 = ((int *)*piVar11)[1];
      if (iVar13 <= iVar4) {
        iVar4 = iVar13;
      }
      if (iVar12 <= iVar5) {
        iVar5 = iVar12;
      }
      if (iVar9 < iVar13) {
        iVar9 = iVar13;
      }
      if (iVar8 < iVar12) {
        iVar8 = iVar12;
      }
    }
    iVar10 = 0;
    bVar1 = iVar8 - iVar5 < iVar9 - iVar4;
    if (bVar1) {
      iVar9 = iVar4 + iVar9;
    }
    else {
      iVar5 = iVar5 + iVar8;
      iVar9 = iVar5;
    }
    iVar8 = param_3 + -1;
    iVar4 = (uint)!bVar1 * 4;
    while (iVar10 < iVar8) {
      piVar11 = param_2 + iVar10;
      do {
        iVar5 = *piVar11;
        if (iVar9 >> 1 < *(int *)(iVar5 + iVar4)) {
          piVar14 = param_2 + iVar8;
          goto LAB_41babdda;
        }
        iVar10 = iVar10 + 1;
        iVar12 = iVar10;
        piVar11 = piVar11 + 1;
      } while (iVar8 != iVar10);
LAB_41babdf6:
      iVar8 = iVar12;
      iVar5 = iVar8;
    }
    if (iVar10 == param_3) {
      iVar10 = iVar10 >> 1;
    }
    uVar3 = FUN_41babcda(param_1,param_2,iVar10,iVar5,param_4);
    puVar2[5] = uVar3;
    iVar5 = FUN_41babcda(param_1,param_2 + iVar10,param_3 - iVar10);
    iVar8 = puVar2[5];
    iVar9 = *(int *)(iVar8 + 4);
    iVar4 = *(int *)(iVar5 + 4);
    puVar2[6] = iVar5;
    if (iVar4 < iVar9) {
      puVar2[1] = iVar4;
    }
    else {
      puVar2[1] = iVar9;
    }
    if (*(int *)(iVar5 + 8) < *(int *)(iVar8 + 8)) {
      puVar2[2] = *(int *)(iVar5 + 8);
    }
    else {
      puVar2[2] = *(int *)(iVar8 + 8);
    }
    if (*(int *)(iVar8 + 0xc) < *(int *)(iVar5 + 0xc)) {
      puVar2[3] = *(int *)(iVar5 + 0xc);
    }
    else {
      puVar2[3] = *(int *)(iVar8 + 0xc);
    }
    if (*(int *)(iVar8 + 0x10) < *(int *)(iVar5 + 0x10)) {
      puVar2[4] = *(int *)(iVar5 + 0x10);
    }
    else {
      puVar2[4] = *(int *)(iVar8 + 0x10);
    }
  }
  return puVar2;
LAB_41babdda:
  iVar12 = iVar8;
  if (iVar8 <= iVar10) goto LAB_41babdf6;
  if (*(int *)(*piVar14 + iVar4) <= iVar9 >> 1) {
    *piVar11 = *piVar14;
    *piVar14 = iVar5;
    goto LAB_41babdf6;
  }
  iVar8 = iVar8 + -1;
  piVar14 = piVar14 + -1;
  goto LAB_41babdda;
}
