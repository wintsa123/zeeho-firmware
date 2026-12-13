// 功能：功能未能确认；可见对 CARRY4、down_read 的调用。
// 名称：sys_madvise
// 地址：0xc0484b54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sys_madvise(uint param_1,int param_2,uint param_3)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 in_cr7;
  undefined4 in_cr8;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  uint uStack_b0;
  int iStack_ac;
  int iStack_a8;
  uint uStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  uint *puStack_8c;
  undefined1 auStack_88 [24];
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint *puStack_54;
  undefined4 uStack_50;
  undefined1 *puStack_4c;
  undefined1 auStack_48 [36];

  if ((((0x11 < param_3) || ((1 << (param_3 & 0xff) & 0x30f1fU) == 0)) || ((param_1 & 0xfff) != 0))
     || ((uVar13 = param_2 + 0xfffU & 0xfffff000, param_2 != 0 && uVar13 == 0 ||
         (uVar14 = param_1 + uVar13, CARRY4(param_1,uVar13))))) {
    return -0x16;
  }
  if (param_1 == uVar14) {
    return 0;
  }
  if ((int)param_3 < 5) {
    if ((int)param_3 < 3) goto LAB_c0484baa;
LAB_c0484be0:
    iStack_a0 = 0;
    down_read(*(int *)(*(int *)(((uint)&uStack_c8 & 0xffffe000) + 0xc) + 0x178) + 0x38);
  }
  else {
    if (param_3 - 8 < 2) goto LAB_c0484be0;
LAB_c0484baa:
    iVar4 = down_write_killable(*(int *)(*(int *)(((uint)&uStack_c8 & 0xffffe000) + 0xc) + 0x178) +
                                0x38);
    if (iVar4 != 0) {
      return -4;
    }
    iStack_a0 = 1;
  }
  puVar5 = (uint *)find_vma_prev(*(undefined4 *)
                                  (*(int *)(((uint)&uStack_c8 & 0xffffe000) + 0xc) + 0x178),param_1,
                                 &puStack_8c);
  if (puVar5 == (uint *)0x0) {
    puStack_9c = auStack_88;
    iVar4 = -0xc;
    blk_start_plug(puStack_9c);
LAB_c0484e2e:
    blk_finish_plug(puStack_9c);
joined_r0xc0484d02:
    if (iStack_a0 == 0) {
      up_read(*(int *)(*(int *)(((uint)&uStack_c8 & 0xffffe000) + 0xc) + 0x178) + 0x38);
      return iVar4;
    }
    up_write(*(int *)(*(int *)(((uint)&uStack_c8 & 0xffffe000) + 0xc) + 0x178) + 0x38);
    return iVar4;
  }
  uStack_a4 = 0x402400;
  if (*puVar5 < param_1) {
    puStack_8c = puVar5;
  }
  puStack_9c = auStack_88;
  uStack_94 = 0x10044400;
  blk_start_plug();
  uStack_98 = 0x24200ca;
  iStack_a8 = 0;
  uVar13 = (uint)&uStack_c8 & 0xffffe000;
LAB_c0484c5a:
  uVar7 = *puVar5;
  uVar12 = param_1;
  if (param_1 < uVar7) {
    if (uVar14 <= uVar7) goto LAB_c0484cf4;
    iStack_a8 = -0xc;
    uVar12 = uVar7;
  }
  uVar11 = puVar5[1];
  param_1 = uVar14;
  if (uVar11 <= uVar14) {
    param_1 = uVar11;
  }
  switch(param_3) {
  case 3:
    uVar7 = puVar5[0x14];
    if (uVar7 == 0) {
      uStack_70 = 0xc0484839;
      uStack_5c = puVar5[8];
      puStack_8c = puVar5;
      uStack_6c = uVar7;
      uStack_68 = uVar7;
      uStack_64 = uVar7;
      uStack_60 = uVar7;
      uStack_58 = uVar7;
      puStack_54 = puVar5;
      walk_page_range(uVar12,param_1,&uStack_70);
      lru_add_drain();
    }
    else {
      puStack_8c = puVar5;
      iVar4 = shmem_mapping(*(undefined4 *)(uVar7 + 0x8c));
      uVar3 = uStack_98;
      if (iVar4 == 0) {
        uVar11 = *puVar5;
        if (puVar5[1] < param_1) {
          uVar9 = puVar5[1] - uVar11;
        }
        else {
          uVar9 = param_1 - uVar11;
        }
        uVar12 = uVar12 - uVar11 >> 0xc;
        force_page_cache_readahead
                  (*(undefined4 *)(uVar7 + 0x8c),uVar7,puVar5[0x13] + uVar12,(uVar9 >> 0xc) - uVar12
                  );
      }
      else {
        uVar15 = *(undefined4 *)(uVar7 + 0x8c);
        for (; uVar12 < param_1; uVar12 = uVar12 + 0x1000) {
          uVar7 = find_get_entry(uVar15,puVar5[0x13] + (uVar12 - *puVar5 >> 0xc));
          if ((int)(uVar7 << 0x1e) < 0) {
            uVar7 = read_swap_cache_async(uVar7 >> 2,uVar3,0);
          }
          if (uVar7 != 0) {
            if (*(int *)(uVar7 + 0x14) << 0x1f < 0) {
              uVar7 = *(int *)(uVar7 + 0x14) - 1;
            }
            piVar8 = (int *)(uVar7 + 0x10);
            HintPreloadData(piVar8);
            do {
              ExclusiveAccess(piVar8);
              iVar4 = *piVar8;
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = iVar4 + -1;
            if (iVar4 + -1 == 0) {
              __put_page();
            }
          }
        }
        lru_add_drain();
      }
    }
    break;
  case 4:
switchD_c0484c7e_caseD_4:
    puStack_8c = puVar5;
    if ((puVar5[10] & uStack_a4) != 0) goto LAB_c04850f6;
    zap_page_range(puVar5,uVar12,param_1 - uVar12);
    break;
  default:
    uVar11 = puVar5[10];
    switch(param_3) {
    case 0:
      uStack_b0 = uVar11 & 0xfffe7fff;
      break;
    case 1:
      uStack_b0 = uVar11 & 0xfffe7fff | 0x10000;
      break;
    case 2:
      uStack_b0 = uVar11 & 0xfffe7fff | 0x8000;
      break;
    default:
      uStack_b0 = uVar11;
      break;
    case 10:
      uStack_b0 = uVar11 | 0x20000;
      break;
    case 0xb:
      if ((int)(uVar11 << 0x11) < 0) goto LAB_c04850f6;
      uStack_b0 = uVar11 & 0xfffdffff;
      break;
    case 0xe:
    case 0xf:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04850fc);
      (*pcVar1)();
    case 0x10:
      uStack_b0 = uVar11 | 0x4000000;
      break;
    case 0x11:
      if ((uVar11 & uStack_94) != 0) goto LAB_c04850f6;
      uStack_b0 = uVar11 & 0xfbffffff;
    }
    uVar9 = uStack_b0;
    if (uVar11 == uStack_b0) {
      puStack_8c = puVar5;
      goto LAB_c0484ce0;
    }
    uVar11 = puVar5[8];
    uStack_b8 = 0;
    iStack_bc = puVar5[0x13] + (uVar12 - uVar7 >> 0xc);
    uStack_c0 = puVar5[0x14];
    uStack_c4 = puVar5[0x11];
    uStack_c8 = uStack_b0;
    puStack_8c = (uint *)vma_merge(uVar11,puStack_8c,uVar12,param_1);
    if (puStack_8c == (uint *)0x0) {
      if (uVar12 == *puVar5) {
        puStack_8c = puVar5;
        if (param_1 == puVar5[1]) {
          puVar5[10] = uStack_b0;
          goto LAB_c0484ce0;
        }
LAB_c04850cc:
        iVar4 = split_vma(uVar11,puVar5,param_1,0);
        if (iVar4 == 0) goto LAB_c04850c4;
      }
      else {
        puStack_8c = puVar5;
        iVar4 = split_vma(uVar11,puVar5,uVar12,1);
        if (iVar4 == 0) {
          if (param_1 != puVar5[1]) goto LAB_c04850cc;
LAB_c04850c4:
          puVar5[10] = uStack_b0;
          break;
        }
      }
      if (iVar4 == -0xc) {
        iVar4 = -0xb;
      }
      goto LAB_c0484e2e;
    }
    puStack_8c[10] = uVar9;
    goto LAB_c0484ce0;
  case 8:
    if (_DAT_c0843208 < 1) goto switchD_c0484c7e_caseD_4;
    uVar7 = puVar5[8];
    puStack_8c = puVar5;
    if ((uStack_a4 & puVar5[10]) == 0) {
      uVar9 = puVar5[0x12];
      if (uVar9 == 0) {
        uVar10 = *puVar5;
        if (uVar12 < uVar10) {
          uVar12 = uVar10;
        }
        if (uVar12 < uVar11) {
          uStack_b0 = uVar11;
          if (param_1 <= uVar11) {
            uStack_b0 = param_1;
          }
          if (uVar10 < uStack_b0) {
            lru_add_drain();
            uStack_60 = uStack_b0;
            uStack_6c = (uint)(uStack_b0 == 0xffffffff && uVar12 == 0);
            uStack_50 = 8;
            uStack_70 = uVar7;
            uStack_68 = uVar9;
            uStack_64 = uVar12;
            puStack_54 = (uint *)uVar9;
            puStack_4c = auStack_48;
            puVar6 = (undefined1 *)__get_free_pages(0x2000200,0);
            if (puVar6 != (undefined1 *)0x0) {
              uStack_50 = 0x400;
              puStack_4c = puVar6;
            }
            uVar11 = *(int *)(uVar7 + 0x144) + *(int *)(uVar7 + 0x148) + *(int *)(uVar7 + 0x150);
            if (*(uint *)(uVar7 + 0x4c) < uVar11) {
              *(uint *)(uVar7 + 0x4c) = uVar11;
            }
            madvise_free_page_range(&uStack_70,puVar5,uVar12,uStack_b0);
            uVar12 = uStack_6c;
            if ((uStack_6c == 0) && (uStack_68 != 0)) {
              if (uStack_58 != 0) {
                v7wbi_flush_user_tlb_range(uStack_5c);
                uStack_58 = uVar12;
                uStack_5c = 0xbf000000;
              }
            }
            else {
              DataSynchronizationBarrier(6);
              coprocessor_moveto(0xf,0,2,(uint)*(byte *)(uStack_70 + 0x160),in_cr8,in_cr7);
              DataSynchronizationBarrier(7);
            }
            free_pages_and_swap_cache(puStack_4c,puStack_54);
            puStack_54 = (uint *)0x0;
            if (puStack_4c == auStack_48) {
              puVar6 = (undefined1 *)__get_free_pages(0x2000200);
              if (puVar6 == (undefined1 *)0x0) {
              }
              else {
                uStack_50 = 0x400;
                puStack_4c = puVar6;
              }
              if (puStack_4c == auStack_48) break;
            }
            free_pages(puStack_4c,0);
            break;
          }
        }
      }
    }
    goto LAB_c04850f6;
  case 9:
    puStack_8c = (uint *)0x0;
    uVar7 = puVar5[10] & 0x2000;
    if (uVar7 == 0) {
      uVar11 = puVar5[0x14];
      if (uVar11 != 0) {
        if ((*(int **)(uVar11 + 0x8c) != (int *)0x0) && (**(int **)(uVar11 + 0x8c) != 0)) {
          if ((puVar5[10] & 10) == 10) {
            piVar8 = (int *)(uVar11 + 0x18);
            HintPreloadData(piVar8);
            uVar9 = puVar5[0x13] * 0x1000;
            uStack_b0 = uVar9 + (uVar12 - *puVar5);
            iStack_ac = (puVar5[0x13] >> 0x14) + (uint)CARRY4(uVar9,uVar12 - *puVar5);
            do {
              ExclusiveAccess(piVar8);
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = *piVar8 + 1;
            up_read(*(int *)(*(int *)(uVar13 + 0xc) + 0x178) + 0x38);
            uStack_c8 = param_1 - uVar12;
            uStack_c4 = uVar7;
            iVar4 = vfs_fallocate(uVar11,3,uStack_b0,iStack_ac);
            fput(uVar11);
            down_read(*(int *)(*(int *)(uVar13 + 0xc) + 0x178) + 0x38);
            if (iVar4 == 0) break;
          }
          else {
            iVar4 = -0xd;
          }
          goto LAB_c0484e2e;
        }
      }
    }
LAB_c04850f6:
    iVar4 = -0x16;
    goto LAB_c0484e2e;
  }
  if (puStack_8c == (uint *)0x0) {
    if (uVar14 <= param_1) goto LAB_c0484fe6;
    puVar5 = (uint *)find_vma(*(undefined4 *)(*(int *)(uVar13 + 0xc) + 0x178),param_1);
  }
  else {
LAB_c0484ce0:
    uVar12 = puStack_8c[1];
    if (puStack_8c[1] < param_1) {
      uVar12 = param_1;
    }
    if (uVar14 <= uVar12) {
LAB_c0484fe6:
      iVar4 = iStack_a8;
      goto LAB_c0484e2e;
    }
    puVar5 = (uint *)puStack_8c[2];
    param_1 = uVar12;
  }
  if (puVar5 == (uint *)0x0) goto LAB_c0484cf4;
  goto LAB_c0484c5a;
LAB_c0484cf4:
  iVar4 = -0xc;
  blk_finish_plug(puStack_9c);
  goto joined_r0xc0484d02;
}
