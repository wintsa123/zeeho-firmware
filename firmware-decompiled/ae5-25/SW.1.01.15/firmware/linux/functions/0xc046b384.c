// 功能：功能未能确认；可见对 disableIRQinterrupts、HintPreloadData 的调用。
// 名称：__page_cache_release
// 地址：0xc046b384
// 组件：Linux
// 反编译器：Ghidra 12.2

void __page_cache_release(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar1 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar1 = param_1;
  }
  if (-1 < (int)(*puVar1 << 0x1a)) {
    return;
  }
  disableIRQinterrupts();
  iVar8 = (&DAT_c0833ed0)[((int)*param_1 >> 0x1f) * -0xb8];
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar1 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar1 = param_1;
  }
  *puVar1 = *puVar1 & 0xffffffdf;
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar1 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar1 = param_1;
  }
  puVar3 = (uint *)param_1[5];
  if ((*puVar1 & 0x80000) == 0) {
    if ((int)puVar3 << 0x1f < 0) {
      puVar1 = (uint *)((int)puVar3 + -1);
    }
    else {
      puVar1 = param_1;
    }
    if ((~(*puVar1 >> 0x12) & 1) == 0) {
      iVar2 = 4;
      iVar9 = 1;
      iVar5 = 0;
    }
    else {
      iVar2 = 0xc;
      iVar9 = 3;
      iVar5 = 2;
    }
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar1 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar1 = param_1;
    }
    if ((int)(*puVar1 << 0x19) < 0) {
      iVar6 = iVar9 + 0x19c;
      iVar9 = iVar9 + 1;
      iVar6 = iVar6 * 4;
      if ((int)(param_1[5] << 0x1f) < 0) {
        puVar1 = (uint *)(param_1[5] - 1);
      }
      else {
        puVar1 = param_1;
      }
      *puVar1 = *puVar1 & 0xffffffbf;
      iVar5 = iVar2;
      iVar2 = iVar6 + -0x66c;
    }
    else {
      iVar6 = (iVar5 + 0x19c) * 4;
      iVar5 = iVar6 + -0x670;
    }
  }
  else {
    bVar10 = (int)puVar3 << 0x1f < 0;
    iVar2 = 0x14;
    if (bVar10) {
      puVar3 = (uint *)((int)puVar3 + -1);
    }
    iVar9 = 5;
    if (!bVar10) {
      puVar3 = param_1;
    }
    iVar5 = 0x10;
    iVar6 = 0x680;
    *puVar3 = *puVar3 & 0xfff7ffff;
  }
  puVar1 = (uint *)param_1[6];
  piVar4 = (int *)(iVar8 + iVar6);
  uVar7 = param_1[5];
  HintPreloadData(piVar4);
  *(uint **)(uVar7 + 4) = puVar1;
  *puVar1 = uVar7;
  uVar7 = *param_1;
  param_1[5] = 0x100;
  param_1[6] = 0x200;
  do {
    ExclusiveAccess(piVar4);
    bVar10 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar10);
  *piVar4 = *piVar4 + -1;
  piVar4 = (int *)(&DAT_c08423b0 + iVar5);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar10 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar10);
  *piVar4 = *piVar4 + -1;
  piVar4 = (int *)(iVar8 + (((int)uVar7 >> 0x1f) * -0xb8 + iVar9 + 0xa8) * 4);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar10 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar10);
  *piVar4 = *piVar4 + -1;
  piVar4 = (int *)(&DAT_c0842418 + iVar2);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar10 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar10);
  *piVar4 = *piVar4 + -1;
  return;
}
