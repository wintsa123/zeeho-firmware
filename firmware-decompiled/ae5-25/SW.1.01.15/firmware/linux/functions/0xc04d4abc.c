// 功能：读取并解压 SquashFS 数据块到页：分配页数组 actor，读取压缩块元数据并解压，将结果填入请求页/缓存，处理校验失败和短读。
// 名称：squashfs_readpage_block
// 地址：0xc04d4abc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint squashfs_readpage_block
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,uint param_6)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  bool bVar18;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar19;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  uint *puStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar13 = *(int *)param_1[1];
  uVar7 = *(int *)(iVar13 + 0x30) - 1U >> 0xc |
          (*(int *)(iVar13 + 0x34) + -1 + (uint)(*(int *)(iVar13 + 0x30) != 0)) * 0x100000;
  iVar5 = 1 << (*(ushort *)(*(int *)(*(int *)(iVar13 + 0x1c) + 600) + 0x5c) - 0xc & 0xff);
  uVar9 = -iVar5 & param_1[2];
  uVar6 = iVar5 - 1U | uVar9;
  if ((int)uVar7 < (int)uVar6) {
    iStack_34 = uVar7 - uVar9;
  }
  else {
    iStack_34 = uVar6 - uVar9;
  }
  uVar7 = iStack_34 + 1;
  uVar6 = uVar7 >> 0x1e;
  if ((uVar6 != 0) ||
     (uStack_30 = param_3, uStack_2c = param_4, puStack_3c = (uint *)__kmalloc(uVar7 * 4,0x24000c0),
     puStack_3c == (uint *)0x0)) {
    return 0xfffffff4;
  }
  iStack_38 = squashfs_page_actor_init_special(puStack_3c,uVar7,0);
  if (iStack_38 == 0) {
    uVar6 = 0xfffffff4;
    goto LAB_c04d4dca;
  }
  if ((int)uVar7 < 1) {
    uStack_50 = param_5;
    uStack_4c = uVar6;
    iStack_48 = iStack_38;
    uVar6 = squashfs_read_data(*(undefined4 *)(iVar13 + 0x1c),param_5,uStack_30,uStack_2c);
    if ((int)uVar6 < 0) goto LAB_c04d4dca;
    if (param_6 != uVar6) {
      uVar6 = 0xfffffffb;
      goto LAB_c04d4dca;
    }
    if ((param_6 & 0xfff) == 0) goto LAB_c04d4d26;
LAB_c04d4e2e:
    uVar6 = puStack_3c[iStack_34];
    iVar5 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
    *(int *)(iVar5 + 0x468) = *(int *)(iVar5 + 0x468) + 1;
    __memzero(((int)(uVar6 - _DAT_c08424f8) >> 5) * 0x1000 + 0x7f000000 + (param_6 & 0xfff),
              0x1000 - (param_6 & 0xfff));
    iVar5 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
    *(int *)(iVar5 + 0x468) = *(int *)(iVar5 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    if ((int)uVar7 < 1) goto LAB_c04d4d26;
LAB_c04d4ca0:
    puVar11 = puStack_3c + iStack_34;
    puVar10 = puStack_3c + -1;
    do {
      while( true ) {
        puVar10 = puVar10 + 1;
        flush_dcache_page(*puVar10);
        disableIRQinterrupts();
        *(uint *)*puVar10 = *(uint *)*puVar10 | 8;
        uVar6 = in_cpsr >> 0x1b;
        uVar7 = in_cpsr >> 0x1c;
        puVar8 = (uint *)*puVar10;
        uVar9 = puVar8[5];
        iVar5 = uVar9 << 0x1f;
        if (iVar5 < 0) {
          puVar8 = (uint *)(uVar9 - 1);
        }
        disableIRQinterrupts();
        *puVar8 = *puVar8 | 0x10000;
        in_cpsr = in_cpsr & 0xffffff00;
        unlock_page(*puVar10,(uint)(byte)((iVar5 < 0) << 4 | (iVar5 == 0) << 3 |
                                          ((uVar9 & 2) != 0) << 2 | ((uVar7 & 1) != 0) << 1 |
                                         (uVar6 & 1) != 0) << 0x1b);
        piVar3 = (int *)*puVar10;
        if (piVar3 != param_1) break;
LAB_c04d4cac:
        if (puVar11 == puVar10) goto LAB_c04d4d26;
      }
      if (piVar3[5] << 0x1f < 0) {
        piVar3 = (int *)(piVar3[5] - 1);
      }
      piVar3 = piVar3 + 4;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar18 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar18);
      *piVar3 = iVar5 + -1;
      if (iVar5 + -1 != 0) goto LAB_c04d4cac;
      __put_page();
    } while (puVar11 != puVar10);
LAB_c04d4d26:
    kfree(iStack_38);
    kfree(puStack_3c);
    return 0;
  }
  uVar12 = uVar9 + 1 + iStack_34;
  puVar10 = puStack_3c;
  do {
    while( true ) {
      piVar3 = param_1;
      if (param_1[2] != uVar9) {
        piVar3 = (int *)pagecache_get_page(param_1[1],uVar9,0x36,*(undefined4 *)(param_1[1] + 0x34))
        ;
      }
      *puVar10 = (uint)piVar3;
      if (piVar3 != (int *)0x0) break;
      uVar9 = uVar9 + 1;
      uVar6 = uVar6 + 1;
      puVar10 = puVar10 + 1;
      if (uVar12 == uVar9) goto LAB_c04d4bd2;
    }
    if (piVar3[5] << 0x1f < 0) {
      piVar3 = (int *)(piVar3[5] - 1);
    }
    if (*piVar3 << 0x1c < 0) {
      unlock_page(*puVar10);
      uVar2 = *puVar10;
      if (*(int *)(uVar2 + 0x14) << 0x1f < 0) {
        uVar2 = *(int *)(uVar2 + 0x14) - 1;
      }
      piVar3 = (int *)(uVar2 + 0x10);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar18 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar18);
      *piVar3 = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        __put_page();
      }
      uVar6 = uVar6 + 1;
      *puVar10 = 0;
    }
    uVar9 = uVar9 + 1;
    puVar10 = puVar10 + 1;
  } while (uVar12 != uVar9);
LAB_c04d4bd2:
  if (uVar6 == 0) {
    iStack_48 = iStack_38;
    uStack_50 = param_5;
    uStack_4c = uVar6;
    uVar6 = squashfs_read_data(*(undefined4 *)(iVar13 + 0x1c),param_5,uStack_30,uStack_2c);
    if (-1 < (int)uVar6) {
      if (param_6 == uVar6) {
        if ((param_6 & 0xfff) != 0) goto LAB_c04d4e2e;
        goto LAB_c04d4ca0;
      }
      uVar6 = 0xfffffffb;
    }
  }
  else {
    uStack_50 = param_5;
    uVar19 = squashfs_get_datablock
                       (*(undefined4 *)(*(int *)param_1[1] + 0x1c),param_5,uStack_30,uStack_2c);
    iVar5 = (int)uVar19;
    uVar6 = *(uint *)(iVar5 + 0x1c);
    if (uVar6 == 0) {
      if (0 < (int)param_6) {
        puVar10 = puStack_3c + -1;
        uVar9 = 0;
        do {
          puVar10 = puVar10 + 1;
          uVar12 = param_6;
          if (0xfff < (int)param_6) {
            uVar12 = 0x1000;
          }
          if (*puVar10 != 0) {
            squashfs_fill_page(*puVar10,iVar5,uVar9 << 0xc,uVar12);
            unlock_page(*puVar10);
            piVar3 = (int *)*puVar10;
            if (param_1 != piVar3) {
              if (piVar3[5] << 0x1f < 0) {
                piVar3 = (int *)(piVar3[5] - 1);
              }
              piVar3 = piVar3 + 4;
              HintPreloadData(piVar3);
              do {
                ExclusiveAccess(piVar3);
                iVar13 = *piVar3;
                bVar18 = (bool)hasExclusiveAccess(piVar3);
              } while (!bVar18);
              *piVar3 = iVar13 + -1;
              if (iVar13 + -1 == 0) {
                __put_page();
              }
            }
          }
          uVar9 = uVar9 + 1;
          param_6 = param_6 - 0x1000;
          bVar18 = uVar7 == uVar9;
          uVar12 = uVar7 - uVar9;
          if ((int)uVar7 > (int)uVar9) {
            bVar18 = param_6 == 0;
            uVar12 = param_6;
          }
        } while (!bVar18 && (int)uVar12 < 0 == ((int)uVar7 <= (int)uVar9 && SBORROW4(uVar7,uVar9)));
      }
      squashfs_cache_put(iVar5);
      goto LAB_c04d4dca;
    }
    uStack_50 = param_5;
    printk(&DAT_c075865c,(int)((ulonglong)uVar19 >> 0x20),uStack_30,uStack_2c);
    squashfs_cache_put(iVar5);
    if (-1 < (int)uVar6) goto LAB_c04d4dca;
  }
  iVar5 = 0;
  puVar10 = puStack_3c + -1;
  do {
    while( true ) {
      puVar10 = puVar10 + 1;
      piVar4 = (int *)*puVar10;
      bVar18 = piVar4 == (int *)0x0;
      piVar3 = piVar4;
      if (!bVar18) {
        piVar3 = (int *)((int)piVar4 - (int)param_1);
      }
      cVar15 = bVar18 || piVar4 == param_1;
      cVar14 = (int)piVar3 < 0;
      cVar17 = !bVar18 && SBORROW4((int)piVar4,(int)param_1);
      cVar16 = bVar18 || param_1 <= piVar4;
      if (!bVar18 && piVar4 != param_1) break;
LAB_c04d4d66:
      iVar5 = iVar5 + 1;
      if ((int)uVar7 <= iVar5) goto LAB_c04d4dca;
    }
    flush_dcache_page();
    bVar1 = cVar14 << 4 | cVar15 << 3 | cVar16 << 2 | cVar17 << 1 | in_Q;
    disableIRQinterrupts();
    *(uint *)*puVar10 = *(uint *)*puVar10 | 2;
    uVar9 = in_cpsr & 0xffffff00;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    unlock_page(*puVar10,(uint)bVar1 << 0x1b);
    uVar12 = *puVar10;
    if (*(int *)(uVar12 + 0x14) << 0x1f < 0) {
      uVar12 = *(int *)(uVar12 + 0x14) - 1;
    }
    piVar3 = (int *)(uVar12 + 0x10);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar13 = *piVar3;
      bVar18 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar18);
    *piVar3 = iVar13 + -1;
    in_cpsr = uVar9;
    if (iVar13 + -1 != 0) goto LAB_c04d4d66;
    iVar5 = iVar5 + 1;
    __put_page();
    in_cpsr = uVar9;
  } while (iVar5 < (int)uVar7);
LAB_c04d4dca:
  kfree(iStack_38);
  kfree(puStack_3c);
  return uVar6;
}
