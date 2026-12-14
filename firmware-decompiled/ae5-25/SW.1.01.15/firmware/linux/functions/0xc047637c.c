// 功能：percpu 平衡工作函数：回收空闲 chunk、扩展保留区 area map 并按需创建新 chunk。
// 名称：pcpu_balance_workfn
// 地址：0xc047637c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pcpu_balance_workfn(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int ***pppiVar4;
  int *piVar5;
  int ***pppiVar6;
  int *piVar7;
  int iVar8;
  int ****ppppiVar9;
  uint uVar10;
  int ****ppppiVar11;
  uint uVar12;
  int ****ppppiVar13;
  bool bVar14;
  int iStack_38;
  int iStack_34;
  int ****ppppiStack_30;
  int ****ppppiStack_2c;

  iVar3 = DAT_c0800930;
  iVar8 = DAT_c080092c + 0x1fffffff;
  ppppiStack_30 = (int ****)&ppppiStack_30;
  ppppiStack_2c = (int ****)&ppppiStack_30;
  mutex_lock(&DAT_c0818ba4);
  ppppiVar13 = (int ****)(iVar3 + iVar8 * 8);
  disableIRQinterrupts();
  ppppiVar9 = *(int *****)(iVar3 + iVar8 * 8);
  if (ppppiVar13 != ppppiVar9) {
    ppppiVar11 = (int ****)*ppppiVar9;
    do {
      if (*(char *)(ppppiVar9 + 0xc) != '\0') {
        warn_slowpath_null("mm/percpu.c",0x465);
      }
      if ((int ****)*ppppiVar13 != ppppiVar9) {
        pppiVar4 = ppppiVar9[8];
        pppiVar6 = ppppiVar9[9];
        pppiVar4[1] = (int **)pppiVar6;
        *pppiVar6 = (int **)pppiVar4;
        pppiVar4 = *ppppiVar9;
        pppiVar6 = ppppiVar9[1];
        ppppiVar9[8] = (int ***)(ppppiVar9 + 8);
        ppppiVar9[9] = (int ***)(ppppiVar9 + 8);
        pppiVar4[1] = (int **)pppiVar6;
        *pppiVar6 = (int **)pppiVar4;
        ppppiStack_30[1] = (int ***)ppppiVar9;
        *ppppiVar9 = (int ***)ppppiStack_30;
        ppppiVar9[1] = (int ***)&ppppiStack_30;
        ppppiStack_30 = ppppiVar9;
      }
      bVar14 = ppppiVar11 != ppppiVar13;
      ppppiVar9 = ppppiVar11;
      ppppiVar11 = (int ****)*ppppiVar11;
    } while (bVar14);
  }
  enableIRQinterrupts();
  ppppiVar9 = ppppiStack_30;
  ppppiVar13 = (int ****)*ppppiStack_30;
  if ((int *****)ppppiStack_30 != &ppppiStack_30) {
    while( true ) {
      iVar3 = DAT_c0800944;
      ppppiVar11 = ppppiVar9 + 0xe;
      iVar8 = _find_next_bit_le(ppppiVar11,DAT_c0800944,0);
      iVar3 = _find_next_zero_bit_le(ppppiVar11,iVar3,iVar8 + 1);
      if (iVar8 < iVar3) {
        do {
          disableIRQinterrupts();
          bitmap_clear(ppppiVar11,iVar8,iVar3 - iVar8);
          iVar2 = DAT_c0800944;
          ppppiVar9[0xd] = (int ***)((int)ppppiVar9[0xd] + (iVar8 - iVar3));
          _DAT_c0842478 = _DAT_c0842478 + (iVar8 - iVar3);
          enableIRQinterrupts();
          iVar8 = _find_next_bit_le(ppppiVar11,DAT_c0800944,iVar3 + 1);
          iVar3 = _find_next_zero_bit_le(ppppiVar11,iVar2,iVar8 + 1);
        } while (iVar8 < iVar3);
      }
      if (ppppiVar9 != (int ****)0x0) {
        if (ppppiVar9[10] != (int ***)0x0) {
          if (*DAT_c0800934 < 0x2000) {
            iVar3 = 0;
          }
          else {
            iVar3 = 0x20 - LZCOUNT((*DAT_c0800934 >> 0xc) - 1);
          }
          __free_pages(ppppiVar9[10],iVar3);
        }
        kvfree(ppppiVar9[7]);
        kvfree(ppppiVar9);
      }
      if ((int *****)ppppiVar13 == &ppppiStack_30) break;
      ppppiVar9 = ppppiVar13;
      ppppiVar13 = (int ****)*ppppiVar13;
    }
  }
  disableIRQinterrupts();
  piVar5 = DAT_c0818b9c;
  while ((DAT_c0818b9c = piVar5, (int **)piVar5 != &DAT_c0818b9c && (piVar5 + -8 != (int *)0x0))) {
    iVar3 = *piVar5;
    piVar7 = (int *)piVar5[1];
    *(int **)(iVar3 + 4) = piVar7;
    *piVar7 = iVar3;
    *piVar5 = (int)piVar5;
    iVar3 = piVar5[-3] + 0x40;
    piVar5[1] = (int)piVar5;
    if (piVar5[-2] < iVar3) {
      if (iVar3 < 0x11) {
        enableIRQinterrupts();
        iVar8 = 0x10;
      }
      else {
        iVar8 = 0x10;
        do {
          iVar8 = iVar8 * 2;
        } while (iVar8 < iVar3);
        enableIRQinterrupts();
      }
      pcpu_extend_area_map(piVar5 + -8,iVar8);
    }
    else {
      enableIRQinterrupts();
    }
    disableIRQinterrupts();
    piVar5 = DAT_c0818b9c;
  }
  enableIRQinterrupts();
  if (DAT_c084247c == '\0') goto LAB_c04765a2;
  do {
    uVar10 = 4;
    DAT_c084247c = '\0';
LAB_c0476526:
    if (DAT_c0800928 == 0x1000) {
      iVar3 = DAT_c080092c + -1;
    }
    else {
      iVar3 = __pcpu_size_to_slot(0x1000);
    }
LAB_c0476548:
    if (iVar3 < DAT_c080092c) {
      if (uVar10 != 0) {
        do {
          disableIRQinterrupts();
          piVar5 = (int *)(DAT_c0800930 + iVar3 * 8);
          piVar7 = *(int **)(DAT_c0800930 + iVar3 * 8);
          if (piVar5 == piVar7) {
            enableIRQinterrupts();
          }
          else {
            do {
              piVar1 = piVar7 + 0xd;
              if (DAT_c0800944 != *piVar1) break;
              piVar7 = (int *)*piVar7;
            } while (piVar5 != piVar7);
            enableIRQinterrupts();
            if (DAT_c0800944 != *piVar1) goto LAB_c04765b4;
          }
          iVar3 = iVar3 + 1;
          if (DAT_c080092c <= iVar3) goto LAB_c0476584;
        } while( true );
      }
      goto LAB_c047662a;
    }
LAB_c0476584:
    if ((uVar10 == 0) || (iVar3 = pcpu_create_chunk(), iVar3 == 0)) {
LAB_c047662a:
      mutex_unlock(&DAT_c0818ba4);
      return;
    }
    disableIRQinterrupts();
    pcpu_chunk_relocate(iVar3,0xffffffff);
    enableIRQinterrupts();
  } while (DAT_c084247c != '\0');
LAB_c04765a2:
  uVar10 = 4U - _DAT_c0842478 & ~((int)(4U - _DAT_c0842478) >> 0x1f);
  if (3 < (int)uVar10) {
    uVar10 = 4;
  }
  goto LAB_c0476526;
LAB_c04765b4:
  iStack_38 = 0;
  pcpu_next_unpop(piVar7,&iStack_38,&iStack_34,DAT_c0800944);
  if (iStack_38 < iStack_34) {
    do {
      uVar12 = iStack_34 - iStack_38;
      if ((int)uVar10 <= iStack_34 - iStack_38) {
        uVar12 = uVar10;
      }
      uVar10 = uVar10 - uVar12;
      disableIRQinterrupts();
      bitmap_set(piVar7 + 0xe,iStack_38,uVar12);
      piVar7[0xd] = piVar7[0xd] + uVar12;
      _DAT_c0842478 = _DAT_c0842478 + uVar12;
      enableIRQinterrupts();
      if (uVar10 == 0) break;
      iStack_38 = iStack_34 + 1;
      pcpu_next_unpop(piVar7,&iStack_38,&iStack_34,DAT_c0800944);
    } while (iStack_38 < iStack_34);
  }
  iVar3 = iVar3 + 1;
  goto LAB_c0476548;
}
