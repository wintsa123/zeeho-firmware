// 功能：在单个 VMA 中尝试解除页映射：检查 VMA/PTE 权限与迁移条件，处理 anon/file/swap/prot_numa/UNLOCK 分支，清除 PTE、更新 rss/mapcount、刷新 TLB，返回 SWAP_SUCCESS/FAILED/PAGED 结果。
// 名称：try_to_unmap_one
// 地址：0xc0481c38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 try_to_unmap_one(uint *param_1,int param_2,uint param_3,uint *param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 uStack_38;
  undefined1 auStack_2c [8];

  uVar9 = *param_4;
  iVar10 = *(int *)(param_2 + 0x20);
  if (((uVar9 & 4) != 0) && (-1 < *(int *)(param_2 + 0x28) << 0x12)) {
    return 1;
  }
  if ((int)(uVar9 << 0x1b) < 0) {
    if (((int)(*param_1 << 0x11) < 0) || ((int)(param_1[5] << 0x1f) < 0)) {
      iVar3 = __page_mapcount(param_1);
      if (iVar3 == 0) {
        return 1;
      }
    }
    else if (param_1[3] == 0xffffffff) {
      return 1;
    }
  }
  iVar3 = __page_check_address(param_1,iVar10,param_3,auStack_2c,0);
  if (iVar3 == 0) {
    return 1;
  }
  if (-1 < (int)(uVar9 << 0x17)) {
    if (*(int *)(param_2 + 0x28) << 0x12 < 0) {
      mlock_vma_page(param_1);
      return 3;
    }
    if ((uVar9 & 4) != 0) {
      return 1;
    }
  }
  if ((-1 < (int)(uVar9 << 0x16)) &&
     (iVar4 = ptep_clear_flush_young(param_2,param_3,iVar3), iVar4 != 0)) {
    return 2;
  }
  flush_cache_page(param_2,param_3,(int)param_1 - _DAT_c08424f8 >> 5);
  uVar5 = ptep_clear_flush(param_2,param_3,iVar3);
  if ((int)(uVar5 << 0x19) < 0) {
    set_page_dirty(param_1);
  }
  uVar6 = *(int *)(iVar10 + 0x148) + *(int *)(iVar10 + 0x144) + *(int *)(iVar10 + 0x150);
  if (*(uint *)(iVar10 + 0x4c) < uVar6) {
    *(uint *)(iVar10 + 0x4c) = uVar6;
  }
  uVar6 = param_1[5];
  if ((uVar9 & 2) == 0) {
    if ((int)(uVar6 << 0x1f) < 0) {
      puVar8 = (uint *)(uVar6 - 1);
    }
    else {
      puVar8 = param_1;
    }
    uVar6 = param_1[5];
    if ((puVar8[1] & 1) == 0) {
      if ((int)(uVar6 << 0x1f) < 0) {
        puVar8 = (uint *)(uVar6 - 1);
      }
      else {
        puVar8 = param_1;
      }
      if ((*puVar8 & 0x40000) == 0) {
        iVar3 = 0x144;
      }
      else {
        iVar3 = 0x150;
      }
      piVar7 = (int *)(iVar10 + iVar3);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = *piVar7 + -1;
    }
    else {
      if ((int)(uVar6 << 0x1f) < 0) {
        puVar8 = (uint *)(uVar6 - 1);
      }
      else {
        puVar8 = param_1;
      }
      if (((int)(*puVar8 << 0x1b) < 0) || (-1 < (int)(uVar9 << 0x1c))) {
        uVar9 = param_1[7];
        iVar4 = swap_duplicate(uVar9);
        if (iVar4 < 0) {
          uStack_38 = 0;
          if ((param_3 < 0xbf000000) && ((~uVar5 & 0x103) == 0)) {
            uStack_38 = 0x800;
            __sync_icache_dcache(uVar5);
          }
          (*DAT_c078d024)(iVar3,uVar5,uStack_38);
          return 2;
        }
        iVar4 = iVar10 + 0x44;
        if ((iVar4 == *(int *)(iVar10 + 0x44)) && (iVar4 == *(int *)(iVar10 + 0x44))) {
          *(int *)(DAT_c0818cf4 + 4) = iVar4;
          *(int *)(iVar10 + 0x44) = DAT_c0818cf4;
          *(int **)(iVar10 + 0x48) = &DAT_c0818cf4;
          DAT_c0818cf4 = iVar4;
        }
        piVar7 = (int *)(iVar10 + 0x148);
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = *piVar7 + -1;
        piVar7 = (int *)(iVar10 + 0x14c);
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = *piVar7 + 1;
        (*DAT_c078d024)(iVar3,uVar9 << 7 | (uVar9 >> 0x19) << 2,0);
      }
      else {
        piVar7 = (int *)(iVar10 + 0x148);
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = *piVar7 + -1;
        param_4[1] = param_4[1] + 1;
      }
    }
  }
  else {
    if ((int)(uVar6 << 0x1f) < 0) {
      puVar8 = (uint *)(uVar6 - 1);
    }
    else {
      puVar8 = param_1;
    }
    if ((~*puVar8 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0481eca);
      (*pcVar1)();
    }
    if ((uVar5 & 0x80) == 0) {
      uVar9 = 0x7c;
    }
    else {
      uVar9 = 0x78;
    }
    (*DAT_c078d024)(iVar3,uVar9 | ((int)param_1 - _DAT_c08424f8 >> 5) * 0x80);
  }
  page_remove_rmap(param_1,0);
  if ((int)(param_1[5] << 0x1f) < 0) {
    param_1 = (uint *)(param_1[5] - 1);
  }
  puVar8 = param_1 + 4;
  HintPreloadData(puVar8);
  do {
    ExclusiveAccess(puVar8);
    uVar9 = *puVar8;
    bVar2 = (bool)hasExclusiveAccess(puVar8);
  } while (!bVar2);
  *puVar8 = uVar9 - 1;
  if (uVar9 - 1 == 0) {
    __put_page(param_1);
  }
  return 1;
}
