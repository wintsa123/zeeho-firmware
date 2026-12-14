// 功能：writepages 装页回调：为写回请求累积最多 32 个连续页，达到页数/连续性/配置限制时发送已有请求，并分配临时页复制页内容、加入请求数组。
// 名称：fuse_writepages_fill
// 地址：0xc04e66b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fuse_writepages_fill(int param_1,undefined4 param_2,uint *param_3)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  undefined *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  undefined1 auStack_30 [4];
  uint uStack_2c;

  uVar14 = param_3[2];
  uVar12 = *param_3;
  iVar15 = *(int *)(*(int *)(uVar14 + 0x1c) + 600);
  if (param_3[1] == 0) {
    uVar3 = fuse_write_file_get_constprop_0(uVar14);
    param_3[1] = uVar3;
    if (uVar3 == 0) {
      uVar13 = 0xfffffffb;
      goto LAB_c04e6870;
    }
  }
  uVar3 = fuse_range_is_writeback(uVar14,*(undefined4 *)(param_1 + 8));
  if ((uVar12 != 0) && (iVar9 = *(int *)(uVar12 + 0xf8), iVar9 != 0)) {
    uVar8 = uVar3;
    if (iVar9 == 0x20) {
      uVar8 = uVar3 | 1;
    }
    if ((((uVar8 & 0xff) != 0) || (*(uint *)(iVar15 + 0x1c) < (uint)((iVar9 + 1) * 0x1000))) ||
       (*(int *)(*(int *)(param_3[3] + (iVar9 + 0x3fffffff) * 4) + 8) + 1 != *(int *)(param_1 + 8)))
    {
      fuse_writepages_send(param_3);
      *param_3 = 0;
    }
  }
  iVar15 = __alloc_pages_nodemask(0x2400042,0,&DAT_c0834478);
  if (iVar15 == 0) {
    uVar13 = 0xfffffff4;
  }
  else {
    if (*param_3 == 0) {
      uStack_2c = *param_3;
      uVar12 = fuse_request_alloc_nofs(0x20);
      if (uVar12 == 0) {
        __free_pages(iVar15,0);
        uVar13 = 0xfffffff4;
        goto LAB_c04e6870;
      }
      piVar5 = (int *)param_3[1];
      uVar8 = *(uint *)(param_1 + 8);
      iVar9 = piVar5[4];
      iVar7 = piVar5[5];
      *(uint *)(uVar12 + 0xb0) = uStack_2c;
      *(undefined4 *)(uVar12 + 0x2c) = 0x10;
      *(int *)(uVar12 + 0xa0) = iVar9;
      *(int *)(uVar12 + 0xa4) = iVar7;
      *(uint *)(uVar12 + 0xa8) = uVar8 << 0xc;
      *(uint *)(uVar12 + 0xac) = uVar8 >> 0x14;
      iVar9 = piVar5[6];
      iVar7 = piVar5[7];
      *(undefined4 *)(uVar12 + 0x54) = 2;
      *(int *)(uVar12 + 0x38) = iVar9;
      *(int *)(uVar12 + 0x3c) = iVar7;
      uVar8 = *(uint *)(*piVar5 + 0xbc);
      *(uint *)(uVar12 + 0x60) = uStack_2c;
      *(uint *)(uVar12 + 0xd0) = uStack_2c;
      *(uint *)(uVar12 + 0xf8) = uStack_2c;
      if (uVar8 < 9) {
        uVar13 = 0x18;
      }
      else {
        uVar13 = 0x28;
      }
      *(uint *)(uVar12 + 0xb4) = *(uint *)(uVar12 + 0xb4) | 1;
      *(undefined4 *)(uVar12 + 0x58) = uVar13;
      *(uint *)(uVar12 + 0x100) = uVar14;
      *(undefined4 *)(uVar12 + 0x110) = 0xc04e4905;
      *(uint *)(uVar12 + 0x5c) = uVar12 + 0xa0;
      *(byte *)(uVar12 + 0x50) = *(byte *)(uVar12 + 0x50) | 1;
      *(uint *)(uVar12 + 0x8c) = uVar12 + 200;
      *(uint *)(uVar12 + 0x20) = *(uint *)(uVar12 + 0x20) | 4;
      *(undefined4 *)(uVar12 + 0x84) = 1;
      *(undefined4 *)(uVar12 + 0x88) = 8;
      iVar9 = *(int *)(uVar14 + 0x17c);
      *(uint *)(iVar9 + 4) = uVar12 + 0x108;
      *(int *)(uVar12 + 0x108) = iVar9;
      *(uint *)(uVar12 + 0x10c) = uVar14 + 0x17c;
      *(uint *)(uVar14 + 0x17c) = uVar12 + 0x108;
      *param_3 = uVar12;
    }
    __test_set_page_writeback(param_1,0);
    uStack_2c = 0xffffe000;
    iVar9 = *(int *)(((uint)auStack_30 & 0xffffe000) + 0xc);
    *(int *)(iVar9 + 0x468) = *(int *)(iVar9 + 0x468) + 1;
    iVar7 = param_1 - _DAT_c08424f8;
    iVar9 = *(int *)(((uint)auStack_30 & 0xffffe000) + 0xc);
    *(int *)(iVar9 + 0x468) = *(int *)(iVar9 + 0x468) + 1;
    copy_page((iVar15 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,(iVar7 >> 5) * 0x1000 + 0x7f000000
             );
    iVar9 = *(int *)((uStack_2c & (uint)auStack_30) + 0xc);
    *(int *)(iVar9 + 0x468) = *(int *)(iVar9 + 0x468) + -1;
    if (*(int *)(*(int *)((uStack_2c & (uint)auStack_30) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    iVar9 = *(int *)(((uint)auStack_30 & 0xffffe000) + 0xc);
    *(int *)(iVar9 + 0x468) = *(int *)(iVar9 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    *(int *)(*(int *)(uVar12 + 0xe0) + *(int *)(uVar12 + 0xf8) * 4) = iVar15;
    *(undefined4 *)(*(int *)(uVar12 + 0xe4) + *(int *)(uVar12 + 0xf8) * 8 + 4) = 0;
    *(undefined4 *)(*(int *)(uVar12 + 0xe4) + *(int *)(uVar12 + 0xf8) * 8) = 0x1000;
    if (uVar14 == 0) {
      puVar4 = &DAT_c0818a00;
    }
    else if (*(int *)(uVar14 + 0x1c) == DAT_c08009fc) {
      I_BDEV(uVar14);
      puVar4 = (undefined *)blk_get_backing_dev_info();
    }
    else {
      puVar4 = *(undefined **)(*(int *)(uVar14 + 0x1c) + 0x70);
    }
    disableIRQinterrupts();
    uVar14 = *(uint *)(puVar4 + 0x68);
    *(uint *)(puVar4 + 0x68) = uVar14 + 1;
    *(uint *)(puVar4 + 0x6c) = *(int *)(puVar4 + 0x6c) + (uint)(0xfffffffe < uVar14);
    HintPreloadData(0xc0834568);
    do {
      ExclusiveAccess(0xc0834568);
      iVar15 = DAT_c0834568 + 1;
      bVar2 = (bool)hasExclusiveAccess(0xc0834568);
    } while (!bVar2);
    HintPreloadData(0xc08423f0);
    do {
      ExclusiveAccess(0xc08423f0);
      iVar9 = _DAT_c08423f0 + 1;
      bVar2 = (bool)hasExclusiveAccess(0xc08423f0);
    } while (!bVar2);
    DAT_c0834568 = iVar15;
    _DAT_c08423f0 = iVar9;
    if (uVar3 != 0) {
      iVar15 = *(int *)(uVar12 + 0x100);
      if (*(int *)(uVar12 + 0xf8) != 0) {
LAB_c04e6916:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc04e6916);
        (*pcVar1)();
      }
      piVar10 = *(int **)(uVar12 + 0x10c);
      iVar9 = *(int *)(uVar12 + 0x108);
      piVar5 = (int *)(iVar15 + 0x17c);
      *(int **)(iVar9 + 4) = piVar10;
      *piVar10 = iVar9;
      *(undefined4 *)(uVar12 + 0x108) = 0x100;
      *(undefined4 *)(uVar12 + 0x10c) = 0x200;
      piVar10 = *(int **)(iVar15 + 0x17c);
      if (piVar5 != piVar10) {
        piVar11 = piVar10;
        do {
          piVar6 = piVar11 + -0x42;
          if (piVar11[-2] != *(int *)(uVar12 + 0x100)) goto LAB_c04e6916;
          uVar14 = (uint)piVar11[-0x18] >> 0xc | piVar11[-0x17] << 0x14;
          if ((uVar14 <= *(uint *)(param_1 + 8)) && (*(uint *)(param_1 + 8) < uVar14 + piVar11[-4]))
          {
            *(undefined4 *)(uVar12 + 0xf8) = 1;
            piVar5 = piVar6;
            goto joined_r0xc04e6a6a;
          }
          piVar11 = (int *)*piVar11;
        } while (piVar5 != piVar11);
      }
      piVar10[1] = uVar12 + 0x108;
      *(int **)(uVar12 + 0x108) = piVar10;
      *(int **)(uVar12 + 0x10c) = piVar5;
      *(uint *)(iVar15 + 0x17c) = uVar12 + 0x108;
    }
    *(int *)(param_3[3] + *(int *)(uVar12 + 0xf8) * 4) = param_1;
    *(int *)(uVar12 + 0xf8) = *(int *)(uVar12 + 0xf8) + 1;
    uVar13 = 0;
  }
  goto LAB_c04e6870;
joined_r0xc04e6a6a:
  if (piVar6 == (int *)0x0) goto LAB_c04e6aac;
  if (*(int *)(uVar12 + 0x100) != piVar6[0x40]) goto LAB_c04e6916;
  if ((piVar6[0x3e] == 1) &&
     (*(uint *)(param_1 + 8) == ((uint)piVar6[0x2a] >> 0xc | piVar6[0x2b] << 0x14))) {
    piVar5 = piVar6;
  }
  piVar6 = (int *)piVar6[0x34];
  goto joined_r0xc04e6a6a;
LAB_c04e6aac:
  if ((piVar5[0x3e] == 1) && (piVar5[8] << 0x18 < 0)) {
    if (**(int **)(param_1 + 4) == 0) {
      puVar4 = &DAT_c0818a00;
    }
    else {
      iVar15 = *(int *)(**(int **)(param_1 + 4) + 0x1c);
      if (iVar15 == DAT_c08009fc) {
        I_BDEV();
        puVar4 = (undefined *)blk_get_backing_dev_info();
      }
      else {
        puVar4 = *(undefined **)(iVar15 + 0x70);
      }
    }
    iVar7 = *(int *)piVar5[0x38];
    iVar15 = *(int *)(((uint)auStack_30 & 0xffffe000) + 0xc);
    *(int *)(iVar15 + 0x468) = *(int *)(iVar15 + 0x468) + 1;
    iVar9 = param_1 - _DAT_c08424f8;
    iVar15 = *(int *)(((uint)auStack_30 & 0xffffe000) + 0xc);
    *(int *)(iVar15 + 0x468) = *(int *)(iVar15 + 0x468) + 1;
    copy_page((iVar7 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,(iVar9 >> 5) * 0x1000 + 0x7f000000)
    ;
    iVar15 = *(int *)(((uint)auStack_30 & 0xffffe000) + 0xc);
    *(int *)(iVar15 + 0x468) = *(int *)(iVar15 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    iVar15 = *(int *)(((uint)auStack_30 & 0xffffe000) + 0xc);
    *(int *)(iVar15 + 0x468) = *(int *)(iVar15 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    disableIRQinterrupts();
    iVar15 = *(int *)(puVar4 + 0x68);
    *(int *)(puVar4 + 0x68) = iVar15 + -1;
    *(uint *)(puVar4 + 0x6c) = *(int *)(puVar4 + 0x6c) + -1 + (uint)(iVar15 != 0);
    HintPreloadData(0xc0834568);
    do {
      ExclusiveAccess(0xc0834568);
      bVar2 = (bool)hasExclusiveAccess(0xc0834568);
    } while (!bVar2);
    HintPreloadData(0xc08423f0);
    do {
      ExclusiveAccess(0xc08423f0);
      bVar2 = (bool)hasExclusiveAccess(0xc08423f0);
    } while (!bVar2);
    DAT_c0834568 = DAT_c0834568 + -1;
    _DAT_c08423f0 = _DAT_c08423f0 + -1;
    wb_writeout_inc(puVar4 + 0x30);
    fuse_writepage_free_constprop_0(uVar12);
    fuse_request_free(uVar12);
  }
  else {
    *(int *)(uVar12 + 0xd0) = piVar5[0x34];
    piVar5[0x34] = uVar12;
  }
  end_page_writeback(param_1);
  uVar13 = 0;
  *param_3 = 0;
LAB_c04e6870:
  unlock_page(param_1);
  return uVar13;
}
