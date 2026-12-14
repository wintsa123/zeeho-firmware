// 功能：pagevec 回调：将文件页降级为非活动页，清零 PG_referenced，处理 mapped 与 unevictable 情况。
// 名称：lru_deactivate_file_fn
// 地址：0xc046bbbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void lru_deactivate_file_fn(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  int iStack_34;
  int iStack_30;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar7 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar7 = param_1;
  }
  if (-1 < (int)(*puVar7 << 0x1a)) {
    return;
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar7 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar7 = param_1;
  }
  if ((int)(*puVar7 << 0xc) < 0) {
    return;
  }
  iVar1 = page_mapped(param_1);
  if (iVar1 != 0) {
    return;
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar7 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar7 = param_1;
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar4 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar4 = param_1;
  }
  puVar5 = (uint *)param_1[5];
  bVar14 = (int)puVar5 << 0x1f < 0;
  if (bVar14) {
    puVar5 = (uint *)((int)puVar5 + -1);
  }
  uVar3 = ~(*puVar4 >> 0x12) & 1;
  if (!bVar14) {
    puVar5 = param_1;
  }
  if ((~(*puVar5 >> 0x12) & 1) == 0) {
    iVar2 = 0x670;
    piVar9 = (int *)&DAT_c08423b0;
    iStack_34 = 4;
    iStack_30 = 1;
    iVar1 = 0;
    puVar11 = param_2;
  }
  else {
    piVar9 = (int *)&DAT_c08423b8;
    iVar1 = 2;
    puVar11 = param_2 + 4;
    iVar2 = 0x678;
    iStack_34 = 0xc;
    iStack_30 = 3;
  }
  puVar4 = (uint *)param_1[6];
  uVar13 = param_1[5];
  iVar12 = (*puVar7 >> 6 & 1) + iVar1;
  *(uint **)(uVar13 + 4) = puVar4;
  iVar6 = (iVar12 + 0x19c) * 4;
  *puVar4 = uVar13;
  piVar10 = param_2 + iVar12 + 0x12;
  uVar13 = *param_1;
  HintPreloadData(piVar10);
  param_1[5] = 0x100;
  param_1[6] = 0x200;
  do {
    ExclusiveAccess(piVar10);
    bVar14 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar14);
  *piVar10 = *piVar10 + -1;
  piVar10 = (int *)(iVar6 + -0x3f7be2c0);
  HintPreloadData(piVar10);
  do {
    ExclusiveAccess(piVar10);
    bVar14 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar14);
  *piVar10 = *piVar10 + -1;
  piVar10 = param_2 + ((int)uVar13 >> 0x1f) * -0xb8 + iVar12 + -0xe1;
  HintPreloadData(piVar10);
  do {
    ExclusiveAccess(piVar10);
    bVar14 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar14);
  *piVar10 = *piVar10 + -1;
  piVar10 = (int *)(iVar6 + -0x3f7be254);
  HintPreloadData(piVar10);
  do {
    ExclusiveAccess(piVar10);
    bVar14 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar14);
  *piVar10 = *piVar10 + -1;
  if ((param_1[5] & 1) == 0) {
    puVar7 = param_1;
  }
  else {
    puVar7 = (uint *)(param_1[5] - 1);
  }
  disableIRQinterrupts();
  *puVar7 = *puVar7 & 0xffffffbf;
  if ((param_1[5] & 1) == 0) {
    puVar7 = param_1;
  }
  else {
    puVar7 = (uint *)(param_1[5] - 1);
  }
  disableIRQinterrupts();
  *puVar7 = *puVar7 & 0xfffffffb;
  piVar10 = (int *)((int)param_2 + iVar2 + -0x628);
  puVar7 = param_1 + 5;
  uVar13 = *param_1;
  HintPreloadData(piVar10);
  do {
    ExclusiveAccess(piVar10);
    bVar14 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar14);
  *piVar10 = *piVar10 + 1;
  HintPreloadData(piVar9);
  do {
    ExclusiveAccess(piVar9);
    bVar14 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar14);
  *piVar9 = *piVar9 + 1;
  piVar9 = param_2 + ((int)uVar13 >> 0x1f) * -0xb8 + iStack_30 + -0xe2;
  HintPreloadData(piVar9);
  do {
    ExclusiveAccess(piVar9);
    bVar14 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar14);
  *piVar9 = *piVar9 + 1;
  piVar9 = (int *)(&DAT_c0842418 + iStack_34);
  HintPreloadData(piVar9);
  do {
    ExclusiveAccess(piVar9);
    bVar14 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar14);
  *piVar9 = *piVar9 + 1;
  uVar13 = param_2[iVar1 * 2];
  *(uint **)(uVar13 + 4) = puVar7;
  param_1[5] = uVar13;
  param_1[6] = (uint)puVar11;
  *puVar11 = puVar7;
  if (-1 < (int)(*param_1 << 0x12)) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar4 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar4 = param_1;
    }
    if (-1 < (int)(*puVar4 << 0x1b)) {
      puVar4 = (uint *)param_1[6];
      uVar13 = param_1[5];
      *(uint **)(uVar13 + 4) = puVar4;
      *puVar4 = uVar13;
      puVar8 = (undefined4 *)param_2[iVar1 * 2 + 1];
      param_2[iVar1 * 2 + 1] = puVar7;
      param_1[5] = (uint)puVar11;
      param_1[6] = (uint)puVar8;
      *puVar8 = puVar7;
      goto LAB_c046be08;
    }
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    param_1 = (uint *)(param_1[5] - 1);
  }
  disableIRQinterrupts();
  *param_1 = *param_1 | 0x20000;
LAB_c046be08:
  param_2[uVar3 + 0xc] = param_2[uVar3 + 0xc] + 1;
  return;
}
