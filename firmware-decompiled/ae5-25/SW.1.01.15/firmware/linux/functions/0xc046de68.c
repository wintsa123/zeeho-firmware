// 功能：从 LRU 隔离指定页：处理复合页尾页告警，尝试锁定并重新检查页状态。
// 名称：isolate_lru_page
// 地址：0xc046de68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 isolate_lru_page(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;

  if (((int)(param_1[5] << 0x1f) < 0) &&
     (iVar5 = ___ratelimit(&DAT_c0818980,"isolate_lru_page",param_3,param_1[5],param_4), iVar5 != 0)
     ) {
    warn_slowpath_fmt("mm/vmscan.c",0x629,"trying to isolate tail page");
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar7 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar7 = param_1;
  }
  if (-1 < (int)(*puVar7 << 0x1a)) {
    return 0xfffffff0;
  }
  disableIRQinterrupts();
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar7 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar7 = param_1;
  }
  if (-1 < (int)(*puVar7 << 0x1a)) {
    enableIRQinterrupts();
    return 0xfffffff0;
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar7 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar7 = param_1;
  }
  if ((int)(*puVar7 << 0xc) < 0) {
    iVar4 = 0x14;
    iVar9 = 5;
    iVar2 = 0x680;
    iVar5 = 0x10;
  }
  else {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar7 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar7 = param_1;
    }
    if ((~(*puVar7 >> 0x12) & 1) == 0) {
      iVar4 = 0;
      iVar5 = 4;
      iVar9 = 1;
    }
    else {
      iVar4 = 2;
      iVar5 = 0xc;
      iVar9 = 3;
    }
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar7 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar7 = param_1;
    }
    if ((int)(*puVar7 << 0x19) < 0) {
      iVar2 = iVar9 + 0x19c;
      iVar9 = iVar9 + 1;
      iVar2 = iVar2 * 4;
      iVar4 = iVar2 + -0x66c;
    }
    else {
      iVar2 = iVar4 * 4 + 0x670;
      iVar4 = iVar5;
      iVar5 = iVar4 * 4;
    }
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar7 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar7 = param_1;
  }
  puVar7 = puVar7 + 4;
  HintPreloadData(puVar7);
  iVar6 = (&DAT_c0833ed0)[((int)*param_1 >> 0x1f) * -0xb8];
  do {
    ExclusiveAccess(puVar7);
    bVar1 = (bool)hasExclusiveAccess(puVar7);
  } while (!bVar1);
  *puVar7 = *puVar7 + 1;
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar7 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar7 = param_1;
  }
  disableIRQinterrupts();
  *puVar7 = *puVar7 & 0xffffffdf;
  puVar7 = (uint *)param_1[6];
  piVar3 = (int *)(iVar2 + iVar6);
  uVar8 = param_1[5];
  HintPreloadData(piVar3);
  *(uint **)(uVar8 + 4) = puVar7;
  *puVar7 = uVar8;
  uVar8 = *param_1;
  param_1[5] = 0x100;
  param_1[6] = 0x200;
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + -1;
  piVar3 = (int *)(&DAT_c08423b0 + iVar5);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + -1;
  piVar3 = (int *)(iVar6 + (((int)uVar8 >> 0x1f) * -0xb8 + iVar9 + 0xa8) * 4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + -1;
  piVar3 = (int *)(&DAT_c0842418 + iVar4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + -1;
  enableIRQinterrupts();
  return 0;
}
