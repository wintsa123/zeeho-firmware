// 功能：shmem 取页核心：查找 page cache 或 swap，分配新页/读入数据，处理错误、配额与自旋等待。
// 名称：shmem_getpage_gfp.constprop.0
// 地址：0xc0471f2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * shmem_getpage_gfp_constprop_0
                 (int param_1,uint param_2,undefined4 *param_3,uint param_4,uint param_5,
                 uint *param_6)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  byte in_Q;
  uint in_cpsr;
  uint uStack_b0;
  uint uStack_ac;
  int iStack_a4;
  int iStack_a0;
  uint uStack_9c;
  uint uStack_98;
  int *piStack_94;
  undefined4 *puStack_90;
  uint uStack_8c;
  uint *puStack_84;
  undefined4 auStack_80 [18];
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_2c;

  uStack_ac = param_2 >> 0x14;
  iVar14 = *(int *)(param_1 + 0x20);
  uStack_8c = 0x400 >> (param_5 & 0xf) & 1;
  uVar15 = (uint)&uStack_b0 & 0xffffe000;
  if (param_4 - 2 < 2) {
    param_4 = 1;
  }
  uStack_b0 = param_2 << 0xc;
  uStack_9c = param_5 & 0x2493ee0;
  piStack_94 = (int *)&DAT_c08424f8;
  iStack_a0 = 0;
  iStack_a4 = 0;
  puStack_90 = param_3;
LAB_c0471f8e:
  do {
    puVar3 = (uint *)find_lock_entry(iVar14,param_2);
    if ((int)puVar3 << 0x1e < 0) {
      uVar12 = (uint)puVar3 >> 2;
      puStack_84 = (uint *)0x0;
      if (1 < param_4) {
LAB_c0472404:
        if (uVar12 != 0) goto LAB_c0471fce;
LAB_c04720d0:
        piVar11 = *(int **)(*(int *)(param_1 + 0x1c) + 600);
        if (-1 < *(int *)(param_1 + -0x24) << 10) {
LAB_c04720fe:
          if (*piVar11 != 0) {
            iVar8 = piVar11[3];
            bVar16 = *piVar11 - 1U < (uint)piVar11[2];
            if ((int)(-(uint)bVar16 - iVar8) < 0 !=
                (SBORROW4(0,iVar8) != SBORROW4(-iVar8,(uint)bVar16))) {
              if (*(int *)(param_1 + -0x24) << 10 < 0) {
                bVar16 = _DAT_c08423a8 != 0;
                _DAT_c08423a8 = _DAT_c08423a8 - 1;
                _DAT_c08423ac = _DAT_c08423ac + -1 + (uint)bVar16;
              }
              goto LAB_c0472482;
            }
            uVar12 = piVar11[2];
            piVar11[2] = uVar12 + 1;
            piVar11[3] = piVar11[3] + (uint)(0xfffffffe < uVar12);
          }
          puVar3 = (uint *)__alloc_pages_nodemask(param_5,0,&DAT_c0834478);
          if (puVar3 == (uint *)0x0) {
            piVar11 = *(int **)(*(int *)(param_1 + 0x1c) + 600);
            if (*piVar11 != 0) {
              iVar8 = piVar11[2];
              piVar11[2] = iVar8 + -1;
              piVar11[3] = piVar11[3] + -1 + (uint)(iVar8 != 0);
            }
            if ((*(uint *)(param_1 + -0x24) & 0x200000) == 0) {
              puVar3 = (uint *)&DAT_fffffff4;
              puStack_84 = (uint *)0x0;
            }
            else {
              bVar16 = _DAT_c08423a8 != 0;
              _DAT_c08423a8 = _DAT_c08423a8 - 1;
              _DAT_c08423ac = _DAT_c08423ac + -1 + (uint)bVar16;
              puVar3 = (uint *)&DAT_fffffff4;
              puStack_84 = (uint *)0x0;
            }
          }
          else {
            if ((int)(puVar3[5] << 0x1f) < 0) {
              puVar4 = (uint *)(puVar3[5] - 1);
            }
            else {
              puVar4 = puVar3;
            }
            *puVar4 = *puVar4 | 1;
            if ((int)(puVar3[5] << 0x1f) < 0) {
              puVar4 = (uint *)(puVar3[5] - 1);
            }
            else {
              puVar4 = puVar3;
            }
            *puVar4 = *puVar4 | 0x40000;
            if (puVar3 < (uint *)0xfffff001) {
              if (param_4 == 4) {
                puVar4 = puVar3;
                if ((int)(puVar3[5] << 0x1f) < 0) {
                  puVar4 = (uint *)(puVar3[5] - 1);
                }
                *puVar4 = *puVar4 | 4;
              }
              uVar6 = 0;
              if ((*puVar3 & 0x4000) != 0) {
                uVar6 = *(undefined2 *)((int)puVar3 + 0x3a);
              }
              puStack_84 = puVar3;
              puVar3 = (uint *)radix_tree_maybe_preload_order(uStack_9c,uVar6);
              if ((puVar3 == (uint *)0x0) &&
                 (puVar3 = (uint *)shmem_add_to_page_cache(puStack_84,iVar14,param_2,0),
                 puVar3 == (uint *)0x0)) {
                lru_cache_add_anon(puStack_84);
                disableIRQinterrupts();
                if ((int)(*puStack_84 << 0x11) < 0) {
                  iVar8 = 1 << (*(ushort *)((int)puStack_84 + 0x3a) & 0xff);
                }
                else {
                  iVar8 = 1;
                }
                *(int *)(param_1 + -0x20) = *(int *)(param_1 + -0x20) + iVar8;
                if ((int)(*puStack_84 << 0x11) < 0) {
                  uVar12 = 8 << (*(ushort *)((int)puStack_84 + 0x3a) & 0xff);
                }
                else {
                  uVar12 = 8;
                }
                uVar10 = *(uint *)(param_1 + 0x58);
                *(uint *)(param_1 + 0x58) = uVar10 + uVar12;
                *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + (uint)CARRY4(uVar10,uVar12);
                shmem_recalc_inode(param_1);
                enableIRQinterrupts();
                if (param_4 == 5) goto LAB_c047256a;
                iStack_a0 = 1;
                goto LAB_c0472298;
              }
              if ((int)(*puStack_84 << 0x11) < 0) {
                uVar12 = 1 << (*(ushort *)((int)puStack_84 + 0x3a) & 0xff);
              }
              else {
                uVar12 = 1;
              }
              piVar11 = *(int **)(*(int *)(param_1 + 0x1c) + 600);
              if (*piVar11 != 0) {
                uVar10 = piVar11[2];
                piVar11[2] = uVar10 - uVar12;
                piVar11[3] = (piVar11[3] - ((int)uVar12 >> 0x1f)) - (uint)(uVar10 < uVar12);
              }
              if (*(int *)(param_1 + -0x24) << 10 < 0) {
                uVar12 = -uVar12;
                bVar16 = CARRY4(_DAT_c08423a8,uVar12);
                _DAT_c08423a8 = _DAT_c08423a8 + uVar12;
                _DAT_c08423ac = _DAT_c08423ac + ((int)uVar12 >> 0x1f) + (uint)bVar16;
              }
              goto LAB_c04721da;
            }
            puStack_84 = (uint *)0x0;
            if (puVar3 == (uint *)&DAT_ffffffe4) goto joined_r0xc047248a;
          }
          goto LAB_c0472048;
        }
        uVar13 = *(undefined4 *)(*(int *)(uVar15 + 0xc) + 0x178);
        uVar5 = cap_vm_enough_memory(uVar13,1);
        iVar8 = __vm_enough_memory(uVar13,1,uVar5);
        if (iVar8 == 0) goto LAB_c04720fe;
LAB_c0472482:
        puStack_84 = (uint *)0x0;
joined_r0xc047248a:
        if (iStack_a4 != 0) {
          return (uint *)&DAT_ffffffe4;
        }
        disableIRQinterrupts();
        shmem_recalc_inode(param_1);
        enableIRQinterrupts();
        iStack_a4 = 1;
        goto LAB_c0471f8e;
      }
      iVar8 = *(int *)(param_1 + 0x34);
      bVar16 = uStack_b0 < *(uint *)(param_1 + 0x30);
      if ((int)((uStack_ac - iVar8) - (uint)bVar16) < 0 ==
          (SBORROW4(uStack_ac,iVar8) != SBORROW4(uStack_ac - iVar8,(uint)bVar16)))
      goto LAB_c0472398;
      if (param_4 != 0) goto LAB_c0472404;
      if (uVar12 == 0) {
        puStack_84 = (uint *)0x0;
        goto LAB_c047221c;
      }
LAB_c0471fce:
      puStack_84 = (uint *)lookup_swap_cache(uVar12);
      uVar10 = in_cpsr;
      if (puStack_84 == (uint *)0x0) {
        if (param_6 != (uint *)0x0) {
          *param_6 = *param_6 | 4;
        }
        iStack_34 = *(int *)(param_1 + 0x24) + param_2;
        auStack_80[0] = 0;
        uStack_38 = 0;
        uStack_2c = 0;
        puStack_84 = (uint *)swapin_readahead(uVar12,param_5,auStack_80);
        uVar10 = in_cpsr;
        if (puStack_84 != (uint *)0x0) goto LAB_c0471fdc;
        uVar10 = (uint)puVar3 & 0xfffffffc | 2;
        puVar3 = (uint *)&DAT_fffffff4;
LAB_c04723f0:
        uStack_98 = uVar10;
        uVar12 = radix_tree_lookup(iVar14 + 4,param_2);
        if (uVar12 != uStack_98) goto joined_r0xc0472010;
LAB_c04721da:
        if (puStack_84 == (uint *)0x0) goto LAB_c0472048;
        goto LAB_c0472016;
      }
LAB_c0471fdc:
      uVar9 = puStack_84[5];
      iVar8 = uVar9 << 0x1f;
      if (iVar8 < 0) {
        puVar4 = (uint *)(uVar9 - 1);
      }
      else {
        puVar4 = puStack_84;
      }
      bVar1 = (iVar8 < 0) << 4 | (iVar8 == 0) << 3 | ((uVar9 & 2) != 0) << 2 | in_Q;
      disableIRQinterrupts();
      uVar9 = *puVar4;
      *puVar4 = uVar9 | 1;
      in_cpsr = uVar10 & 0xffffff00;
      in_Q = (uVar10 >> 0x1b & 1) != 0;
      if ((int)(uVar9 << 0x1f) < 0) {
        __lock_page(puStack_84,(uint)bVar1 << 0x1b);
      }
      if (((int)(*puStack_84 << 0x10) < 0) && (uVar12 == puStack_84[7])) {
        uVar9 = radix_tree_lookup(iVar14 + 4,param_2);
        uVar10 = (uint)puVar3 & 0xfffffffc | 2;
        if (uVar9 != uVar10) goto joined_r0xc0472010;
        puVar3 = puStack_84;
        if ((int)(puStack_84[5] << 0x1f) < 0) {
          puVar3 = (uint *)(puStack_84[5] - 1);
        }
        if (-1 < (int)(*puVar3 << 0x1c)) {
          puVar3 = (uint *)0xfffffffb;
          goto LAB_c04723f0;
        }
        uStack_98 = uVar10;
        if ((int)(*puStack_84 << 0x12) < 0) {
          wait_on_page_bit(puStack_84,0xd);
          if (uStack_8c < *puStack_84 >> 0x1f) goto LAB_c0472538;
LAB_c04724e2:
          puVar3 = (uint *)shmem_add_to_page_cache(puStack_84,iVar14,param_2);
        }
        else {
          if (*puStack_84 >> 0x1f <= uStack_8c) goto LAB_c04724e2;
LAB_c0472538:
          puVar3 = (uint *)shmem_replace_page_constprop_0(&puStack_84,param_5);
          uVar10 = uStack_98;
          if (puVar3 != (uint *)0x0) goto LAB_c04723f0;
          puVar3 = (uint *)shmem_add_to_page_cache(puStack_84,iVar14,param_2);
        }
        if (puVar3 != (uint *)0x0) {
          delete_from_swap_cache(puStack_84);
          uVar10 = uStack_98;
          goto LAB_c04723f0;
        }
        disableIRQinterrupts();
        *(int *)(param_1 + -0x1c) = *(int *)(param_1 + -0x1c) + -1;
        shmem_recalc_inode(param_1);
        enableIRQinterrupts();
        if (param_4 == 4) {
          mark_page_accessed(puStack_84);
        }
        delete_from_swap_cache(puStack_84);
        set_page_dirty(puStack_84);
        swap_free(uVar12);
        goto LAB_c0472344;
      }
joined_r0xc0472010:
      if (puStack_84 == (uint *)0x0) goto LAB_c0471f8e;
      puVar3 = (uint *)0xffffffef;
    }
    else {
      puStack_84 = puVar3;
      if (param_4 < 2) {
        iVar8 = *(int *)(param_1 + 0x34);
        bVar16 = uStack_b0 < *(uint *)(param_1 + 0x30);
        if ((int)((uStack_ac - iVar8) - (uint)bVar16) < 0 !=
            (SBORROW4(uStack_ac,iVar8) != SBORROW4(uStack_ac - iVar8,(uint)bVar16)))
        goto LAB_c04720ac;
      }
      else {
        if (puVar3 != (uint *)0x0 && param_4 == 4) {
          mark_page_accessed();
        }
LAB_c04720ac:
        if (puStack_84 == (uint *)0x0) {
LAB_c04720ca:
          if (param_4 != 0) goto LAB_c04720d0;
          goto LAB_c047221a;
        }
        if ((int)(puStack_84[5] << 0x1f) < 0) {
          puVar3 = (uint *)(puStack_84[5] - 1);
        }
        else {
          puVar3 = puStack_84;
        }
        if ((int)(*puVar3 << 0x1c) < 0) {
          if (puStack_84 == (uint *)0x0) goto LAB_c04720ca;
          goto LAB_c047221c;
        }
        if (param_4 == 0) {
          unlock_page(puStack_84);
          puVar3 = puStack_84;
          if ((int)(puStack_84[5] << 0x1f) < 0) {
            puVar3 = (uint *)(puStack_84[5] - 1);
          }
          puVar3 = puVar3 + 4;
          HintPreloadData(puVar3);
          do {
            ExclusiveAccess(puVar3);
            uVar15 = *puVar3;
            bVar16 = (bool)hasExclusiveAccess(puVar3);
          } while (!bVar16);
          *puVar3 = uVar15 - 1;
          if (uVar15 - 1 == 0) {
            __put_page();
          }
LAB_c047221a:
          puStack_84 = (uint *)0x0;
LAB_c047221c:
          *puStack_90 = puStack_84;
          return (uint *)0x0;
        }
LAB_c0472298:
        piVar11 = piStack_94;
        if (param_4 == 4) goto LAB_c047256a;
        if ((int)(puStack_84[5] << 0x1f) < 0) {
          puVar3 = (uint *)(puStack_84[5] - 1);
        }
        else {
          puVar3 = puStack_84;
        }
        if (-1 < (int)(*puVar3 << 0x1c)) {
          puVar3 = puStack_84;
          if ((int)(puStack_84[5] << 0x1f) < 0) {
            puVar3 = (uint *)(puStack_84[5] - 1);
          }
          iVar8 = 0;
          uVar12 = in_cpsr;
          uStack_98 = param_4;
          while( true ) {
            uVar10 = *puVar3;
            iVar2 = iVar8 * 8;
            bVar16 = (int)(uVar10 << 0x11) < 0;
            if (bVar16) {
              uVar10 = (uint)*(ushort *)((int)puVar3 + 0x3a);
            }
            iVar7 = 1;
            if (bVar16) {
              iVar7 = 1 << (uVar10 & 0xff);
            }
            if (iVar7 <= iVar8) break;
            *(int *)(*(int *)(uVar15 + 0xc) + 0x468) = *(int *)(*(int *)(uVar15 + 0xc) + 0x468) + 1;
            __memzero(((int)(puVar3 + iVar2) - *piVar11 >> 5) * 0x1000 + 0x7f000000,0x1000);
            *(int *)(*(int *)(uVar15 + 0xc) + 0x468) = *(int *)(*(int *)(uVar15 + 0xc) + 0x468) + -1
            ;
            if (*(int *)(*(int *)(uVar15 + 0xc) + 0x468) < 0) {
              warn_slowpath_null("include/linux/uaccess.h",0x12);
            }
            iVar8 = iVar8 + 1;
            flush_dcache_page(puVar3 + iVar2);
          }
          disableIRQinterrupts();
          *puVar3 = *puVar3 | 8;
          in_cpsr = uVar12 & 0xffffff00;
          in_Q = (uVar12 >> 0x1b & 1) != 0;
          param_4 = uStack_98;
        }
LAB_c0472344:
        if ((1 < param_4) ||
           (iVar8 = *(int *)(param_1 + 0x34), bVar16 = uStack_b0 < *(uint *)(param_1 + 0x30),
           (int)((uStack_ac - iVar8) - (uint)bVar16) < 0 !=
           (SBORROW4(uStack_ac,iVar8) != SBORROW4(uStack_ac - iVar8,(uint)bVar16)))) {
LAB_c047256a:
          *puStack_90 = puStack_84;
          return (uint *)0x0;
        }
        if (iStack_a0 != 0) {
          puVar3 = puStack_84;
          if ((int)(puStack_84[5] << 0x1f) < 0) {
            puVar3 = (uint *)(puStack_84[5] - 1);
          }
          disableIRQinterrupts();
          *puVar3 = *puVar3 & 0xffffffef;
          uVar12 = in_cpsr & 0xffffff00;
          in_Q = (in_cpsr >> 0x1b & 1) != 0;
          delete_from_page_cache(puStack_84);
          disableIRQinterrupts();
          shmem_recalc_inode(param_1);
          enableIRQinterrupts();
          in_cpsr = uVar12;
        }
      }
      if (puStack_84 == (uint *)0x0) {
LAB_c0472398:
        return (uint *)&DAT_ffffffea;
      }
      puVar3 = (uint *)&DAT_ffffffea;
    }
LAB_c0472016:
    unlock_page(puStack_84);
    puVar4 = puStack_84;
    if ((int)(puStack_84[5] << 0x1f) < 0) {
      puVar4 = (uint *)(puStack_84[5] - 1);
    }
    puVar4 = puVar4 + 4;
    HintPreloadData(puVar4);
    do {
      ExclusiveAccess(puVar4);
      uVar12 = *puVar4;
      bVar16 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar16);
    *puVar4 = uVar12 - 1;
    if (uVar12 - 1 == 0) {
      __put_page();
    }
LAB_c0472048:
    if (puVar3 == (uint *)&DAT_ffffffe4) goto joined_r0xc047248a;
    if (puVar3 != (uint *)0xffffffef) {
      return puVar3;
    }
  } while( true );
}
