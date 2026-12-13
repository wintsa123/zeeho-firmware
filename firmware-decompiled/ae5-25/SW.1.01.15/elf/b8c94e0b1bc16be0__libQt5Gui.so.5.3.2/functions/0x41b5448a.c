// 功能：QFontEngineMultiQPA：设置 FallbackFamiliesList。
// 名称：setFallbackFamiliesList
// 地址：0x41b5448a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMultiQPA::setFallbackFamiliesList(QStringList const&) */

void QFontEngineMultiQPA::setFallbackFamiliesList(QStringList *param_1)

{
  int *piVar1;
  int *in_r1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_r2;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  QStringList *pQVar10;
  QStringList *pQVar11;
  int *local_1c [2];

  pQVar10 = param_1 + 0x88;
  pQVar11 = param_1;
  local_1c[0] = in_r1;
  piVar1 = (int *)FUN_41b54af6(pQVar10);
  iVar4 = *(int *)(param_1 + 0x8c);
  iVar9 = *piVar1;
  if (iVar4 != *in_r1) {
    FUN_41ada9fe(local_1c);
    piVar1 = *(int **)(param_1 + 0x8c);
    *(int **)(param_1 + 0x8c) = local_1c[0];
    local_1c[0] = piVar1;
    FUN_41ada9e8(local_1c);
    iVar4 = extraout_r2;
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
  iVar2 = *(int *)(*(int *)(param_1 + 0x8c) + 0xc);
  if (iVar2 == iVar6) {
    FUN_41ad6cfe(param_1 + 0x8c,iVar9 + 0xc,iVar4,iVar6,pQVar11);
    iVar4 = FUN_41b54af6(pQVar10);
    *(int *)(iVar4 + 4) = iVar9;
    FUN_41ade9bc(iVar9 + 8);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x88);
    uVar3 = (iVar2 - iVar6) + 1;
    uVar7 = 0;
    if ((int)uVar3 < 0) {
      uVar3 = *(uint *)(iVar4 + 4);
    }
    uVar5 = *(uint *)(iVar4 + 8) & 0x7fffffff;
    if ((int)uVar5 < (int)uVar3) {
      uVar7 = 8;
      uVar5 = uVar3;
    }
    else if (((-1 < *(char *)(iVar4 + 0xb)) && ((int)uVar3 < *(int *)(iVar4 + 4))) &&
            ((int)uVar3 < (int)uVar5 >> 1)) {
      uVar7 = 8;
      uVar5 = uVar3;
    }
    FUN_41b0fdd4(pQVar10,uVar3,uVar5,uVar7);
    iVar4 = *(int *)(param_1 + 0x88);
    if (*(int *)(iVar4 + 4) != 0) {
      iVar2 = *(int *)(iVar4 + 0xc);
      puVar8 = (undefined4 *)(iVar2 + *(int *)(iVar4 + 4) * 4 + iVar4);
      while ((undefined4 *)(iVar4 + iVar2) != puVar8) {
        puVar8 = puVar8 + -1;
        *puVar8 = 0;
      }
    }
    piVar1 = (int *)FUN_41b54af6(pQVar10);
    *piVar1 = iVar9;
  }
  param_1[0x94] = (QStringList)0x1;
  return;
}
