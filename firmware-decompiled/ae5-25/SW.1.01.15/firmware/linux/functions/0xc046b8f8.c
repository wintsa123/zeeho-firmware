// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：lru_deactivate_fn
// 地址：0xc046b8f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void lru_deactivate_fn(uint *param_1,undefined4 *param_2)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iStack_30;
  int iStack_2c;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar3 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar3 = param_1;
  }
  if ((int)(*puVar3 << 0x1a) < 0) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar3 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar3 = param_1;
    }
    if ((int)(*puVar3 << 0x19) < 0) {
      if ((int)(param_1[5] << 0x1f) < 0) {
        puVar3 = (uint *)(param_1[5] - 1);
      }
      else {
        puVar3 = param_1;
      }
      if (-1 < (int)(*puVar3 << 0xc)) {
        if ((int)(param_1[5] << 0x1f) < 0) {
          puVar3 = (uint *)(param_1[5] - 1);
        }
        else {
          puVar3 = param_1;
        }
        uVar2 = ~(*puVar3 >> 0x12) & 1;
        if ((int)(param_1[5] << 0x1f) < 0) {
          puVar3 = (uint *)(param_1[5] - 1);
        }
        else {
          puVar3 = param_1;
        }
        if ((~(*puVar3 >> 0x12) & 1) == 0) {
          iVar5 = 8;
          piVar11 = (int *)&DAT_c08423b0;
          iVar4 = 0x670;
          iVar9 = 2;
          iVar8 = 4;
          iVar6 = 0x674;
          iStack_2c = 1;
          iStack_30 = 0;
          puVar12 = param_2;
        }
        else {
          piVar11 = (int *)&DAT_c08423b8;
          puVar12 = param_2 + 4;
          iStack_2c = 3;
          iVar5 = 0x10;
          iVar4 = 0x678;
          iVar9 = 4;
          iVar8 = 0xc;
          iVar6 = 0x67c;
          iStack_30 = 2;
        }
        puVar3 = (uint *)param_1[6];
        uVar10 = param_1[5];
        piVar7 = (int *)((int)param_2 + iVar6 + -0x628);
        HintPreloadData(piVar7);
        *(uint **)(uVar10 + 4) = puVar3;
        *puVar3 = uVar10;
        param_1[5] = 0x100;
        param_1[6] = 0x200;
        uVar10 = *param_1;
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + -1;
        piVar7 = (int *)(&DAT_c08423b0 + iVar8);
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + -1;
        piVar7 = param_2 + ((int)uVar10 >> 0x1f) * -0xb8 + iVar9 + -0xe2;
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + -1;
        piVar7 = (int *)(&DAT_c0842418 + iVar5);
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + -1;
        if ((int)(param_1[5] << 0x1f) < 0) {
          puVar3 = (uint *)(param_1[5] - 1);
        }
        else {
          puVar3 = param_1;
        }
        disableIRQinterrupts();
        *puVar3 = *puVar3 & 0xffffffbf;
        if ((int)(param_1[5] << 0x1f) < 0) {
          puVar3 = (uint *)(param_1[5] - 1);
        }
        else {
          puVar3 = param_1;
        }
        disableIRQinterrupts();
        *puVar3 = *puVar3 & 0xfffffffb;
        piVar7 = (int *)((int)param_2 + iVar4 + -0x628);
        uVar10 = *param_1;
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        HintPreloadData(piVar11);
        do {
          ExclusiveAccess(piVar11);
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = *piVar11 + 1;
        piVar11 = param_2 + ((int)uVar10 >> 0x1f) * -0xb8 + iStack_2c + -0xe2;
        HintPreloadData(piVar11);
        do {
          ExclusiveAccess(piVar11);
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = *piVar11 + 1;
        piVar11 = (int *)(&DAT_c0842418 + iVar8);
        HintPreloadData(piVar11);
        do {
          ExclusiveAccess(piVar11);
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = *piVar11 + 1;
        uVar10 = param_2[iStack_30 * 2];
        *(uint **)(uVar10 + 4) = param_1 + 5;
        param_1[5] = uVar10;
        param_1[6] = (uint)puVar12;
        *puVar12 = param_1 + 5;
        param_2[uVar2 + 0xc] = param_2[uVar2 + 0xc] + 1;
        return;
      }
    }
  }
  return;
}
