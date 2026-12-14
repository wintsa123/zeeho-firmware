// 功能：DMEM 页存储/填充：按槽位下标在分配表中找到或新建区间，用位图查找空闲页范围、分配页面并用 mmiocpy 把数据拷入，同时维护红黑树区间记录与 GCMA 页回收；槽位为空时打印 dmem_store_page 告警。
// 名称：dmem_store_page
// 地址：0xc048f688
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 dmem_store_page(int *param_1,int param_2,void *param_3,int param_4)

{
  bool bVar1;
  int *****pppppiVar2;
  int *****pppppiVar3;
  uint uVar4;
  int *piVar5;
  int *****pppppiVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int ****ppppiVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  int ****ppppiVar20;
  int ****ppppiVar21;
  void *pvVar22;
  undefined4 *puVar23;
  byte in_Q;
  undefined1 auStack_60 [8];
  uint uStack_58;
  uint uStack_54;
  int iStack_50;
  void *pvStack_4c;
  int *piStack_48;
  int iStack_44;
  undefined1 *puStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined **ppuStack_34;
  int *****pppppiStack_30;
  int *****pppppiStack_2c;

  piStack_48 = *(int **)(*param_1 + param_2 * 4);
  iStack_50 = param_4;
  pvStack_4c = param_3;
  if (piStack_48 == (int *)0x0) {
    printk(&DAT_c0755654,"dmem_store_page",param_2);
    uVar9 = 0xffffffed;
  }
  else {
    iStack_44 = (uint)(byte)(((int)piStack_48 < 0) << 4 | 4U | in_Q) << 0x1b;
    disableIRQinterrupts();
    piStack_3c = &DAT_c0803a80;
    ppuStack_34 = &PTR_gcma_frontswap_init_1_c0819798;
    piStack_38 = (int *)&DAT_c08424f8;
    puVar23 = (undefined4 *)auStack_60;
    do {
      piVar5 = piStack_38;
      piVar14 = piStack_3c;
      piVar13 = (int *)ppuStack_34[0xd];
      iVar8 = *piVar13;
      piVar10 = (int *)piVar13[1];
      *(int **)(iVar8 + 4) = piVar10;
      *piVar10 = iVar8;
      puVar11 = (undefined4 *)ppuStack_34[0xe];
      ppuStack_34[0xe] = (undefined *)piVar13;
      *piVar13 = (int)&DAT_c08197cc;
      piVar13[1] = (int)puVar11;
      *puVar11 = piVar13;
      puVar11 = (undefined4 *)((int)ppuStack_34[0xd] + -0xc);
      if ((undefined4 *)ppuStack_34[0xd] != &DAT_c08197cc) {
        do {
          while( true ) {
            uVar18 = *puVar11;
            disableIRQinterrupts();
            uVar9 = puVar11[2];
            puVar23[1] = 0;
            *puVar23 = 0;
            uVar4 = bitmap_find_next_zero_area_off(uVar18,uVar9,0,1);
            if (uVar4 < (uint)puVar11[2]) break;
            puVar7 = puVar11 + 3;
            puVar11 = (undefined4 *)*puVar7 + -3;
            if ((undefined4 *)*puVar7 == &DAT_c08197cc) goto LAB_c048f766;
          }
          bitmap_set(uVar18,uVar4,1);
          puVar12 = (undefined1 *)puVar11[1];
          iVar8 = *piVar5 + (int)(puVar12 + (uVar4 - *piVar14)) * 0x20;
          *(undefined4 *)(iVar8 + 0x1c) = 0;
          if (iVar8 != 0) goto LAB_c048f8d2;
          puVar7 = puVar11 + 3;
          puVar11 = (undefined4 *)*puVar7 + -3;
        } while ((undefined4 *)*puVar7 != &DAT_c08197cc);
      }
LAB_c048f766:
      pppppiStack_30 = (int *****)&pppppiStack_30;
      pvVar22 = (void *)((int)puVar23 + (8 - (param_1[4] + 7U & 0xfffffff8)));
      piVar14 = (int *)(param_1[6] + -0x14);
      iVar8 = *(int *)(param_1[6] + 4);
      pppppiStack_2c = pppppiStack_30;
      if (param_1 == piVar14) {
        uStack_54 = 0;
      }
      else {
        uStack_54 = 0;
        do {
          piVar10 = (int *)(iVar8 + -0x14);
          piVar5 = (int *)(piVar14[2] + 0x18);
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            iVar19 = *piVar5;
            if (iVar19 == 0) goto LAB_c048f7c2;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar19 + 1;
LAB_c048f7c2:
          if (iVar19 != 0) {
            piVar5 = (int *)piVar14[6];
            uStack_54 = uStack_54 + 1;
            iVar19 = piVar14[5];
            pppppiVar6 = (int *****)(piVar14 + 5);
            piVar14[7] = piVar14[7] & 0xfffffffe;
            *(int **)(iVar19 + 4) = piVar5;
            *piVar5 = iVar19;
            pppppiStack_30[1] = (int ****)pppppiVar6;
            piVar14[5] = (int)pppppiStack_30;
            piVar14[6] = (int)&pppppiStack_30;
            pppppiStack_30 = pppppiVar6;
            if (0x1f < uStack_54) break;
          }
          iVar8 = *(int *)(iVar8 + 4);
          piVar14 = piVar10;
        } while (param_1 != piVar10);
      }
      if (&pppppiStack_30 != (int ******)pppppiStack_30) {
        uStack_58 = uStack_54;
      }
      uVar4 = uStack_54;
      pppppiVar3 = (int *****)*pppppiStack_30;
      pppppiVar6 = pppppiStack_30;
      puStack_40 = (undefined1 *)puVar23;
      if (&pppppiStack_30 != (int ******)pppppiStack_30) {
        do {
          pppppiVar2 = pppppiVar3;
          ppppiVar16 = pppppiVar6[-4];
          ppppiVar20 = pppppiVar6[-3];
          mmiocpy(pvVar22,ppppiVar20[4],param_1[4]);
          dmem_put(ppppiVar16,ppppiVar20);
          ppppiVar21 = (int ****)ppppiVar16[1];
          if (ppppiVar21 != (int ****)0x0) {
            do {
              iVar8 = (*(code *)(*ppppiVar16)[8])(pvVar22,ppppiVar21[4]);
              if (iVar8 < 0) {
                ppppiVar21 = (int ****)ppppiVar21[2];
              }
              else {
                if (iVar8 == 0) {
                  if (ppppiVar20 == ppppiVar21) goto LAB_c048f8c8;
                  goto LAB_c048f86c;
                }
                ppppiVar21 = (int ****)ppppiVar21[1];
              }
            } while (ppppiVar21 != (int ****)0x0);
          }
          if (ppppiVar20 == (int ****)0x0) {
LAB_c048f8c8:
            dmem_put(ppppiVar16,ppppiVar20);
          }
LAB_c048f86c:
          pppppiVar3 = (int *****)*pppppiVar2;
          pppppiVar6 = pppppiVar2;
        } while (&pppppiStack_30 != (int ******)pppppiVar2);
        uVar4 = uStack_58;
      }
      if (param_1 == (int *)&DAT_c0843374) {
        HintPreloadData(0xc08433d0);
        do {
          ExclusiveAccess(0xc08433d0);
          puVar12 = puRamc08433d0 + uStack_54;
          bVar1 = (bool)hasExclusiveAccess(0xc08433d0);
        } while (!bVar1);
        puRamc08433d0 = puVar12;
      }
      else {
        puVar12 = &DAT_c08433f0;
        HintPreloadData(0xc08433f0);
        do {
          ExclusiveAccess(0xc08433f0);
          bVar1 = (bool)hasExclusiveAccess(0xc08433f0);
        } while (!bVar1);
        _DAT_c08433f0 = _DAT_c08433f0 + uStack_54;
      }
      puVar23 = (undefined4 *)puStack_40;
    } while (uVar4 != 0);
    iVar8 = 0;
LAB_c048f8d2:
    if (iVar8 == 0) {
      uVar9 = 0xfffffff4;
    }
    else {
      puVar7 = (undefined4 *)kmem_cache_alloc(_DAT_c0843398,0x2080020,puVar12,iStack_44);
      if (puVar7 == (undefined4 *)0x0) {
        gcma_free_page(puVar11,iVar8);
        uVar9 = 0xfffffff4;
      }
      else {
        puVar7[3] = puVar11;
        puVar7[5] = iVar8;
        pvVar22 = (void *)kmem_cache_alloc(param_1[3],0x2080020);
        puVar7[4] = pvVar22;
        if (pvVar22 == (void *)0x0) {
          gcma_free_page(puVar11,iVar8);
          kmem_cache_free(_DAT_c0843398,puVar7);
          uVar9 = 0xfffffff4;
        }
        else {
          mmiocpy(pvVar22,pvStack_4c,param_1[4]);
          puVar7[6] = 1;
          *puVar7 = puVar7;
          iVar17 = *piStack_48;
          iVar19 = (*(code *)param_1[7])(pvVar22);
          *(undefined4 **)(iVar8 + 8) = puVar7;
          piVar14 = (int *)(iVar17 + iVar19 * 8);
          *(int **)(iVar8 + 4) = piVar14;
          iVar19 = *(int *)(((uint)puVar23 & 0xffffe000) + 0xc);
          *(int *)(iVar19 + 0x468) = *(int *)(iVar19 + 0x468) + 1;
          iVar19 = iStack_50 - _DAT_c08424f8;
          iVar17 = *(int *)(((uint)puVar23 & 0xffffe000) + 0xc);
          *(int *)(iVar17 + 0x468) = *(int *)(iVar17 + 0x468) + 1;
          mmiocpy((void *)((iVar8 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000),
                  (void *)((iVar19 >> 5) * 0x1000 + 0x7f000000),0x1000);
          iVar19 = *(int *)(((uint)puVar23 & 0xffffe000) + 0xc);
          *(int *)(iVar19 + 0x468) = *(int *)(iVar19 + 0x468) + -1;
          if (*(int *)(*(int *)(((uint)puVar23 & 0xffffe000) + 0xc) + 0x468) < 0) {
            warn_slowpath_null("include/linux/uaccess.h",0x12);
          }
          iVar19 = *(int *)(((uint)puVar23 & 0xffffe000) + 0xc);
          *(int *)(iVar19 + 0x468) = *(int *)(iVar19 + 0x468) + -1;
          if (*(int *)(*(int *)(((uint)puVar23 & 0xffffe000) + 0xc) + 0x468) < 0) {
            warn_slowpath_null("include/linux/uaccess.h",0x12);
          }
          piVar5 = (int *)piVar14[1];
          piVar10 = piVar14 + 1;
          if (piVar5 != (int *)0x0) {
LAB_c048f9ee:
            piVar13 = piVar10;
            do {
              iVar19 = (**(code **)(*piVar14 + 0x20))(puVar7[4],piVar5[4]);
              if (iVar19 < 0) {
                piVar13 = (int *)(*piVar13 + 8);
                piVar15 = (int *)*piVar13;
              }
              else {
                if (iVar19 == 0) goto LAB_c048fa62;
                piVar13 = (int *)(*piVar13 + 4);
                piVar15 = (int *)*piVar13;
              }
              if (piVar15 == (int *)0x0) {
                goto LAB_c048fa26;
              }
              piVar5 = piVar15;
            } while( true );
          }
LAB_c048fa82:
          piVar13 = piVar10;
LAB_c048fa26:
          *puVar7 = piVar5;
          uVar9 = 0;
          puVar7[1] = 0;
          puVar7[2] = 0;
          *piVar13 = (int)puVar7;
          rb_insert_color(puVar7,piVar10);
          *(uint *)(iVar8 + 0x1c) = *(uint *)(iVar8 + 0x1c) | 1;
          iVar19 = param_1[5];
          *(int *)(iVar19 + 4) = iVar8 + 0x14;
          *(int *)(iVar8 + 0x14) = iVar19;
          *(int **)(iVar8 + 0x18) = param_1 + 5;
          param_1[5] = iVar8 + 0x14;
        }
      }
    }
  }
  return uVar9;
LAB_c048fa62:
  if ((int *)*piVar5 != piVar5) {
    rb_erase(piVar5,piVar10);
    *piVar5 = (int)piVar5;
  }
  dmem_put(piVar14,piVar5);
  piVar5 = (int *)piVar14[1];
  if (piVar5 == (int *)0x0) goto LAB_c048fa82;
  goto LAB_c048f9ee;
}
