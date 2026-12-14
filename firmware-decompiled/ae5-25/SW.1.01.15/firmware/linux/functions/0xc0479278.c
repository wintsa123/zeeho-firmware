// 功能：在 VMA 内按页表逐级查找地址的 struct page：处理缺页、hugepage、device 私有页、PTE 权限及 COW，按 FOLL_* 标志决定是否可写/锁定，返回页指针或错误指针。
// 名称：follow_page_mask
// 地址：0xc0479278
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * follow_page_mask(int param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  char cVar10;
  byte in_Q;

  iVar2 = *(int *)(param_1 + 0x20);
  *param_4 = 0;
  iVar2 = *(int *)(iVar2 + 0x24);
  puVar7 = (uint *)(iVar2 + (param_2 >> 0x15) * 8);
  uVar5 = *(uint *)(iVar2 + (param_2 >> 0x15) * 8);
  if ((uVar5 != 0) && (uVar3 = *(undefined4 *)(param_1 + 0x20), -1 < (int)(uVar5 << 0x1e))) {
    iVar2 = ((param_2 & 0x1fffff) >> 0xc) * 4;
    do {
      iVar6 = (uVar5 & 0xfffff000) + 0x7f000000;
      puVar9 = (uint *)(iVar6 + iVar2);
      uVar5 = *(uint *)(iVar6 + iVar2);
      if ((int)(uVar5 << 0x1f) < 0) {
        uVar8 = param_3 & 1;
        if ((uVar8 != 0) && ((int)(uVar5 << 0x18) < 0)) {
          if ((~param_3 & 0x4010) != 0) {
            return (uint *)0x0;
          }
          if (-1 < (int)(uVar5 << 0x19)) {
            return (uint *)0x0;
          }
        }
        puVar7 = (uint *)vm_normal_page(param_1,param_2);
        if (puVar7 != (uint *)0x0) {
LAB_c0479340:
          if ((int)(param_3 << 0x1d) < 0) {
            if ((int)(puVar7[5] << 0x1f) < 0) {
              puVar9 = (uint *)(puVar7[5] - 1);
            }
            else {
              puVar9 = puVar7;
            }
            if ((int)puVar9[4] < 1) {
              if (DAT_c0834762 == '\0') {
                DAT_c0834762 = 1;
                warn_slowpath_null("include/linux/mm.h",0x30e);
                return (uint *)&DAT_fffffff4;
              }
              return (uint *)&DAT_fffffff4;
            }
            puVar9 = puVar9 + 4;
            HintPreloadData(puVar9);
            do {
              ExclusiveAccess(puVar9);
              bVar1 = (bool)hasExclusiveAccess(puVar9);
            } while (!bVar1);
            *puVar9 = *puVar9 + 1;
          }
          cVar10 = '\0';
          if ((int)(param_3 << 0x1e) < 0) {
            cVar10 = '\0';
            if ((uVar8 != 0) && (-1 < (int)(uVar5 << 0x19))) {
              if ((int)(puVar7[5] << 0x1f) < 0) {
                puVar9 = (uint *)(puVar7[5] - 1);
              }
              else {
                puVar9 = puVar7;
              }
              if (-1 < (int)(*puVar9 << 0x1b)) {
                set_page_dirty(puVar7);
              }
            }
            mark_page_accessed(puVar7);
          }
          if (-1 < (int)(param_3 << 0x13)) {
            return puVar7;
          }
          if (-1 < *(int *)(param_1 + 0x28) << 0x12) {
            return puVar7;
          }
          if (puVar7[1] == 0) {
            return puVar7;
          }
          uVar5 = puVar7[5];
          iVar2 = uVar5 << 0x1f;
          if (iVar2 < 0) {
            puVar9 = (uint *)(uVar5 - 1);
          }
          else {
            puVar9 = puVar7;
          }
          disableIRQinterrupts();
          uVar4 = *puVar9;
          uVar8 = uVar4 | 1;
          *puVar9 = uVar8;
          if ((int)(uVar4 << 0x1f) < 0) {
            return puVar7;
          }
          lru_add_drain(uVar8,(uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 |
                                           ((uVar5 & 2) != 0) << 2 | cVar10 << 1 | in_Q) << 0x1b);
          mlock_vma_page(puVar7);
          unlock_page(puVar7);
          return puVar7;
        }
        if (-1 < (int)(param_3 << 0x1c)) {
          if (DAT_c0800960 == uVar5 >> 0xc) {
            puVar7 = (uint *)(_DAT_c08424f8 + (uVar5 >> 0xc) * 0x20);
            goto LAB_c0479340;
          }
          if ((param_3 & 4) == 0) {
            if ((int)(param_3 << 0x1e) < 0) {
              uVar5 = *puVar9;
              if (uVar8 == 0) {
                uVar8 = uVar5;
              }
              else {
                uVar8 = uVar5 | 0x40;
              }
              uVar4 = uVar8 | 2;
              if (uVar5 != uVar4) {
                uVar3 = 0;
                if ((param_2 < 0xbf000000) && ((uVar8 & 0x103 | 2) == 0x103)) {
                  __sync_icache_dcache(uVar4);
                  uVar3 = 0x800;
                }
                (*DAT_c078d024)(puVar9,uVar4,uVar3);
                return (uint *)0xffffffef;
              }
            }
            return (uint *)0xffffffef;
          }
        }
        return (uint *)0xfffffff2;
      }
      if ((((param_3 & 0x400) == 0) || (uVar5 == 0)) || (1 < ((uVar5 & 0x7f) >> 2) - 0x1e)) {
        if (uVar5 != 0) {
          return (uint *)0x0;
        }
        break;
      }
      migration_entry_wait(uVar3,puVar7,param_2);
      uVar5 = *puVar7;
    } while ((uVar5 & 2) == 0);
  }
  if (((int)(param_3 << 0x1c) < 0) &&
     ((*(int *)(param_1 + 0x48) == 0 || (*(int *)(*(int *)(param_1 + 0x48) + 0x10) == 0)))) {
    return (uint *)0xfffffff2;
  }
  return (uint *)0x0;
}
