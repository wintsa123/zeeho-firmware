// 功能：从指定偏移切开并重建 skb 线性头部：分配新缓冲区，把旧头部偏移之后的数据和 skb_shared_info 复制到新区，必要时转换 ubufs 并增减分片页引用，更新头部偏移字段；失败返回 -ENOMEM。
// 名称：pskb_carve
// 地址：0xc061e694
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pskb_carve(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  void *__dest;
  int iVar16;
  int *piVar17;
  uint uVar18;

  uVar15 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
  if (param_2 < uVar15) {
    if (*(char *)(param_1 + 0x62) < '\0') {
      param_3 = param_3 | 0x2000;
    }
    pvVar3 = (void *)__kmalloc_reserve_constprop_0
                               (((*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0xa4)) + 0x3fU &
                                0xffffffc0) + 0xc0,param_3,0);
    if (pvVar3 == (void *)0x0) {
      return 0xfffffff4;
    }
    iVar4 = ksize();
    mmiocpy(pvVar3,(void *)(*(int *)(param_1 + 0xa8) + param_2),uVar15 - param_2);
    __dest = (void *)(iVar4 + -0xc0 + (int)pvVar3);
    *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) - param_2;
    mmiocpy(__dest,*(byte **)(param_1 + 0xa0),(**(byte **)(param_1 + 0xa0) + 5) * 8);
    if (((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0) &&
       (pbVar11 = *(byte **)(param_1 + 0xa0), (*(uint *)(pbVar11 + 0x20) & 0xffff) != 1)) {
      if ((int)((uint)pbVar11[1] << 0x1c) < 0) {
        iVar4 = skb_copy_ubufs(param_1,param_3);
        if (iVar4 != 0) {
          kfree(pvVar3);
          return 0xfffffff4;
        }
        pbVar11 = *(byte **)(param_1 + 0xa0);
      }
      iVar4 = 0;
      if (*pbVar11 != 0) {
        do {
          iVar12 = *(int *)(pbVar11 + (iVar4 + 5) * 8);
          if (*(int *)(iVar12 + 0x14) << 0x1f < 0) {
            iVar12 = *(int *)(iVar12 + 0x14) + -1;
          }
          piVar9 = (int *)(iVar12 + 0x10);
          HintPreloadData(piVar9);
          do {
            ExclusiveAccess(piVar9);
            bVar2 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar2);
          *piVar9 = *piVar9 + 1;
          pbVar11 = *(byte **)(param_1 + 0xa0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*pbVar11);
      }
      for (piVar9 = *(int **)(pbVar11 + 8); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        piVar17 = piVar9 + 0x2c;
        HintPreloadData(piVar17);
        do {
          ExclusiveAccess(piVar17);
          bVar2 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar2);
        *piVar17 = *piVar17 + 1;
      }
      skb_release_data(param_1);
    }
    else {
      skb_free_head(param_1);
    }
    *(void **)(param_1 + 0xa4) = pvVar3;
    *(void **)(param_1 + 0xa8) = pvVar3;
    *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) & 0xdf;
    *(void **)(param_1 + 0xa0) = __dest;
    *(int *)(param_1 + 0x9c) = (int)pvVar3 + (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58));
    skb_headers_offset_update(param_1,0);
    *(undefined2 *)(param_1 + 0x5e) = 0;
    *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) & 0xfc;
    *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x20) = 1;
    return 0;
  }
  bVar1 = **(byte **)(param_1 + 0xa0);
  if (*(char *)(param_1 + 0x62) < '\0') {
    param_3 = param_3 | 0x2000;
  }
  iVar4 = __kmalloc_reserve_constprop_0
                    (((uint)(*(byte **)(param_1 + 0xa0) + (0x3f - *(int *)(param_1 + 0xa4))) &
                     0xffffffc0) + 0xc0,param_3,0);
  if (iVar4 == 0) {
    return 0xfffffff4;
  }
  iVar12 = ksize();
  iVar12 = iVar12 + -0xc0;
  pvVar3 = (void *)(iVar4 + iVar12);
  mmiocpy(pvVar3,*(byte **)(param_1 + 0xa0),(**(byte **)(param_1 + 0xa0) + 5) * 8);
  if (((int)((uint)*(byte *)(*(int *)(param_1 + 0xa0) + 1) << 0x1c) < 0) &&
     (iVar16 = skb_copy_ubufs(param_1,param_3), iVar16 != 0)) {
    kfree(iVar4);
    return 0xfffffff4;
  }
  if (bVar1 == 0) {
    *(byte *)(iVar4 + iVar12) = bVar1;
    piVar9 = *(int **)(*(int *)(param_1 + 0xa0) + 8);
    if (piVar9 != (int *)0x0) {
      iVar16 = 0;
      goto LAB_c061e87e;
    }
  }
  else {
    iVar16 = 0;
    uVar10 = 0;
    uVar18 = uVar15;
    do {
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0xa0) + (uVar10 + 5) * 8);
      puVar13 = (undefined4 *)((int)pvVar3 + (iVar16 + 5) * 8);
      uVar15 = uVar18 + *(ushort *)((int)puVar7 + 6);
      if (param_2 < uVar15) {
        uVar8 = puVar7[1];
        *puVar13 = *puVar7;
        puVar13[1] = uVar8;
        if (uVar18 < param_2) {
          *(short *)((int)pvVar3 + 0x2c) =
               (*(short *)((int)pvVar3 + 0x2c) + (short)param_2) - (short)uVar18;
          *(short *)((int)pvVar3 + 0x2e) =
               *(short *)((int)pvVar3 + 0x2e) - ((short)param_2 - (short)uVar18);
        }
        iVar14 = *(int *)(*(int *)(param_1 + 0xa0) + (uVar10 + 5) * 8);
        if (*(int *)(iVar14 + 0x14) << 0x1f < 0) {
          iVar14 = *(int *)(iVar14 + 0x14) + -1;
        }
        piVar9 = (int *)(iVar14 + 0x10);
        HintPreloadData(piVar9);
        do {
          ExclusiveAccess(piVar9);
          bVar2 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar2);
        *piVar9 = *piVar9 + 1;
        iVar16 = iVar16 + 1;
      }
      uVar10 = uVar10 + 1;
      uVar18 = uVar15;
    } while (bVar1 != uVar10);
    *(char *)(iVar4 + iVar12) = (char)iVar16;
    for (piVar9 = *(int **)(*(int *)(param_1 + 0xa0) + 8); piVar9 != (int *)0x0;
        piVar9 = (int *)*piVar9) {
LAB_c061e87e:
      piVar17 = piVar9 + 0x2c;
      HintPreloadData(piVar17);
      do {
        ExclusiveAccess(piVar17);
        bVar2 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar2);
      *piVar17 = *piVar17 + 1;
    }
    if (iVar16 != 0) goto LAB_c061e8a2;
  }
  piVar9 = *(int **)((int)pvVar3 + 8);
  uVar15 = param_2 - uVar15;
  piVar17 = piVar9;
  do {
    if (piVar17 == (int *)0x0) {
      printk(&DAT_c0783d3c,uVar15);
      goto LAB_c061e8a2;
    }
    if (uVar15 < (uint)piVar17[0x15]) {
      if (piVar17[0x2c] == 1) {
        piVar6 = (int *)0x0;
        piVar5 = piVar17;
      }
      else {
        piVar6 = (int *)skb_clone(piVar17,param_3);
        if (piVar6 == (int *)0x0) goto LAB_c061e8a2;
        piVar5 = (int *)*piVar17;
        piVar17 = piVar6;
      }
      iVar12 = pskb_carve(piVar17,uVar15,param_3);
      if (-1 < iVar12) {
        piVar9 = *(int **)((int)pvVar3 + 8);
        piVar17 = piVar5;
        if (piVar9 == piVar5) goto LAB_c061e97a;
        goto LAB_c061e96c;
      }
      kfree_skb(piVar6);
      goto LAB_c061e8a2;
    }
    uVar15 = uVar15 - piVar17[0x15];
    piVar17 = (int *)*piVar17;
  } while (uVar15 != 0);
  if (piVar9 != piVar17) {
    piVar6 = (int *)0x0;
LAB_c061e96c:
    do {
      *(int *)((int)pvVar3 + 8) = *piVar9;
      kfree_skb();
      piVar5 = *(int **)((int)pvVar3 + 8);
      piVar9 = piVar5;
    } while (piVar17 != piVar5);
LAB_c061e97a:
    if (piVar6 != (int *)0x0) {
      *piVar6 = (int)piVar5;
      *(int **)((int)pvVar3 + 8) = piVar6;
    }
  }
LAB_c061e8a2:
  skb_release_data(param_1);
  *(int *)(param_1 + 0xa4) = iVar4;
  *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) & 0xdf;
  *(int *)(param_1 + 0xa8) = iVar4;
  *(void **)(param_1 + 0xa0) = pvVar3;
  *(int *)(param_1 + 0x9c) = iVar4;
  skb_headers_offset_update(param_1,0);
  *(undefined2 *)(param_1 + 0x5e) = 0;
  *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) & 0xfc;
  iVar4 = *(int *)(param_1 + 0x54) - param_2;
  *(int *)(param_1 + 0x54) = iVar4;
  *(int *)(param_1 + 0x58) = iVar4;
  *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x20) = 1;
  return 0;
}
