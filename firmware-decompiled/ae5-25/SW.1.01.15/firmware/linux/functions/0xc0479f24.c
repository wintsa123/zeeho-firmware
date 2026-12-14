// 功能：COW 写保护复制路径：分配新匿名页并 copy_user_highpage 复制旧页，为新页建立 anon rmap/swapbacked 标志与页锁，替换 PTE 为可写并刷 TLB，最后释放旧页引用。
// 名称：wp_page_copy
// 地址：0xc0479f24
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int wp_page_copy(int *param_1,uint param_2,uint *param_3)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  byte in_Q;
  int iStack_30;
  int iStack_2c;

  iVar9 = *param_1;
  iVar10 = *(int *)(iVar9 + 0x20);
  iStack_30 = anon_vma_prepare(iVar9);
  if (iStack_30 == 0) {
    if (DAT_c0800960 == param_2 >> 0xc) {
      iVar6 = param_1[1];
      puVar2 = (uint *)__alloc_pages_nodemask(0x24200ca,0,&DAT_c0834478);
      if (puVar2 == (uint *)0x0) goto LAB_c047a11c;
      (*DAT_c078d034)(puVar2,iVar6);
    }
    else {
      puVar2 = (uint *)__alloc_pages_nodemask(0x24200ca,0,&DAT_c0834478);
      if (puVar2 == (uint *)0x0) goto LAB_c047a11c;
      uVar3 = param_1[1];
      if (param_3 == (uint *)0x0) {
        iVar6 = *(int *)(((uint)&iStack_30 & 0xffffe000) + 0xc);
        *(int *)(iVar6 + 0x468) = *(int *)(iVar6 + 0x468) + 1;
        iStack_2c = ((int)puVar2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
        iVar6 = arm_copy_from_user(iStack_2c,uVar3 & 0xfffff000,0x1000);
        if (iVar6 != 0) {
          __memzero(iStack_2c,0x1000);
        }
        iVar6 = *(int *)(((uint)&iStack_30 & 0xffffe000) + 0xc);
        *(int *)(iVar6 + 0x468) = *(int *)(iVar6 + 0x468) + -1;
        if (*(int *)(*(int *)(((uint)&iStack_30 & 0xffffe000) + 0xc) + 0x468) < 0) {
          warn_slowpath_null("include/linux/uaccess.h",0x12);
        }
        flush_dcache_page(puVar2);
      }
      else {
        (*DAT_c078d038)(puVar2,param_3,uVar3,iVar9);
      }
    }
    *puVar2 = *puVar2 | 8;
    uVar5 = *(uint *)param_1[3];
    uVar3 = (param_1[1] & 0x1fffffU) >> 0xc;
    param_1[5] = iVar10 + 0x38;
    iVar6 = (uVar5 & 0xfffff000) + 0x7f000000;
    param_1[4] = iVar6 + uVar3 * 4;
    if (*(uint *)(iVar6 + uVar3 * 4) == param_2) {
      if (param_3 == (uint *)0x0) {
        piVar8 = (int *)(iVar10 + 0x148);
        HintPreloadData(piVar8);
        do {
          ExclusiveAccess(piVar8);
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = *piVar8 + 1;
      }
      else {
        if ((int)(param_3[5] << 0x1f) < 0) {
          puVar7 = (uint *)(param_3[5] - 1);
        }
        else {
          puVar7 = param_3;
        }
        if (-1 < (int)(puVar7[1] << 0x1f)) {
          if ((int)(param_3[5] << 0x1f) < 0) {
            puVar7 = (uint *)(param_3[5] - 1);
          }
          else {
            puVar7 = param_3;
          }
          if ((*puVar7 & 0x40000) == 0) {
            iVar6 = 0x144;
          }
          else {
            iVar6 = 0x150;
          }
          piVar8 = (int *)(iVar6 + iVar10);
          HintPreloadData(piVar8);
          do {
            ExclusiveAccess(piVar8);
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + -1;
          piVar8 = (int *)(iVar10 + 0x148);
          HintPreloadData(piVar8);
          do {
            ExclusiveAccess(piVar8);
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
        }
      }
      flush_cache_page(iVar9,param_1[1],param_2 >> 0xc);
      uVar3 = *(uint *)(iVar9 + 0x24);
      iVar10 = (int)puVar2 - _DAT_c08424f8;
      if (*(int *)(iVar9 + 0x28) << 0x1e < 0) {
        uVar3 = uVar3 & 0xffffff7f;
      }
      ptep_clear_flush(iVar9,param_1[1],param_1[4]);
      page_add_new_anon_rmap(puVar2,iVar9,param_1[1],0);
      uVar3 = uVar3 | (iVar10 >> 5) * 0x1000 | 0x40;
      lru_cache_add_active_or_unevictable(puVar2,iVar9);
      iVar10 = param_1[4];
      if (((uint)param_1[1] < 0xbf000000) && ((~uVar3 & 0x103) == 0)) {
        __sync_icache_dcache(uVar3);
        uVar4 = 0x800;
      }
      else {
        uVar4 = 0;
      }
      (*DAT_c078d024)(iVar10,uVar3,uVar4);
      if (param_3 == (uint *)0x0) {
        return 8;
      }
      page_remove_rmap(param_3,0);
      iStack_30 = 1;
      puVar2 = param_3;
    }
    if ((int)(puVar2[5] << 0x1f) < 0) {
      puVar2 = (uint *)(puVar2[5] - 1);
    }
    puVar7 = puVar2 + 4;
    HintPreloadData(puVar7);
    do {
      ExclusiveAccess(puVar7);
      uVar3 = *puVar7;
      bVar1 = (bool)hasExclusiveAccess(puVar7);
    } while (!bVar1);
    *puVar7 = uVar3 - 1;
    if (uVar3 - 1 == 0) {
      __put_page(puVar2);
    }
    if (param_3 != (uint *)0x0) {
      if ((iStack_30 != 0) && (*(int *)(iVar9 + 0x28) << 0x12 < 0)) {
        uVar3 = param_3[5];
        iVar9 = uVar3 << 0x1f;
        if (iVar9 < 0) {
          puVar2 = (uint *)(uVar3 - 1);
        }
        else {
          puVar2 = param_3;
        }
        disableIRQinterrupts();
        uVar5 = *puVar2;
        *puVar2 = uVar5 | 1;
        if ((int)(uVar5 << 0x1f) < 0) {
          __lock_page(param_3,(uint)(byte)((iVar9 < 0) << 4 | (iVar9 == 0) << 3 |
                                           ((uVar3 & 2) != 0) << 2 | in_Q) << 0x1b);
        }
        if ((int)(param_3[5] << 0x1f) < 0) {
          puVar2 = (uint *)(param_3[5] - 1);
        }
        else {
          puVar2 = param_3;
        }
        if ((int)(*puVar2 << 0xb) < 0) {
          munlock_vma_page(param_3);
        }
        unlock_page(param_3);
      }
      if ((int)(param_3[5] << 0x1f) < 0) {
        param_3 = (uint *)(param_3[5] - 1);
      }
      puVar2 = param_3 + 4;
      HintPreloadData(puVar2);
      do {
        ExclusiveAccess(puVar2);
        uVar3 = *puVar2;
        bVar1 = (bool)hasExclusiveAccess(puVar2);
      } while (!bVar1);
      *puVar2 = uVar3 - 1;
      if (uVar3 - 1 == 0) {
        __put_page(param_3);
      }
    }
    if (iStack_30 != 0) {
      return 8;
    }
  }
  else {
LAB_c047a11c:
    if (param_3 == (uint *)0x0) {
      return 1;
    }
    if ((int)(param_3[5] << 0x1f) < 0) {
      param_3 = (uint *)(param_3[5] - 1);
    }
    puVar2 = param_3 + 4;
    HintPreloadData(puVar2);
    do {
      ExclusiveAccess(puVar2);
      uVar3 = *puVar2;
      bVar1 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar1);
    *puVar2 = uVar3 - 1;
    if (uVar3 - 1 != 0) {
      return 1;
    }
    iStack_30 = 1;
    __put_page(param_3);
  }
  return iStack_30;
}
