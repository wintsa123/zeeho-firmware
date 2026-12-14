// 功能：图形驱动系统接口建立用户内存与 GPU 页表的对应关系，并登记映射资源。
// 名称：gckOS_MapUserMemory
// 地址：0xc056d3a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gckOS_MapUserMemory(int param_1,int param_2,uint param_3,uint param_4,uint param_5,
                       undefined4 *param_6,int *param_7)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  int *piVar13;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_6c;
  uint uStack_68;
  int iStack_64;
  int *piStack_60;
  int *piStack_5c;
  uint uStack_58;
  undefined4 *puStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_34;
  int aiStack_30 [3];

  iStack_34 = 0;
  if ((param_5 == 0 || (param_6 == (undefined4 *)0x0 || param_7 == (int *)0x0)) ||
      param_3 == 0 && param_4 == 0xffffffff) {
    return -1;
  }
  uStack_68 = (param_5 + param_3 + 0xfff >> 0xc) - (param_3 >> 0xc);
  uStack_3c = (uint)CARRY4(param_5,param_3);
  if (CARRY4(param_5,param_3)) {
    return -1;
  }
  uStack_58 = param_4;
  uStack_50 = param_3;
  iStack_44 = param_2;
  if (*(int *)(param_1 + 0xc) != 0) {
    mutex_lock();
  }
  puStack_54 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24002c0);
  uVar10 = uStack_68;
  if (puStack_54 == (undefined4 *)0x0) {
    iVar4 = -3;
    goto LAB_c056d7e8;
  }
  uVar9 = 0;
  puStack_54[2] = 0;
  uStack_48 = uStack_68 + 2;
  iStack_40 = uStack_48 * 4;
  piStack_60 = (int *)__kmalloc(iStack_40,0x24002c0);
  if (piStack_60 != (int *)0x0) {
    if (uStack_58 != 0xffffffff) {
      if (uVar10 != 0) {
        piVar13 = piStack_60 + -1;
        uVar11 = uStack_58 >> 0xc;
        do {
          iVar7 = _DAT_c08424f8 + (uVar11 + uVar9) * 0x20;
          iVar4 = iVar7 - _DAT_c08424f8;
          piVar13 = piVar13 + 1;
          *piVar13 = iVar7;
          iVar4 = pfn_valid(iVar4 >> 5);
          if (iVar4 != 0) {
            iVar4 = *piVar13;
            if (*(int *)(iVar4 + 0x14) << 0x1f < 0) {
              iVar4 = *(int *)(iVar4 + 0x14) + -1;
            }
            piVar5 = (int *)(iVar4 + 0x10);
            HintPreloadData(piVar5);
            do {
              ExclusiveAccess(piVar5);
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = *piVar5 + 1;
          }
          uVar9 = uVar9 + 1;
        } while (uVar10 != uVar9);
        piVar13 = (int *)(uStack_50 & 0xfffff000);
        uStack_4c = 0;
        goto LAB_c056d4d4;
      }
      uStack_4c = uStack_68;
LAB_c056d85e:
      uVar6 = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 *)((int)piStack_60 + iStack_40 + -8) = uVar6;
      *(undefined4 *)((int)piStack_60 + iStack_40 + -4) = uVar6;
      iVar4 = *(int *)(param_1 + 4);
      iVar7 = iStack_44 * 4;
      puStack_54[2] = 2;
      iVar4 = gckMMU_AllocatePages
                        (*(undefined4 *)(*(int *)(iVar4 + iVar7 + 4) + 0x1c),uStack_48,aiStack_30,
                         &iStack_34);
      if (-1 < iVar4) goto LAB_c056d5c8;
      goto LAB_c056d61c;
    }
    piVar13 = (int *)(uStack_50 & 0xfffff000);
    down_read(*(int *)(*(int *)(((uint)&piStack_80 & 0xffffe000) + 0xc) + 0x178) + 0x38);
    piVar5 = piStack_60;
    uVar10 = uStack_68;
    piStack_80 = (int *)0x0;
    uVar11 = get_user_pages(piVar13,uStack_68,1,piStack_60);
    uStack_4c = uVar11;
    up_read(*(int *)(*(int *)(((uint)&piStack_80 & 0xffffe000) + 0xc) + 0x178) + 0x38);
    if (0 < (int)uVar11 && uVar10 <= uVar11) {
      if (uStack_68 == 0) goto LAB_c056d85e;
      goto LAB_c056d4d4;
    }
    if (0 < (int)uVar11) {
      piVar5 = piVar5 + -1;
      do {
        while( true ) {
          piVar5 = piVar5 + 1;
          iVar4 = *piVar5;
          if (iVar4 == 0) goto LAB_c056d70a;
          if (*(int *)(iVar4 + 0x14) << 0x1f < 0) {
            iVar4 = *(int *)(iVar4 + 0x14) + -1;
          }
          piVar8 = (int *)(iVar4 + 0x10);
          HintPreloadData(piVar8);
          do {
            ExclusiveAccess(piVar8);
            iVar4 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar4 + -1;
          if (iVar4 + -1 == 0) break;
          uVar9 = uVar9 + 1;
          *piVar5 = 0;
          if (uStack_4c == uVar9) goto LAB_c056d70a;
        }
        uVar9 = uVar9 + 1;
        __put_page();
        *piVar5 = 0;
      } while (uStack_4c != uVar9);
LAB_c056d70a:
      uStack_4c = 0;
    }
    uVar9 = uStack_50;
    iVar4 = find_vma(*(undefined4 *)(*(int *)(((uint)&piStack_80 & 0xffffe000) + 0xc) + 0x178),
                     uStack_50);
    uVar10 = uStack_68;
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x28) << 0x15 < 0)) {
      if (uStack_68 == 0) goto LAB_c056d85e;
      puVar2 = (uint *)(*(int *)(*(int *)(*(int *)(((uint)&piStack_80 & 0xffffe000) + 0xc) + 0x178)
                                + 0x24) + (uVar9 >> 0x15) * 8);
      if (puVar2 != (uint *)0x0) {
        piVar8 = piStack_60 + -1;
        uVar11 = 0;
        piVar5 = piVar8;
        do {
          uVar3 = (uVar9 & 0x1fffff) >> 0xc;
          iVar4 = (*puVar2 & 0xfffff000) + 0x7f000000;
          if (iVar4 + uVar3 * 4 == 0) break;
          iStack_6c = _DAT_c08424f8;
          piVar5 = piVar5 + 1;
          *piVar5 = _DAT_c08424f8 + (*(uint *)(iVar4 + uVar3 * 4) >> 0xc) * 0x20;
          uVar11 = uVar11 + 1;
          uVar9 = uVar9 + 0x1000;
          if (uStack_68 == uVar11) {
            if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + iStack_44 * 4 + 4) + 0xc) + 0xb8)
                != 0) goto LAB_c056d8ea;
            if (uStack_68 == 1) {
              uVar9 = 1;
              goto LAB_c056d8dc;
            }
            uVar9 = 1;
            iVar7 = *piStack_60;
            piVar5 = piStack_60;
            iVar4 = iVar7;
            goto LAB_c056d8d0;
          }
          puVar2 = (uint *)(*(int *)(*(int *)(*(int *)(((uint)&piStack_80 & 0xffffe000) + 0xc) +
                                             0x178) + 0x24) + (uVar9 >> 0x15) * 8);
        } while (puVar2 != (uint *)0x0);
      }
    }
    iVar4 = -0x10;
    goto LAB_c056d7d0;
  }
  iVar4 = -3;
  goto LAB_c056d7de;
LAB_c056d8dc:
  if (uVar9 == uStack_68) {
    iVar7 = *piStack_60;
    goto LAB_c056d93e;
  }
  goto LAB_c056d8ea;
  while (uVar9 = uVar9 + 1, uStack_68 != uVar9) {
LAB_c056d8d0:
    iVar4 = iVar4 + 0x20;
    piVar5 = piVar5 + 1;
    if (*piVar5 != iVar4) goto LAB_c056d8dc;
  }
LAB_c056d93e:
  uVar9 = uStack_50 & 0xfff | (iVar7 - _DAT_c08424f8 >> 5) * 0x1000;
  if (-1 < (int)(uVar9 - *(int *)(*(int *)(param_1 + 4) + 0x7c))) {
    kfree(piStack_60);
    iVar4 = *(int *)(param_1 + 0xc);
    *puStack_54 = 0;
    puStack_54[1] = 0;
    if (iVar4 != 0) {
      mutex_unlock();
    }
    *param_7 = uVar9 - *(int *)(*(int *)(param_1 + 4) + 0x7c);
    *param_6 = puStack_54;
    iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x10);
    if ((iVar4 == 0) || (pcVar12 = *(code **)(*(int *)(iVar4 + 8) + 0x28), pcVar12 == (code *)0x0))
    {
      aiStack_30[0] = *param_7;
    }
    else {
      piStack_80 = aiStack_30;
      (*pcVar12)();
    }
    *param_7 = aiStack_30[0];
    return 0;
  }
LAB_c056d8ea:
  uVar9 = 0;
  do {
    piVar8 = piVar8 + 1;
    iVar4 = pfn_valid(*piVar8 - _DAT_c08424f8 >> 5);
    if (iVar4 != 0) {
      iVar4 = *piVar8;
      if (*(int *)(iVar4 + 0x14) << 0x1f < 0) {
        iVar4 = *(int *)(iVar4 + 0x14) + -1;
      }
      piVar5 = (int *)(iVar4 + 0x10);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < uVar10);
LAB_c056d4d4:
  uVar10 = 0;
  piStack_5c = (int *)&DAT_c08424f8;
  do {
    while( true ) {
      __get_user_4(piVar13,*(int *)(((uint)&piStack_80 & 0xffffe000) + 8) + -1);
      iStack_6c = __task_pid_nr_ns(*(undefined4 *)(((uint)&piStack_80 & 0xffffe000) + 0xc),4,0);
      if (piVar13 == (int *)0x0) {
        iVar4 = -1;
        goto LAB_c056d61c;
      }
      iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x10);
      if ((iVar4 != 0) && (pcVar12 = *(code **)(*(int *)(iVar4 + 8) + 0x34), pcVar12 != (code *)0x0)
         ) break;
      uVar10 = uVar10 + 1;
      v7_dma_flush_range(piVar13,piVar13 + 0x400);
      piVar13 = piVar13 + 0x400;
      if (uStack_68 <= uVar10) goto LAB_c056d58a;
    }
    iStack_64 = piStack_60[uVar10];
    uVar10 = uVar10 + 1;
    uStack_7c = 0x1000;
    uStack_78 = 3;
    piStack_80 = piVar13;
    (*pcVar12)(iVar4,iStack_6c,0,(iStack_64 - *piStack_5c >> 5) * 0x1000);
    piVar13 = piVar13 + 0x400;
  } while (uVar10 < uStack_68);
LAB_c056d58a:
  uVar10 = uStack_48;
  uVar6 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)piStack_60 + iStack_40 + -8) = uVar6;
  *(undefined4 *)((int)piStack_60 + iStack_40 + -4) = uVar6;
  iVar4 = *(int *)(param_1 + 4);
  iVar7 = iStack_44 * 4;
  puStack_54[2] = 2;
  iVar4 = gckMMU_AllocatePages
                    (*(undefined4 *)(*(int *)(iVar4 + iVar7 + 4) + 0x1c),uStack_48,aiStack_30,
                     &iStack_34);
  if (-1 < iVar4) {
    if (uVar10 != 0) {
LAB_c056d5c8:
      uVar10 = uStack_48;
      piVar13 = piStack_60 + -1;
      uVar9 = 0;
      do {
        piVar13 = piVar13 + 1;
        piStack_80 = (int *)(aiStack_30[0] + uVar9 * 4);
        uVar9 = uVar9 + 1;
        iVar4 = gckMMU_SetPage(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + iVar7 + 4) + 0x1c),
                               piStack_80,(*piVar13 - _DAT_c08424f8 >> 5) * 0x1000,0);
        if (iVar4 < 0) goto LAB_c056d61c;
      } while (uVar9 < uVar10);
    }
    iVar4 = gckMMU_Flush(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + iVar7 + 4) + 0x1c),0);
    if (-1 < iVar4) {
      iVar4 = 0;
      *puStack_54 = piStack_60;
      puStack_54[1] = aiStack_30[0];
      puStack_54[3] = iStack_34;
      *param_6 = puStack_54;
      uVar10 = uStack_58;
      if (uStack_58 == 0xffffffff) {
        uVar10 = uStack_50;
      }
      *param_7 = iStack_34 + (uVar10 & 0xfff);
      goto LAB_c056d7e8;
    }
  }
LAB_c056d61c:
  uVar10 = uStack_4c;
  if (0 < (int)uStack_4c) {
    piVar13 = piStack_60 + -1;
    uVar9 = uStack_3c;
    do {
      piVar13 = piVar13 + 1;
      iVar7 = *piVar13;
      if (iVar7 == 0) break;
      if (*(int *)(iVar7 + 0x14) << 0x1f < 0) {
        iVar7 = *(int *)(iVar7 + 0x14) + -1;
      }
      piVar5 = (int *)(iVar7 + 0x10);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar7 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar7 + -1;
      uVar9 = uVar9 + 1;
      if (iVar7 + -1 == 0) {
        __put_page();
      }
    } while (uVar9 < uVar10);
  }
LAB_c056d7d0:
  kfree(piStack_60);
  *puStack_54 = 0;
LAB_c056d7de:
  kfree(puStack_54);
  *param_6 = 0;
LAB_c056d7e8:
  if (*(int *)(param_1 + 0xc) != 0) {
    mutex_unlock();
  }
  return iVar4;
}
