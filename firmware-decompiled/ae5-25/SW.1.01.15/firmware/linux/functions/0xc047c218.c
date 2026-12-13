// 功能：处理 mm_fault。
// 名称：handle_mm_fault
// 地址：0xc047c218
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint handle_mm_fault(uint *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  bool bVar12;
  undefined4 in_cr7;
  undefined4 in_cr8;
  uint **appuStack_50 [3];
  int iStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  int iStack_28;
  int *piStack_24;

  **(undefined4 **)(((uint)appuStack_50 & 0xffffe000) + 0xc) = 0;
  piStack_24 = (int *)0x0;
  puStack_30 = (uint *)(*(int *)(param_1[8] + 0x24) + (param_2 >> 0x15) * 8);
  iStack_28 = 0;
  if (puStack_30 == (uint *)0x0) {
    return 1;
  }
  uStack_38 = param_2;
  puStack_3c = param_1;
  uStack_34 = param_3;
  if (*puStack_30 == 0) {
LAB_c047c30a:
    puStack_2c = (uint *)0x0;
  }
  else {
    uVar4 = (param_2 & 0x1fffff) >> 0xc;
    iVar5 = (*puStack_30 & 0xfffff000) + 0x7f000000;
    puStack_2c = (uint *)(iVar5 + uVar4 * 4);
    uVar4 = *(uint *)(iVar5 + uVar4 * 4);
    if (uVar4 == 0) goto LAB_c047c30a;
    if (puStack_2c != (uint *)0x0) {
      if ((int)(uVar4 << 0x1f) < 0) {
        iStack_28 = param_1[8] + 0x38;
        if (uVar4 == *puStack_2c) {
          if ((uint **)(param_3 & 1) != (uint **)0x0) {
            if ((int)(uVar4 << 0x18) < 0) {
              uVar4 = do_wp_page(&puStack_3c);
              goto LAB_c047c4b4;
            }
            uVar4 = uVar4 | 0x40;
          }
          appuStack_50[0] = (uint **)(param_3 & 1);
          iVar5 = ptep_set_access_flags(param_1,param_2,puStack_2c,uVar4 | 2);
          if ((iVar5 == 0) && ((int)(uStack_34 << 0x1f) < 0)) {
            DataSynchronizationBarrier(6);
            coprocessor_moveto(0xf,0,1,uStack_38 & 0xfffff000 |
                                       (uint)*(byte *)(puStack_3c[8] + 0x160),in_cr8,in_cr7);
            DataSynchronizationBarrier(7);
          }
        }
        goto LAB_c047c2ea;
      }
      uVar4 = do_swap_page(&puStack_3c);
      goto LAB_c047c4b4;
    }
  }
  uVar4 = param_1[0x12];
  if (uVar4 == 0) {
    if ((param_1[10] & 8) != 0) {
      return 2;
    }
    if ((*puStack_30 == 0) && (iVar5 = __pte_alloc(param_1[8],puStack_30,param_2), iVar5 != 0)) {
      return 1;
    }
    if ((int)(uStack_34 << 0x1f) < 0) {
      iVar5 = anon_vma_prepare(param_1);
      uVar4 = uStack_38;
      if (iVar5 != 0) {
        return 1;
      }
      puVar2 = (uint *)__alloc_pages_nodemask(0x24200ca,0,&DAT_c0834478);
      if (puVar2 == (uint *)0x0) {
        return 1;
      }
      (*DAT_c078d034)(puVar2,uVar4);
      *puVar2 = *puVar2 | 8;
      uVar4 = param_1[9];
      bVar12 = (int)(param_1[10] << 0x1e) < 0;
      if (bVar12) {
        uVar4 = uVar4 & 0xffffff7f;
      }
      uVar4 = uVar4 | ((int)puVar2 - _DAT_c08424f8 >> 5) * 0x1000;
      iStack_28 = param_1[8] + 0x38;
      if (bVar12) {
        uVar4 = uVar4 | 0x40;
      }
      uVar3 = (uStack_38 & 0x1fffff) >> 0xc;
      iVar5 = (*puStack_30 & 0xfffff000) + 0x7f000000;
      puStack_2c = (uint *)(iVar5 + uVar3 * 4);
      if (*(int *)(iVar5 + uVar3 * 4) != 0) {
        if ((int)(puVar2[5] << 0x1f) < 0) {
          puVar2 = (uint *)(puVar2[5] - 1);
        }
        puVar8 = puVar2 + 4;
        HintPreloadData(puVar8);
        do {
          ExclusiveAccess(puVar8);
          uVar4 = *puVar8;
          bVar12 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar12);
        *puVar8 = uVar4 - 1;
        if (uVar4 - 1 == 0) {
          __put_page(puVar2);
        }
        goto LAB_c047c2ea;
      }
      piVar6 = (int *)(param_1[8] + 0x148);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar12 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar12);
      *piVar6 = *piVar6 + 1;
      page_add_new_anon_rmap(puVar2,param_1,uStack_38);
      lru_cache_add_active_or_unevictable(puVar2,param_1);
    }
    else {
      uVar3 = (uStack_38 & 0x1fffff) >> 0xc;
      iStack_28 = param_1[8] + 0x38;
      iVar5 = (*puStack_30 & 0xfffff000) + 0x7f000000;
      puStack_2c = (uint *)(iVar5 + uVar3 * 4);
      uVar4 = param_1[9] | DAT_c0800960 << 0xc;
      if (*(int *)(iVar5 + uVar3 * 4) != 0) goto LAB_c047c2ea;
    }
    puVar2 = puStack_2c;
    uVar10 = 0;
    if ((uStack_38 < 0xbf000000) && ((~uVar4 & 0x103) == 0)) {
      uVar10 = 0x800;
      __sync_icache_dcache(uVar4);
    }
    (*DAT_c078d024)(puVar2,uVar4,uVar10);
LAB_c047c2ea:
    uVar4 = 0;
    if (((*(uint *)(*(int *)(((uint)appuStack_50 & 0xffffe000) + 0xc) + 0xc) & 0x200000) == 0) ||
       (uVar4 = (*(uint *)(param_1[8] + 0x178) & 0x7fffff) >> 0x16,
       -1 < (int)(*(uint *)(param_1[8] + 0x178) << 9))) {
      return uVar4;
    }
    return 2;
  }
  uStack_38 = *param_1;
  iVar5 = param_1[0x13] + (param_2 - uStack_38 >> 0xc);
  if (*(int *)(uVar4 + 0x10) == 0) {
    uVar4 = 2;
    uStack_38 = param_2;
    goto LAB_c047c586;
  }
  if ((int)(param_3 << 0x1f) < 0) {
    if ((int)(param_1[10] << 0x1c) < 0) {
      appuStack_50[0] = (uint **)0x0;
      uStack_38 = param_2;
      uVar4 = __do_fault(&puStack_3c,iVar5,0,&puStack_40);
      if ((uVar4 & 0xd73) == 0) {
        if (*(int *)(param_1[0x12] + 0x1c) != 0) {
          unlock_page(puStack_40);
          uVar3 = do_page_mkwrite(param_1,puStack_40,uStack_38);
          if ((uVar3 == 0) || ((uVar3 & 0x973) != 0)) goto LAB_c047c642;
        }
        uVar3 = alloc_set_pte(&puStack_3c,0,puStack_40);
        uVar4 = uVar4 | uVar3;
        if ((uVar4 & 0xd73) != 0) {
          unlock_page(puStack_40);
          uVar3 = uVar4;
          goto LAB_c047c642;
        }
        iVar5 = set_page_dirty();
        if (iVar5 == 0) {
          iVar5 = page_rmapping(puStack_40);
          unlock_page(puStack_40);
          if (*(int *)(param_1[0x12] + 0x1c) != 0) {
            if (iVar5 == 0) goto LAB_c047c586;
            goto LAB_c047c576;
          }
        }
        else {
          iVar5 = page_rmapping(puStack_40);
          unlock_page(puStack_40);
          if (iVar5 != 0) {
LAB_c047c576:
            balance_dirty_pages_ratelimited(iVar5);
          }
          if (*(int *)(param_1[0x12] + 0x1c) != 0) goto LAB_c047c586;
        }
        file_update_time(param_1[0x14]);
      }
    }
    else {
      uStack_38 = param_2;
      iVar1 = anon_vma_prepare(param_1);
      if ((iVar1 == 0) &&
         (puVar2 = (uint *)__alloc_pages_nodemask(0x24200ca,0,&DAT_c0834478), puVar2 != (uint *)0x0)
         ) {
        appuStack_50[0] = &puStack_40;
        uVar4 = __do_fault(&puStack_3c,iVar5,puVar2,&iStack_44);
        if ((uVar4 & 0xd73) == 0) {
          if (-1 < (int)(uVar4 << 0x13)) {
            (*DAT_c078d038)(puVar2,iStack_44,uStack_38,param_1);
          }
          *puVar2 = *puVar2 | 8;
          uVar3 = alloc_set_pte(&puStack_3c,0,puVar2);
          uVar4 = uVar4 | uVar3;
          if ((int)(uVar4 << 0x13) < 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)software_udf(2,0xc047c95c);
            (*pcVar7)();
          }
          unlock_page(iStack_44);
          if (*(int *)(iStack_44 + 0x14) << 0x1f < 0) {
            iStack_44 = *(int *)(iStack_44 + 0x14) + -1;
          }
          piVar6 = (int *)(iStack_44 + 0x10);
          HintPreloadData(piVar6);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar12 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar12);
          *piVar6 = iVar5 + -1;
          if (iVar5 + -1 == 0) {
            __put_page();
          }
          if ((uVar4 & 0xd73) == 0) goto LAB_c047c586;
        }
        puStack_40 = puVar2;
        if ((int)(puVar2[5] << 0x1f) < 0) {
          puStack_40 = (uint *)(puVar2[5] - 1);
        }
        puVar2 = puStack_40 + 4;
        HintPreloadData(puVar2);
        do {
          ExclusiveAccess(puVar2);
          uVar3 = *puVar2;
          bVar12 = (bool)hasExclusiveAccess(puVar2);
        } while (!bVar12);
        *puVar2 = uVar3 - 1;
        if (uVar3 - 1 == 0) goto LAB_c047c41e;
      }
      else {
        uVar4 = 1;
      }
    }
  }
  else {
    pcVar7 = *(code **)(uVar4 + 0x18);
    if ((pcVar7 != (code *)0x0) && (0x1fff < DAT_c0800964)) {
      uVar4 = (DAT_c0800964 >> 0xc) * -0x1000 & param_2;
      if (uStack_38 < uVar4) {
        uStack_38 = uVar4;
      }
      iVar1 = iVar5 - ((param_2 - uStack_38 & 0x1fffff) >> 0xc);
      uVar11 = ((DAT_c0800964 >> 0xc) - 1) + iVar1;
      uVar4 = (~(uStack_38 >> 0xc) & 0x1ff) + iVar1;
      uVar3 = (param_1[0x13] - 1) + (param_1[1] - *param_1 >> 0xc);
      if (uVar11 <= uVar4) {
        uVar4 = uVar11;
      }
      if (uVar4 <= uVar3) {
        uVar3 = uVar4;
      }
      if (*puStack_30 == 0) {
        piVar6 = (int *)__alloc_pages_nodemask(0x26080c0,0,&DAT_c0834478,0);
        if (piVar6 == (int *)0x0) {
          puStack_2c = (uint *)0x0;
          piStack_24 = piVar6;
          goto LAB_c047c60c;
        }
        (*DAT_c078d01c)(((int)piVar6 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000800);
        piVar9 = (int *)(&DAT_c0834180 + (*piVar6 >> 0x1f) * -0x2e0);
        HintPreloadData(piVar9);
        do {
          ExclusiveAccess(piVar9);
          bVar12 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar12);
        *piVar9 = *piVar9 + 1;
        HintPreloadData(0xc0842440);
        do {
          ExclusiveAccess(0xc0842440);
          bVar12 = (bool)hasExclusiveAccess(0xc0842440);
        } while (!bVar12);
        pcVar7 = *(code **)(puStack_3c[0x12] + 0x18);
        _DAT_c0842440 = _DAT_c0842440 + 1;
        piStack_24 = piVar6;
      }
      (*pcVar7)(&puStack_3c,iVar1,uVar3);
      if (piStack_24 != (int *)0x0) {
        piVar6 = (int *)(&DAT_c0834180 + (*piStack_24 >> 0x1f) * -0x2e0);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          bVar12 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar12);
        *piVar6 = *piVar6 + -1;
        HintPreloadData(0xc0842440);
        do {
          ExclusiveAccess(0xc0842440);
          bVar12 = (bool)hasExclusiveAccess(0xc0842440);
        } while (!bVar12);
        _DAT_c0842440 = _DAT_c0842440 + -1;
        __free_pages(piStack_24,0);
        piStack_24 = (int *)0x0;
      }
      if (puStack_2c == (uint *)0x0) {
      }
      else {
        if (puStack_2c[-((uStack_38 >> 0xc) - (param_2 >> 0xc))] != 0) {
          uVar4 = 0x100;
          puStack_2c = (uint *)0x0;
          uStack_38 = param_2;
          goto LAB_c047c586;
        }
        puStack_2c = (uint *)0x0;
      }
    }
LAB_c047c60c:
    appuStack_50[0] = (uint **)0x0;
    uStack_38 = param_2;
    uVar4 = __do_fault(&puStack_3c,iVar5,0,&puStack_40);
    if ((uVar4 & 0xd73) == 0) {
      uVar3 = alloc_set_pte(&puStack_3c,0,puStack_40);
      uVar4 = uVar4 | uVar3;
      unlock_page(puStack_40);
      uVar3 = uVar4;
      if ((uVar4 & 0xd73) != 0) {
LAB_c047c642:
        uVar4 = uVar3;
        if ((int)(puStack_40[5] << 0x1f) < 0) {
          puStack_40 = (uint *)(puStack_40[5] - 1);
        }
        puVar2 = puStack_40 + 4;
        HintPreloadData(puVar2);
        do {
          ExclusiveAccess(puVar2);
          uVar3 = *puVar2;
          bVar12 = (bool)hasExclusiveAccess(puVar2);
        } while (!bVar12);
        *puVar2 = uVar3 - 1;
        if (uVar3 - 1 == 0) {
LAB_c047c41e:
          __put_page(puStack_40);
        }
      }
    }
  }
LAB_c047c586:
  if (piStack_24 != (int *)0x0) {
    piVar6 = (int *)(&DAT_c0834180 + (*piStack_24 >> 0x1f) * -0x2e0);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      bVar12 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar12);
    *piVar6 = *piVar6 + -1;
    HintPreloadData(0xc0842440);
    do {
      ExclusiveAccess(0xc0842440);
      bVar12 = (bool)hasExclusiveAccess(0xc0842440);
    } while (!bVar12);
    _DAT_c0842440 = _DAT_c0842440 + -1;
    __free_pages(piStack_24,0);
  }
LAB_c047c4b4:
  if (-1 < *(int *)(*(int *)(((uint)appuStack_50 & 0xffffe000) + 0xc) + 0xc) << 10) {
    return uVar4;
  }
  if ((uVar4 & 0x873) != 0) {
    return uVar4;
  }
  if (-1 < *(int *)(param_1[8] + 0x178) << 9) {
    return uVar4;
  }
  if ((int)(uVar4 << 0x15) < 0) {
    down_read(param_1[8] + 0x38);
    return 2;
  }
  return 2;
}
