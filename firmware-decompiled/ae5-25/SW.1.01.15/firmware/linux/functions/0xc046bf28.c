// 功能：将页激活到活动 LRU：处理 PG_lru 状态，必要时从非活动链表移到活动链表并更新计数。
// 名称：activate_page
// 地址：0xc046bf28
// 组件：Linux
// 反编译器：Ghidra 12.2

void activate_page(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iStack_2c;

  uVar2 = *param_1;
  if ((int)(param_1[5] << 0x1f) < 0) {
    param_1 = (uint *)(param_1[5] - 1);
  }
  disableIRQinterrupts();
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar9 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar9 = param_1;
  }
  if ((int)(*puVar9 << 0x1a) < 0) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar9 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar9 = param_1;
    }
    if (-1 < (int)(*puVar9 << 0x19)) {
      if ((int)(param_1[5] << 0x1f) < 0) {
        puVar9 = (uint *)(param_1[5] - 1);
      }
      else {
        puVar9 = param_1;
      }
      if (-1 < (int)(*puVar9 << 0xc)) {
        if ((int)(param_1[5] << 0x1f) < 0) {
          puVar9 = (uint *)(param_1[5] - 1);
        }
        else {
          puVar9 = param_1;
        }
        uVar4 = *puVar9;
        if ((int)(param_1[5] << 0x1f) < 0) {
          puVar9 = (uint *)(param_1[5] - 1);
        }
        else {
          puVar9 = param_1;
        }
        if ((int)(*puVar9 << 0xd) < 0) {
          iVar11 = 8;
          piVar7 = (int *)&DAT_c08423b0;
          iStack_2c = 2;
          iVar13 = 8;
          iVar6 = 0x674;
          iVar14 = 4;
          iVar8 = 1;
          iVar5 = 0x670;
        }
        else {
          piVar7 = (int *)&DAT_c08423b8;
          iVar6 = 0x67c;
          iStack_2c = 4;
          iVar14 = 0xc;
          iVar8 = 3;
          iVar11 = 0x10;
          iVar13 = 0x18;
          iVar5 = 0x678;
        }
        puVar9 = (uint *)param_1[6];
        uVar12 = param_1[5];
        iVar3 = (&DAT_c0833ed0)[((int)uVar2 >> 0x1f) * -0xb8];
        *(uint **)(uVar12 + 4) = puVar9;
        *puVar9 = uVar12;
        piVar10 = (int *)(iVar3 + iVar5);
        uVar2 = *param_1;
        HintPreloadData(piVar10);
        param_1[5] = 0x100;
        param_1[6] = 0x200;
        do {
          ExclusiveAccess(piVar10);
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = *piVar10 + -1;
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + -1;
        piVar7 = (int *)(iVar3 + (((int)uVar2 >> 0x1f) * -0xb8 + iVar8 + 0xa8) * 4);
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + -1;
        piVar7 = (int *)(&DAT_c0842418 + iVar14);
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + -1;
        if ((int)(param_1[5] << 0x1f) < 0) {
          puVar9 = (uint *)(param_1[5] - 1);
        }
        else {
          puVar9 = param_1;
        }
        disableIRQinterrupts();
        *puVar9 = *puVar9 | 0x40;
        piVar7 = (int *)(iVar6 + iVar3);
        uVar2 = *param_1;
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        piVar7 = (int *)(&DAT_c08423b0 + iVar14);
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        piVar7 = (int *)(iVar3 + (((int)uVar2 >> 0x1f) * -0xb8 + iStack_2c + 0xa8) * 4);
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        piVar7 = (int *)(&DAT_c0842418 + iVar11);
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        uVar2 = *(uint *)(iVar3 + iVar8 * 8 + 0x628);
        iVar5 = iVar3 + (~(uVar4 >> 0x12) & 1) * 4;
        *(uint **)(uVar2 + 4) = param_1 + 5;
        param_1[5] = uVar2;
        param_1[6] = iVar3 + 0x628 + iVar13;
        *(uint **)(iVar3 + 0x628 + iVar13) = param_1 + 5;
        *(int *)(iVar5 + 0x658) = *(int *)(iVar5 + 0x658) + 1;
        *(int *)(iVar5 + 0x650) = *(int *)(iVar5 + 0x650) + 1;
        enableIRQinterrupts();
        return;
      }
    }
  }
  enableIRQinterrupts();
  return;
}
