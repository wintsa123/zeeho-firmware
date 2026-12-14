// 功能：批量 munlock 页向量处理：逐个检查页的 mlocked/mapcount 与 LRU 状态，把可处理页隔离，无法立即清除标记的页重新放回原 LRU；最后更新 NR_MLOCK 统计并释放引用。
// 名称：__munlock_pagevec
// 地址：0xc047d0c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __munlock_pagevec(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  bool bVar10;
  byte bVar11;
  uint in_cpsr;
  int aiStack_68 [17];

  iVar7 = *param_1;
  iVar6 = 0;
  iVar8 = -iVar7;
  aiStack_68[0] = 0;
  aiStack_68[1] = 0;
  disableIRQinterrupts();
  if (0 < iVar7) {
    piVar4 = param_1 + 1;
    do {
      piVar4 = piVar4 + 1;
      puVar9 = (uint *)*piVar4;
      if ((int)(puVar9[5] << 0x1f) < 0) {
        puVar5 = (uint *)(puVar9[5] - 1);
      }
      else {
        puVar5 = puVar9;
      }
      disableIRQinterrupts();
      uVar2 = *puVar5;
      *puVar5 = uVar2 & 0xffefffff;
      in_cpsr = in_cpsr & 0xffffff00;
      if ((int)(uVar2 << 0xb) < 0) {
        if ((int)(puVar9[5] << 0x1f) < 0) {
          puVar5 = (uint *)(puVar9[5] - 1);
        }
        else {
          puVar5 = puVar9;
        }
        if ((-1 < (int)(*puVar5 << 0x1a)) ||
           (iVar1 = __munlock_isolate_lru_page_part_0(puVar9), iVar1 == 0)) goto LAB_c047d0e6;
      }
      else {
        iVar8 = iVar8 + 1;
LAB_c047d0e6:
        iVar1 = *piVar4;
        *piVar4 = 0;
        aiStack_68[aiStack_68[0] + 2] = iVar1;
        aiStack_68[0] = aiStack_68[0] + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar7 != iVar6);
  }
  piVar4 = (int *)(param_2 + 700);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar10 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar10);
  *piVar4 = *piVar4 + iVar8;
  HintPreloadData(0xc0842434);
  do {
    ExclusiveAccess(0xc0842434);
    iVar6 = _DAT_c0842434 + iVar8;
    bVar10 = (bool)hasExclusiveAccess(0xc0842434);
  } while (!bVar10);
  enableIRQinterrupts();
  _DAT_c0842434 = iVar6;
  if (aiStack_68[0] == 0) {
    if (iVar7 < 1) {
      return;
    }
  }
  else {
    __pagevec_release(aiStack_68);
    if (iVar7 < 1) goto LAB_c047d286;
  }
  param_1 = param_1 + 1;
  iVar8 = 0;
  do {
    while( true ) {
      param_1 = param_1 + 1;
      puVar9 = (uint *)*param_1;
      if (puVar9 != (uint *)0x0) break;
LAB_c047d1fc:
      iVar8 = iVar8 + 1;
      if (iVar7 <= iVar8) goto LAB_c047d286;
    }
    if ((int)(puVar9[5] << 0x1f) < 0) {
      puVar5 = (uint *)(puVar9[5] - 1);
    }
    else {
      puVar5 = puVar9;
    }
    disableIRQinterrupts();
    uVar3 = *puVar5;
    *puVar5 = uVar3 | 1;
    uVar2 = in_cpsr & 0xffffff00;
    bVar11 = (in_cpsr >> 0x1b & 1) != 0;
    in_cpsr = uVar2;
    if ((int)(uVar3 << 0x1f) < 0) {
      __lock_page(puVar9);
      in_cpsr = uVar2;
    }
    if ((-1 < (int)(*puVar9 << 0x11)) && (-1 < (int)(puVar9[5] << 0x1f))) {
      if ((int)(puVar9[3] + 1) < 2) goto LAB_c047d242;
LAB_c047d1a2:
      if ((int)(puVar9[5] << 0x1f) < 0) {
        puVar5 = (uint *)(puVar9[5] - 1);
      }
      else {
        puVar5 = puVar9;
      }
      puVar5 = puVar5 + 4;
      HintPreloadData(puVar5);
      do {
        ExclusiveAccess(puVar5);
        bVar10 = (bool)hasExclusiveAccess(puVar5);
      } while (!bVar10);
      *puVar5 = *puVar5 + 1;
      __munlock_isolated_page(puVar9);
      unlock_page(puVar9);
      if ((int)(puVar9[5] << 0x1f) < 0) {
        puVar9 = (uint *)(puVar9[5] - 1);
      }
      puVar5 = puVar9 + 4;
      HintPreloadData(puVar5);
      do {
        ExclusiveAccess(puVar5);
        uVar2 = *puVar5;
        bVar10 = (bool)hasExclusiveAccess(puVar5);
      } while (!bVar10);
      *puVar5 = uVar2 - 1;
      if (uVar2 - 1 == 0) {
        __put_page(puVar9);
      }
      goto LAB_c047d1fc;
    }
    iVar6 = __page_mapcount(puVar9);
    if (1 < iVar6) goto LAB_c047d1a2;
LAB_c047d242:
    iVar6 = page_evictable(puVar9);
    if (iVar6 == 0) goto LAB_c047d1a2;
    bVar10 = SCARRY4(aiStack_68[0],1);
    aiStack_68[aiStack_68[0] + 2] = (int)puVar9;
    uVar2 = puVar9[5];
    iVar6 = uVar2 << 0x1f;
    if (iVar6 < 0) {
      puVar5 = (uint *)(uVar2 - 1);
    }
    else {
      puVar5 = puVar9;
    }
    disableIRQinterrupts();
    *puVar5 = *puVar5 & 0xfff7ffff;
    in_cpsr = in_cpsr & 0xffffff00;
    iVar8 = iVar8 + 1;
    aiStack_68[0] = aiStack_68[0] + 1;
    unlock_page(puVar9,(uint)(byte)((iVar6 < 0) << 4 | (iVar6 == 0) << 3 | ((uVar2 & 2) != 0) << 2 |
                                    bVar10 << 1 | bVar11) << 0x1b);
  } while (iVar8 < iVar7);
LAB_c047d286:
  if (aiStack_68[0] == 0) {
    return;
  }
  __pagevec_lru_add(aiStack_68);
  return;
}
