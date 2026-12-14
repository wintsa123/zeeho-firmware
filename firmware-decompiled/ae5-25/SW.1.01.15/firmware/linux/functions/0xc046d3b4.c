// 功能：把活动页链表批量移入对应 LRU 链表，更新 lruvec 计数并处理 unevictable 页。
// 名称：move_active_pages_to_lru
// 地址：0xc046d3b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void move_active_pages_to_lru(int param_1,int *param_2,uint *param_3,int param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;

  puVar2 = (undefined4 *)(param_1 + param_4 * 8);
  iVar6 = (param_4 + 0x19c) * 4;
  iVar10 = param_1 + -0x628;
  piVar8 = (int *)(iVar6 + -0x3f7be2c0);
  piVar9 = (int *)(iVar10 + iVar6);
  piVar7 = (int *)(iVar6 + -0x3f7be254);
  while (param_2 != (int *)*param_2) {
    puVar3 = (uint *)param_2[1];
    puVar12 = puVar3 + -5;
    puVar11 = puVar12;
    if ((*puVar3 & 1) != 0) {
      puVar11 = (uint *)(*puVar3 - 1);
    }
    disableIRQinterrupts();
    *puVar11 = *puVar11 | 0x20;
    uVar4 = puVar3[-5];
    HintPreloadData(piVar9);
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    piVar5 = (int *)(iVar10 + (((int)uVar4 >> 0x1f) * -0xb8 + param_4 + 0xa9) * 4);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    uVar4 = *puVar3;
    puVar11 = (uint *)puVar3[1];
    *(uint **)(uVar4 + 4) = puVar11;
    *puVar11 = uVar4;
    uVar4 = *(uint *)(param_1 + param_4 * 8);
    *(uint **)(uVar4 + 4) = puVar3;
    *puVar3 = uVar4;
    puVar3[1] = (uint)puVar2;
    *puVar2 = puVar3;
    puVar11 = puVar3 + -1;
    HintPreloadData(puVar11);
    do {
      ExclusiveAccess(puVar11);
      uVar4 = *puVar11;
      bVar1 = (bool)hasExclusiveAccess(puVar11);
    } while (!bVar1);
    *puVar11 = uVar4 - 1;
    if (uVar4 - 1 == 0) {
      HintPreloadData(piVar9);
      if ((*puVar3 & 1) == 0) {
        puVar11 = puVar12;
      }
      else {
        puVar11 = (uint *)(*puVar3 - 1);
      }
      *puVar11 = *puVar11 & 0xffffffdf;
      if ((*puVar3 & 1) != 0) {
        puVar12 = (uint *)(*puVar3 - 1);
      }
      *puVar12 = *puVar12 & 0xffffffbf;
      uVar4 = *puVar3;
      puVar11 = (uint *)puVar3[1];
      *(uint **)(uVar4 + 4) = puVar11;
      *puVar11 = uVar4;
      uVar4 = puVar3[-5];
      *puVar3 = 0x100;
      puVar3[1] = 0x200;
      do {
        ExclusiveAccess(piVar9);
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = *piVar9 + -1;
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = *piVar8 + -1;
      piVar5 = (int *)(iVar10 + (((int)uVar4 >> 0x1f) * -0xb8 + param_4 + 0xa9) * 4);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + -1;
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + -1;
      if (((int)(puVar3[-5] << 0x11) < 0) || ((int)(*puVar3 << 0x1f) < 0)) {
        enableIRQinterrupts();
        (**(code **)(&DAT_c06d15d4 + (uint)(ushort)puVar3[9] * 4))();
        disableIRQinterrupts();
      }
      else {
        uVar4 = *param_3;
        *(uint **)(uVar4 + 4) = puVar3;
        *puVar3 = uVar4;
        puVar3[1] = (uint)param_3;
        *param_3 = (uint)puVar3;
      }
    }
  }
  return;
}
