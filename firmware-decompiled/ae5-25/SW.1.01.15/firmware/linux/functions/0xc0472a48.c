// 功能：shmem 范围回退（截断/打洞）：遍历 radix 树删除页与 swap 项，非全范围时处理部分页清零。
// 名称：shmem_undo_range
// 地址：0xc0472a48
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shmem_undo_range(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                     int param_6,char param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint unaff_r7;
  int iVar13;
  uint *puStack_d0;
  undefined4 uStack_cc;
  int iStack_c4;
  uint *puStack_c0;
  uint *puStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  int iStack_a4;
  uint auStack_a0 [14];
  uint auStack_68 [17];

  iVar13 = *(int *)(param_1 + 0x20);
  uVar8 = param_3 + 0xfff >> 0xc | (param_4 + (uint)(0xfffff000 < param_3)) * 0x100000;
  uStack_b0 = param_3 & 0xfff;
  if (param_6 == -1 && param_5 == 0xffffffff) {
    unaff_r7 = 0xffffffff;
  }
  uStack_b4 = param_5 + 1 & 0xfff;
  if (param_6 != -1 || param_5 != 0xffffffff) {
    unaff_r7 = param_5 + 1 >> 0xc | (param_6 + (uint)(0xfffffffe < param_5)) * 0x100000;
  }
  auStack_68[0] = 0;
  auStack_68[1] = 0;
  uStack_b8 = uVar8;
  iStack_ac = param_1;
  if (uVar8 < unaff_r7) {
    puStack_bc = auStack_68 + 2;
    iStack_c4 = 0;
    puStack_c0 = auStack_a0;
    do {
      puVar12 = puStack_c0;
      uVar5 = unaff_r7 - uVar8;
      if (0xd < uVar5) {
        uVar5 = 0xe;
      }
      puStack_d0 = puStack_c0;
      auStack_68[0] = find_get_entries(iVar13,uVar8,uVar5,puStack_bc);
      if (auStack_68[0] == 0) break;
      puVar11 = auStack_68 + 1;
      uVar5 = 0;
      do {
        while( true ) {
          uVar8 = *puVar12;
          puVar11 = puVar11 + 1;
          puVar10 = (uint *)*puVar11;
          if (unaff_r7 <= uVar8) goto LAB_c0472b46;
          if (-1 < (int)puVar10 << 0x1e) break;
          if ((param_7 == '\0') && (iVar2 = shmem_free_swap(iVar13,uVar8,puVar10), iVar2 == 0)) {
            iStack_c4 = iStack_c4 + 1;
          }
LAB_c0472ae6:
          uVar5 = uVar5 + 1;
          puVar12 = puVar12 + 1;
          if (auStack_68[0] <= uVar5) goto LAB_c0472b46;
        }
        if ((int)(puVar10[5] << 0x1f) < 0) {
          puVar6 = (uint *)(puVar10[5] - 1);
        }
        else {
          puVar6 = puVar10;
        }
        disableIRQinterrupts();
        uVar4 = *puVar6;
        *puVar6 = uVar4 | 1;
        if ((int)(uVar4 << 0x1f) < 0) goto LAB_c0472ae6;
        if (param_7 == '\0') {
LAB_c0472bdc:
          iVar2 = page_mapping(puVar10);
          if (iVar13 == iVar2) {
            truncate_inode_page(iVar2,puVar10);
          }
        }
        else {
          if ((int)(puVar10[5] << 0x1f) < 0) {
            puVar6 = (uint *)(puVar10[5] - 1);
          }
          else {
            puVar6 = puVar10;
          }
          if (-1 < (int)(*puVar6 << 0x1c)) goto LAB_c0472bdc;
        }
        uVar5 = uVar5 + 1;
        unlock_page(puVar10);
        puVar12 = puVar12 + 1;
      } while (uVar5 < auStack_68[0]);
LAB_c0472b46:
      pagevec_remove_exceptionals(auStack_68);
      if (auStack_68[0] != 0) {
        __pagevec_release(auStack_68);
      }
      _cond_resched();
      uVar8 = uVar8 + 1;
    } while (uVar8 < unaff_r7);
    iVar2 = iStack_c4;
  }
  else {
    iVar2 = 0;
  }
  uVar8 = uStack_b8;
  if (uStack_b0 != 0) {
    iStack_a4 = 0;
    uStack_cc = 0;
    puStack_d0 = *(uint **)(*(int *)(iStack_ac + 0x20) + 0x34);
    shmem_getpage_gfp_constprop_0(iStack_ac,uStack_b8 - 1,&iStack_a4,0);
    iVar3 = iStack_a4;
    uVar5 = uStack_b4;
    if (iStack_a4 != 0) {
      if (unaff_r7 < uVar8) {
        uStack_b4 = 0;
      }
      else {
        uVar5 = 0x1000;
      }
      iVar7 = *(int *)(((uint)&puStack_d0 & 0xffffe000) + 0xc);
      *(int *)(iVar7 + 0x468) = *(int *)(iVar7 + 0x468) + 1;
      if (uStack_b0 < uVar5) {
        __memzero((iStack_a4 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + uStack_b0,
                  uVar5 - uStack_b0);
      }
      iVar7 = *(int *)(((uint)&puStack_d0 & 0xffffe000) + 0xc);
      *(int *)(iVar7 + 0x468) = *(int *)(iVar7 + 0x468) + -1;
      if (*(int *)(*(int *)(((uint)&puStack_d0 & 0xffffe000) + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      flush_dcache_page(iVar3);
      set_page_dirty(iStack_a4);
      unlock_page(iStack_a4);
      iVar3 = iStack_a4;
      if (*(int *)(iStack_a4 + 0x14) << 0x1f < 0) {
        iVar3 = *(int *)(iStack_a4 + 0x14) + -1;
      }
      piVar9 = (int *)(iVar3 + 0x10);
      HintPreloadData(piVar9);
      do {
        ExclusiveAccess(piVar9);
        iVar3 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        __put_page();
      }
    }
  }
  if (uStack_b4 != 0) {
    iStack_a4 = 0;
    uStack_cc = 0;
    puStack_d0 = *(uint **)(*(int *)(iStack_ac + 0x20) + 0x34);
    shmem_getpage_gfp_constprop_0(iStack_ac,unaff_r7,&iStack_a4);
    iVar3 = iStack_a4;
    if (iStack_a4 != 0) {
      iVar7 = *(int *)(((uint)&puStack_d0 & 0xffffe000) + 0xc);
      *(int *)(iVar7 + 0x468) = *(int *)(iVar7 + 0x468) + 1;
      __memzero((iStack_a4 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,uStack_b4);
      iVar7 = *(int *)(((uint)&puStack_d0 & 0xffffe000) + 0xc);
      *(int *)(iVar7 + 0x468) = *(int *)(iVar7 + 0x468) + -1;
      if (*(int *)(*(int *)(((uint)&puStack_d0 & 0xffffe000) + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      flush_dcache_page(iVar3);
      set_page_dirty(iStack_a4);
      unlock_page(iStack_a4);
      iVar3 = iStack_a4;
      if (*(int *)(iStack_a4 + 0x14) << 0x1f < 0) {
        iVar3 = *(int *)(iStack_a4 + 0x14) + -1;
      }
      piVar9 = (int *)(iVar3 + 0x10);
      HintPreloadData(piVar9);
      do {
        ExclusiveAccess(piVar9);
        iVar3 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        __put_page();
      }
    }
  }
  if (uStack_b8 < unaff_r7) {
    puStack_bc = auStack_68 + 2;
    puStack_c0 = auStack_a0;
    uVar8 = uStack_b8;
    iStack_c4 = iVar2;
LAB_c0472b80:
    do {
      _cond_resched();
      uVar5 = unaff_r7 - uVar8;
      if (0xd < uVar5) {
        uVar5 = 0xe;
      }
      puStack_d0 = puStack_c0;
      auStack_68[0] = find_get_entries(iVar13,uVar8,uVar5,puStack_bc);
      if (auStack_68[0] == 0) {
        if (uStack_b8 == uVar8 || unaff_r7 != 0xffffffff) break;
        uVar8 = uStack_b8;
        goto LAB_c0472b80;
      }
      puVar12 = auStack_68 + 1;
      uVar5 = 0;
      puVar11 = puStack_c0;
      do {
        while( true ) {
          uVar8 = *puVar11;
          puVar12 = puVar12 + 1;
          puVar10 = (uint *)*puVar12;
          if (unaff_r7 <= uVar8) goto LAB_c0472d7a;
          if ((int)puVar10 << 0x1e < 0) break;
          if ((int)(puVar10[5] << 0x1f) < 0) {
            puVar6 = (uint *)(puVar10[5] - 1);
          }
          else {
            puVar6 = puVar10;
          }
          disableIRQinterrupts();
          uVar4 = *puVar6;
          *puVar6 = uVar4 | 1;
          if ((int)(uVar4 << 0x1f) < 0) {
            __lock_page(puVar10);
          }
          if (param_7 == '\0') {
LAB_c0472d8c:
            iVar2 = page_mapping(puVar10);
            if (iVar13 != iVar2) {
              unlock_page(puVar10);
LAB_c0472d0e:
              pagevec_remove_exceptionals(auStack_68);
              if (auStack_68[0] == 0) goto LAB_c0472b80;
              goto LAB_c0472d1c;
            }
            truncate_inode_page(iVar2,puVar10);
          }
          else {
            if ((int)(puVar10[5] << 0x1f) < 0) {
              puVar6 = (uint *)(puVar10[5] - 1);
            }
            else {
              puVar6 = puVar10;
            }
            if (-1 < (int)(*puVar6 << 0x1c)) goto LAB_c0472d8c;
          }
          unlock_page(puVar10);
LAB_c0472d70:
          uVar5 = uVar5 + 1;
          puVar11 = puVar11 + 1;
          if (auStack_68[0] <= uVar5) goto LAB_c0472d7a;
        }
        if (param_7 != '\0') goto LAB_c0472d70;
        iVar2 = shmem_free_swap(iVar13,uVar8,puVar10);
        if (iVar2 != 0) goto LAB_c0472d0e;
        uVar5 = uVar5 + 1;
        iStack_c4 = iStack_c4 + 1;
        puVar11 = puVar11 + 1;
      } while (uVar5 < auStack_68[0]);
LAB_c0472d7a:
      pagevec_remove_exceptionals(auStack_68);
      uVar8 = uVar8 + 1;
      if (auStack_68[0] != 0) {
LAB_c0472d1c:
        __pagevec_release(auStack_68);
      }
    } while (uVar8 < unaff_r7);
    disableIRQinterrupts();
    *(int *)(iStack_ac + -0x1c) = *(int *)(iStack_ac + -0x1c) - iStack_c4;
    shmem_recalc_inode(iStack_ac);
    enableIRQinterrupts();
  }
  return;
}
