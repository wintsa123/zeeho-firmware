// 功能：功能未能确认；可见对 __cleancache_invalidate_inode、pagevec_lookup_entries 的调用。
// 名称：truncate_inode_pages_range
// 地址：0xc046cb9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void truncate_inode_pages_range
               (int *param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  code *pcVar9;
  uint unaff_r4;
  uint *puVar10;
  uint *puVar11;
  char *pcVar12;
  uint uVar13;
  byte in_Q;
  uint in_cpsr;
  uint *apuStack_b8 [2];
  uint uStack_b0;
  uint *puStack_ac;
  char *pcStack_a8;
  uint uStack_a4;
  uint auStack_a0 [14];
  uint auStack_68 [17];

  if (-1 < *(int *)(*(int *)(*param_1 + 0x1c) + 0x280)) {
    __cleancache_invalidate_inode();
  }
  if ((param_1[8] != 0) || (param_1[9] != 0)) {
    uVar6 = param_3 + 0xfff >> 0xc | (param_4 + (uint)(0xfffff000 < param_3)) * 0x100000;
    uStack_a4 = param_3 & 0xfff;
    if (param_6 == -1 && param_5 == 0xffffffff) {
      unaff_r4 = 0xffffffff;
    }
    pcStack_a8 = (char *)(param_5 + 1 & 0xfff);
    if (param_6 != -1 || param_5 != 0xffffffff) {
      unaff_r4 = param_5 + 1 >> 0xc | (param_6 + (uint)(0xfffffffe < param_5)) * 0x100000;
    }
    auStack_68[0] = 0;
    auStack_68[1] = 0;
    uStack_b0 = uVar6;
    if (uVar6 < unaff_r4) {
      puStack_ac = (uint *)0xc0752a04;
      do {
        uVar7 = unaff_r4 - uVar6;
        if (0xd < uVar7) {
          uVar7 = 0xe;
        }
        apuStack_b8[0] = auStack_a0;
        iVar3 = pagevec_lookup_entries(auStack_68,param_1,uVar6,uVar7);
        if (iVar3 == 0) break;
        puVar4 = auStack_68 + 1;
        uVar13 = 0;
        uVar7 = in_cpsr;
        if (auStack_68[0] != 0) {
          do {
            while( true ) {
              uVar6 = auStack_a0[uVar13];
              puVar4 = puVar4 + 1;
              puVar11 = (uint *)*puVar4;
              in_cpsr = uVar7;
              if (unaff_r4 <= uVar6) goto LAB_c046ccca;
              if (-1 < (int)puVar11 << 0x1e) break;
              uVar13 = uVar13 + 1;
              clear_exceptional_entry(param_1,uVar6,puVar11);
              in_cpsr = uVar7;
              if (auStack_68[0] <= uVar13) goto LAB_c046ccca;
            }
            uVar5 = puVar11[5];
            iVar3 = uVar5 << 0x1f;
            if (iVar3 < 0) {
              puVar10 = (uint *)(uVar5 - 1);
            }
            else {
              puVar10 = puVar11;
            }
            iVar3 = (uint)(byte)((iVar3 < 0) << 4 | (iVar3 == 0) << 3 | ((uVar5 & 2) != 0) << 2 |
                                 SBORROW4(unaff_r4,uVar6) << 1 | in_Q) << 0x1b;
            disableIRQinterrupts();
            uVar5 = *puVar10;
            *puVar10 = uVar5 | 1;
            in_cpsr = uVar7 & 0xffffff00;
            in_Q = (uVar7 >> 0x1b & 1) != 0;
            if (-1 < (int)(uVar5 << 0x1f)) {
              if (uVar6 != puVar11[2]) {
                warn_slowpath_null(puStack_ac,0x11e);
                iVar3 = extraout_r1_00;
              }
              if (-1 < (int)(*puVar11 << 0x12)) {
                truncate_inode_page(param_1,puVar11);
                iVar3 = extraout_r1;
              }
              unlock_page(puVar11,iVar3);
            }
            uVar13 = uVar13 + 1;
            uVar7 = in_cpsr;
          } while (uVar13 < auStack_68[0]);
        }
LAB_c046ccca:
        pagevec_remove_exceptionals(auStack_68);
        if (auStack_68[0] != 0) {
          __pagevec_release(auStack_68);
        }
        uVar6 = uVar6 + 1;
        _cond_resched();
      } while (uVar6 < unaff_r4);
    }
    uVar6 = uStack_b0;
    if ((uStack_a4 != 0) &&
       (puVar4 = (uint *)pagecache_get_page(param_1,uStack_b0 - 1,2,0), pcVar12 = pcStack_a8,
       puVar4 != (uint *)0x0)) {
      if (unaff_r4 < uVar6) {
        pcStack_a8 = (char *)0x0;
      }
      else {
        pcVar12 = (char *)0x1000;
      }
      if ((int)(*puVar4 << 0x12) < 0) {
        wait_on_page_bit(puVar4,0xd);
      }
      iVar3 = *(int *)(((uint)apuStack_b8 & 0xffffe000) + 0xc);
      *(int *)(iVar3 + 0x468) = *(int *)(iVar3 + 0x468) + 1;
      if (uStack_a4 < pcVar12) {
        __memzero(((int)puVar4 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + uStack_a4,
                  (int)pcVar12 - uStack_a4);
      }
      iVar3 = *(int *)(((uint)apuStack_b8 & 0xffffe000) + 0xc);
      *(int *)(iVar3 + 0x468) = *(int *)(iVar3 + 0x468) + -1;
      if (*(int *)(*(int *)(((uint)apuStack_b8 & 0xffffe000) + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      flush_dcache_page(puVar4);
      if (-1 < *(int *)(*(int *)(*param_1 + 0x1c) + 0x280)) {
        __cleancache_invalidate_page(param_1,puVar4);
      }
      if ((*puVar4 & 0x1800) != 0) {
        pcVar9 = *(code **)(*(int *)(puVar4[1] + 0x2c) + 0x20);
        if (pcVar9 == (code *)0x0) {
          pcVar9 = block_invalidatepage + 1;
        }
        (*pcVar9)(puVar4,uStack_a4,(int)pcVar12 - uStack_a4);
      }
      unlock_page(puVar4);
      if ((int)(puVar4[5] << 0x1f) < 0) {
        puVar4 = (uint *)(puVar4[5] - 1);
      }
      puVar11 = puVar4 + 4;
      HintPreloadData(puVar11);
      do {
        ExclusiveAccess(puVar11);
        uVar6 = *puVar11;
        bVar2 = (bool)hasExclusiveAccess(puVar11);
      } while (!bVar2);
      *puVar11 = uVar6 - 1;
      if (uVar6 - 1 == 0) {
        __put_page(puVar4);
      }
    }
    if ((pcStack_a8 != (char *)0x0) &&
       (puVar4 = (uint *)pagecache_get_page(param_1,unaff_r4,2,0), puVar4 != (uint *)0x0)) {
      if ((int)(*puVar4 << 0x12) < 0) {
        wait_on_page_bit(puVar4,0xd);
      }
      iVar3 = *(int *)(((uint)apuStack_b8 & 0xffffe000) + 0xc);
      *(int *)(iVar3 + 0x468) = *(int *)(iVar3 + 0x468) + 1;
      __memzero(((int)puVar4 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,pcStack_a8);
      iVar3 = *(int *)(((uint)apuStack_b8 & 0xffffe000) + 0xc);
      *(int *)(iVar3 + 0x468) = *(int *)(iVar3 + 0x468) + -1;
      if (*(int *)(*(int *)(((uint)apuStack_b8 & 0xffffe000) + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      flush_dcache_page(puVar4);
      if (-1 < *(int *)(*(int *)(*param_1 + 0x1c) + 0x280)) {
        __cleancache_invalidate_page(param_1,puVar4);
      }
      if ((*puVar4 & 0x1800) != 0) {
        pcVar9 = *(code **)(*(int *)(puVar4[1] + 0x2c) + 0x20);
        if (pcVar9 == (code *)0x0) {
          pcVar9 = block_invalidatepage + 1;
        }
        (*pcVar9)(puVar4,0,pcStack_a8);
      }
      unlock_page(puVar4);
      if ((int)(puVar4[5] << 0x1f) < 0) {
        puVar4 = (uint *)(puVar4[5] - 1);
      }
      puVar11 = puVar4 + 4;
      HintPreloadData(puVar11);
      do {
        ExclusiveAccess(puVar11);
        uVar6 = *puVar11;
        bVar2 = (bool)hasExclusiveAccess(puVar11);
      } while (!bVar2);
      *puVar11 = uVar6 - 1;
      if (uVar6 - 1 == 0) {
        __put_page(puVar4);
      }
    }
    if (uStack_b0 < unaff_r4) {
      puStack_ac = auStack_a0;
      pcStack_a8 = "mm/truncate.c";
      uVar6 = uStack_b0;
      while( true ) {
        while( true ) {
          _cond_resched();
          uVar7 = unaff_r4 - uVar6;
          if (0xd < uVar7) {
            uVar7 = 0xe;
          }
          apuStack_b8[0] = puStack_ac;
          iVar3 = pagevec_lookup_entries(auStack_68,param_1,uVar6,uVar7);
          if (iVar3 != 0) break;
          if (uVar6 == uStack_b0) goto LAB_c046cd46;
          uVar6 = uStack_b0;
        }
        if ((uVar6 == uStack_b0) && (unaff_r4 <= auStack_a0[0])) break;
        puVar4 = auStack_68 + 1;
        uVar7 = 0;
        puVar11 = puStack_ac;
        if (auStack_68[0] != 0) {
          do {
            while( true ) {
              uVar6 = *puVar11;
              puVar4 = puVar4 + 1;
              puVar10 = (uint *)*puVar4;
              if (unaff_r4 <= uVar6) {
                uVar6 = uStack_b0;
                goto LAB_c046cdfe;
              }
              if ((int)puVar10 << 0x1e < 0) break;
              uVar13 = puVar10[5];
              iVar3 = uVar13 << 0x1f;
              if (iVar3 < 0) {
                puVar8 = (uint *)(uVar13 - 1);
              }
              else {
                puVar8 = puVar10;
              }
              bVar1 = (iVar3 < 0) << 4 | (iVar3 == 0) << 3 | ((uVar13 & 2) != 0) << 2 |
                      SBORROW4(unaff_r4,uVar6) << 1 | in_Q;
              disableIRQinterrupts();
              uVar5 = *puVar8;
              *puVar8 = uVar5 | 1;
              uVar13 = in_cpsr & 0xffffff00;
              in_Q = (in_cpsr >> 0x1b & 1) != 0;
              in_cpsr = uVar13;
              if ((int)(uVar5 << 0x1f) < 0) {
                __lock_page(puVar10,(uint)bVar1 << 0x1b);
                in_cpsr = uVar13;
              }
              if (uVar6 != puVar10[2]) {
                warn_slowpath_null(pcStack_a8,0x176);
              }
              if ((int)(*puVar10 << 0x12) < 0) {
                wait_on_page_bit(puVar10,0xd);
              }
              truncate_inode_page(param_1,puVar10);
              unlock_page(puVar10);
              uVar7 = uVar7 + 1;
              puVar11 = puVar11 + 1;
              if (auStack_68[0] <= uVar7) goto LAB_c046cdfc;
            }
            uVar7 = uVar7 + 1;
            clear_exceptional_entry(param_1,uVar6,puVar10);
            puVar11 = puVar11 + 1;
          } while (uVar7 < auStack_68[0]);
        }
LAB_c046cdfc:
        uVar6 = uVar6 + 1;
LAB_c046cdfe:
        pagevec_remove_exceptionals(auStack_68);
        if (auStack_68[0] != 0) {
          __pagevec_release(auStack_68);
        }
      }
      pagevec_remove_exceptionals(auStack_68);
      if (auStack_68[0] != 0) {
        __pagevec_release(auStack_68);
      }
LAB_c046cd46:
      if (-1 < *(int *)(*(int *)(*param_1 + 0x1c) + 0x280)) {
        __cleancache_invalidate_inode(param_1);
      }
    }
  }
  return;
}
