// 功能：zram 单页读写核心：读路径从 zsmalloc 解压/零页补零到页缓存；写路径压缩数据、识别全零页、分配 zs 对象保存并更新统计。
// 名称：zram_bvec_rw
// 地址：0xc0593d00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int zram_bvec_rw(undefined4 *param_1,int *param_2,int param_3,int param_4,char param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  void *pvVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  void *pvVar14;
  uint uVar15;
  int iStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int *piStack_38;
  int *piStack_34;
  uint auStack_2c [2];

  uStack_40 = 0xffff8ad0;
  iStack_48 = param_4;
  generic_start_io_acct(param_5,(uint)param_2[1] >> 9,param_1[2] + 0x40);
  if (param_5 == '\0') {
    puVar9 = param_1 + 10;
    HintPreloadData(puVar9);
    do {
      ExclusiveAccess(puVar9);
      uVar11 = *puVar9;
      bVar2 = (bool)hasExclusiveAccess(puVar9);
    } while (!bVar2);
    *puVar9 = uVar11 + 1;
    param_1[0xb] = param_1[0xb] + (uint)(0xfffffffe < uVar11);
    iVar12 = *param_2;
    if ((*(int *)(*(int *)*param_1 + param_3 * 8) == 0) ||
       ((*(uint *)(*(int *)*param_1 + param_3 * 8 + 4) & 0x1000000) != 0)) {
      iVar5 = *param_2;
      iVar12 = *(int *)(((uint)&iStack_48 & 0xffffe000) + 0xc);
      *(int *)(iVar12 + 0x468) = *(int *)(iVar12 + 0x468) + 1;
      iVar12 = (iVar5 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
      if (param_2[1] == 0x1000) {
        __memzero(iVar12);
      }
      else if (param_2[1] != 0) {
        __memzero(iVar12 + param_2[2]);
      }
      iVar12 = *(int *)(((uint)&iStack_48 & 0xffffe000) + 0xc);
      *(int *)(iVar12 + 0x468) = *(int *)(iVar12 + 0x468) + -1;
      if (*(int *)(*(int *)(((uint)&iStack_48 & 0xffffe000) + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      flush_dcache_page(iVar5);
      generic_end_io_acct(0,param_1[2] + 0x40,uStack_40);
      return 0;
    }
    iVar5 = 0;
    if (param_2[1] != 0x1000) {
      iVar5 = kmem_cache_alloc(_DAT_c08424c4,0x2400000);
    }
    iVar7 = *(int *)(((uint)&iStack_48 & 0xffffe000) + 0xc);
    *(int *)(iVar7 + 0x468) = *(int *)(iVar7 + 0x468) + 1;
    iVar7 = (iVar12 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
    if (param_2[1] == 0x1000) {
      iVar5 = iVar7;
    }
    if (iVar5 == 0) {
      printk(&DAT_c076a44c);
      iVar3 = -0xc;
    }
    else {
      iVar3 = zram_decompress_page(param_1,iVar5,param_3);
      if (iVar3 == 0) {
        if (param_2[1] != 0x1000) {
          mmiocpy((void *)(param_2[2] + iVar7),(void *)(iStack_48 + iVar5),param_2[1]);
        }
        flush_dcache_page(iVar12);
      }
    }
    iVar12 = *(int *)(((uint)&iStack_48 & 0xffffe000) + 0xc);
    *(int *)(iVar12 + 0x468) = *(int *)(iVar12 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)&iStack_48 & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    if (param_2[1] != 0x1000) {
      kfree(iVar5);
    }
    generic_end_io_acct(0,param_1[2] + 0x40,uStack_40);
    if (iVar3 == 0) {
      return 0;
    }
    puVar9 = param_1 + 0xe;
    HintPreloadData(puVar9);
    do {
      ExclusiveAccess(puVar9);
      uVar11 = *puVar9;
      bVar2 = (bool)hasExclusiveAccess(puVar9);
    } while (!bVar2);
    *puVar9 = uVar11 + 1;
    param_1[0xf] = param_1[0xf] + (uint)(0xfffffffe < uVar11);
    return iVar3;
  }
  puVar9 = param_1 + 0xc;
  HintPreloadData(puVar9);
  do {
    ExclusiveAccess(puVar9);
    uVar11 = *puVar9;
    bVar2 = (bool)hasExclusiveAccess(puVar9);
  } while (!bVar2);
  *puVar9 = uVar11 + 1;
  param_1[0xd] = param_1[0xd] + (uint)(0xfffffffe < uVar11);
  iStack_3c = *param_2;
  piVar13 = (int *)*param_1;
  if (param_2[1] == 0x1000) {
    pvVar10 = (void *)0x0;
  }
  else {
    pvVar10 = (void *)kmem_cache_alloc(_DAT_c08424c4,0x2400000);
    if (pvVar10 == (void *)0x0) {
      iVar12 = -0xc;
      goto LAB_c0594166;
    }
    iVar12 = zram_decompress_page(param_1,pvVar10,param_3);
    if (iVar12 != 0) goto LAB_c0594166;
  }
  uVar11 = (uint)&iStack_48 & 0xffffe000;
  iVar5 = 0;
  piStack_38 = (int *)&DAT_c08424f8;
  piStack_34 = &DAT_c0803a80;
  do {
    *(int *)(*(int *)(uVar11 + 0xc) + 0x468) = *(int *)(*(int *)(uVar11 + 0xc) + 0x468) + 1;
    pvVar6 = (void *)((*piStack_34 + (iStack_3c - *piStack_38 >> 5)) * 0x1000 + 0x7f000000);
    pvVar14 = pvVar6;
    if (param_2[1] != 0x1000) {
      mmiocpy((void *)((int)pvVar10 + iStack_48),(void *)((int)pvVar6 + param_2[2]),param_2[1]);
      *(int *)(*(int *)(uVar11 + 0xc) + 0x468) = *(int *)(*(int *)(uVar11 + 0xc) + 0x468) + -1;
      if (*(int *)(*(int *)(uVar11 + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      pvVar6 = (void *)0x0;
      pvVar14 = pvVar10;
    }
    pvVar10 = pvVar14;
    piVar8 = (int *)((int)pvVar10 + -4);
    while (piVar8 = piVar8 + 1, *piVar8 == 0) {
      if (piVar8 == (int *)((int)pvVar10 + 0xffc)) {
        if ((pvVar6 != (void *)0x0) &&
           (iVar12 = *(int *)(((uint)&iStack_48 & 0xffffe000) + 0xc),
           *(int *)(iVar12 + 0x468) = *(int *)(iVar12 + 0x468) + -1,
           *(int *)(*(int *)(((uint)&iStack_48 & 0xffffe000) + 0xc) + 0x468) < 0)) {
          warn_slowpath_null("include/linux/uaccess.h",0x12);
        }
        zram_free_page(param_1,param_3);
        iVar12 = *piVar13 + param_3 * 8;
        *(uint *)(iVar12 + 4) = *(uint *)(iVar12 + 4) | 0x1000000;
        puVar9 = param_1 + 0x16;
        HintPreloadData(puVar9);
        do {
          ExclusiveAccess(puVar9);
          uVar11 = *puVar9;
          bVar2 = (bool)hasExclusiveAccess(puVar9);
        } while (!bVar2);
        *puVar9 = uVar11 + 1;
        param_1[0x17] = param_1[0x17] + (uint)(0xfffffffe < uVar11);
        iVar12 = param_2[1];
        goto joined_r0xc0594224;
      }
    }
    piStack_44 = (int *)zcomp_stream_get(param_1[1]);
    iVar12 = zcomp_compress(piStack_44,pvVar10,auStack_2c);
    if (param_2[1] == 0x1000) {
      *(int *)(*(int *)(uVar11 + 0xc) + 0x468) = *(int *)(*(int *)(uVar11 + 0xc) + 0x468) + -1;
      if (*(int *)(*(int *)(uVar11 + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      pvVar10 = (void *)0x0;
    }
    if (iVar12 != 0) {
      printk(&DAT_c076a474,iVar12);
      goto LAB_c0594376;
    }
    pvVar14 = (void *)*piStack_44;
    if (0xc00 < auStack_2c[0]) {
      auStack_2c[0] = 0x1000;
      if (param_2[1] != 0x1000) {
        pvVar14 = pvVar10;
      }
      if (iVar5 == 0) goto LAB_c05940fa;
LAB_c0593fe4:
      uVar4 = zs_get_total_pages(piVar13[1]);
      puVar9 = param_1 + 0x1a;
      uVar11 = *puVar9;
      goto LAB_c0593ff2;
    }
    if (iVar5 != 0) goto LAB_c0593fe4;
LAB_c05940fa:
    iVar5 = zs_malloc(piVar13[1],auStack_2c[0],0x200020a);
    if (iVar5 != 0) goto LAB_c0593fe4;
    zcomp_stream_put(param_1[1]);
    puVar9 = param_1 + 0x1c;
    HintPreloadData(puVar9);
    do {
      ExclusiveAccess(puVar9);
      uVar4 = *puVar9;
      bVar2 = (bool)hasExclusiveAccess(puVar9);
    } while (!bVar2);
    *puVar9 = uVar4 + 1;
    param_1[0x1d] = param_1[0x1d] + (uint)(0xfffffffe < uVar4);
    iVar5 = zs_malloc(piVar13[1],auStack_2c[0],0x240000a);
  } while (iVar5 != 0);
  printk(&DAT_c076a498,param_3,auStack_2c[0]);
  iVar12 = -0xc;
LAB_c0594166:
  if (param_2[1] != 0x1000) {
    kfree(pvVar10);
  }
  generic_end_io_acct(1,param_1[2] + 0x40,uStack_40);
  puVar9 = param_1 + 0x10;
  HintPreloadData(puVar9);
  do {
    ExclusiveAccess(puVar9);
    uVar11 = *puVar9;
    bVar2 = (bool)hasExclusiveAccess(puVar9);
  } while (!bVar2);
  *puVar9 = uVar11 + 1;
  param_1[0x11] = param_1[0x11] + (uint)(0xfffffffe < uVar11);
  return iVar12;
LAB_c0593ff2:
  if (uVar4 <= uVar11) goto LAB_c0593ff8;
  HintPreloadData(puVar9);
  do {
    ExclusiveAccess(puVar9);
    uVar15 = *puVar9;
    bVar2 = false;
    if (uVar15 == uVar11) {
      bVar1 = (bool)hasExclusiveAccess(puVar9);
      bVar2 = true;
      if (bVar1) {
        bVar2 = false;
        *puVar9 = uVar4;
      }
    }
  } while (bVar2);
  if (uVar11 == uVar15) goto LAB_c0593ff8;
  uVar11 = uVar15;
  goto LAB_c0593ff2;
LAB_c0593ff8:
  if (param_1[6] == 0 || uVar4 <= (uint)param_1[6]) {
    pvVar6 = (void *)zs_map_object(piVar13[1],iVar5,2);
    if ((auStack_2c[0] == 0x1000) && (param_2[1] == 0x1000)) {
      iVar12 = *(int *)(((uint)&iStack_48 & 0xffffe000) + 0xc);
      *(int *)(iVar12 + 0x468) = *(int *)(iVar12 + 0x468) + 1;
      mmiocpy(pvVar6,(void *)((*piStack_34 + (iStack_3c - *piStack_38 >> 5)) * 0x1000 + 0x7f000000),
              0x1000);
      iVar12 = *(int *)(((uint)&iStack_48 & 0xffffe000) + 0xc);
      *(int *)(iVar12 + 0x468) = *(int *)(iVar12 + 0x468) + -1;
      if (*(int *)(*(int *)(((uint)&iStack_48 & 0xffffe000) + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
    }
    else {
      mmiocpy(pvVar6,pvVar14,auStack_2c[0]);
    }
    zcomp_stream_put(param_1[1]);
    zs_unmap_object(piVar13[1],iVar5);
    zram_free_page(param_1,param_3);
    *(int *)(*piVar13 + param_3 * 8) = iVar5;
    iVar12 = *piVar13 + param_3 * 8;
    *(uint *)(iVar12 + 4) = *(uint *)(iVar12 + 4) & 0xff000000 | auStack_2c[0];
    puVar9 = param_1 + 8;
    HintPreloadData(puVar9);
    do {
      ExclusiveAccess(puVar9);
      uVar11 = *puVar9;
      bVar2 = (bool)hasExclusiveAccess(puVar9);
    } while (!bVar2);
    *puVar9 = uVar11 + auStack_2c[0];
    param_1[9] = param_1[9] + (uint)CARRY4(uVar11,auStack_2c[0]);
    puVar9 = param_1 + 0x18;
    HintPreloadData(puVar9);
    do {
      ExclusiveAccess(puVar9);
      uVar11 = *puVar9;
      bVar2 = (bool)hasExclusiveAccess(puVar9);
    } while (!bVar2);
    *puVar9 = uVar11 + 1;
    param_1[0x19] = param_1[0x19] + (uint)(0xfffffffe < uVar11);
    iVar12 = param_2[1];
joined_r0xc0594224:
    if (iVar12 == 0x1000) {
      generic_end_io_acct(1,param_1[2] + 0x40,uStack_40);
      return 0;
    }
    kfree(pvVar10);
    generic_end_io_acct(1,param_1[2] + 0x40,uStack_40);
    return 0;
  }
  zs_free(piVar13[1],iVar5);
  iVar12 = -0xc;
LAB_c0594376:
  if (piStack_44 != (int *)0x0) {
    zcomp_stream_put(param_1[1]);
  }
  goto LAB_c0594166;
}
