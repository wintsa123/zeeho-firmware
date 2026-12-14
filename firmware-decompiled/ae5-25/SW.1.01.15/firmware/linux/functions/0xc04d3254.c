// 功能：SquashFS 读页实现：根据文件块定位 metadata block，读取并解压数据块或 fragment，填充页缓存或临时缓冲，处理出错、稀疏零页和页解锁。
// 名称：squashfs_readpage
// 地址：0xc04d3254
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 squashfs_readpage(undefined4 param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  uint in_cpsr;
  longlong lVar17;
  undefined8 uVar18;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint *puStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;

  uVar2 = param_2[2];
  iVar13 = *(int *)param_2[1];
  uVar5 = *(uint *)(iVar13 + 0x30);
  iVar6 = *(int *)(iVar13 + 0x34);
  iVar15 = *(int *)(*(int *)(iVar13 + 0x1c) + 600);
  uVar7 = (uint)*(ushort *)(iVar15 + 0x5c);
  uStack_68 = uVar2 >> (uVar7 - 0xc & 0xff);
  uVar10 = uVar5 >> (uVar7 & 0xff) | iVar6 << (0x20 - uVar7 & 0xff);
  if (-1 < (int)(uVar7 - 0x20)) {
    uVar10 = uVar10 | iVar6 >> (uVar7 - 0x20 & 0xff);
  }
  uStack_60 = *(uint *)(iVar15 + 0x58);
  if (uStack_68 == uVar10) {
    uStack_60 = uStack_60 - 1 & uVar5;
  }
  iVar6 = iVar6 + (uint)(0xfffff000 < uVar5);
  iVar15 = iVar6 >> 0xc;
  bVar16 = uVar2 < (uVar5 + 0xfff >> 0xc | iVar6 * 0x100000);
  if ((int)(-(uint)bVar16 - iVar15) < 0 == (SBORROW4(0,iVar15) != SBORROW4(-iVar15,(uint)bVar16)))
  goto LAB_c04d355a;
  if ((-1 < *(int *)(*(int *)(iVar13 + 0x1c) + 0x280)) &&
     (iVar6 = __cleancache_get_page(param_2), iVar6 == 0)) {
    disableIRQinterrupts();
    *param_2 = *param_2 | 8;
    uVar2 = param_2[5];
    iVar6 = uVar2 << 0x1f;
    if (iVar6 < 0) {
      puVar9 = (uint *)(uVar2 - 1);
    }
    else {
      puVar9 = param_2;
    }
    disableIRQinterrupts();
    *puVar9 = *puVar9 | 0x10000;
    disableIRQinterrupts();
    *param_2 = *param_2 & 0xfffffffd;
    flush_dcache_page(param_2,(uint)(byte)((iVar6 < 0) << 4 | (iVar6 == 0) << 3 |
                                           ((uVar2 & 2) != 0) << 2 |
                                           ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                                          (in_cpsr >> 0x1b & 1) != 0) << 0x1b,
                      (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                                   ((in_cpsr >> 0x1d & 1) != 0) << 2 |
                                   ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0)
                      << 0x1b);
    unlock_page(param_2);
    return 0;
  }
  if (((int)uStack_68 < (int)uVar10) ||
     (*(int *)(iVar13 + -0x14) == -1 && *(int *)(iVar13 + -0x18) == -1)) {
    uVar7 = *(uint *)(iVar13 + -8);
    iVar6 = *(int *)(iVar13 + -4);
    iStack_64 = *(int *)(*(int *)(iVar13 + 0x1c) + 600);
    uVar5 = (uint)*(ushort *)(iStack_64 + 0x5c);
    uVar2 = uVar5 - 0x20;
    bVar16 = -1 < (int)uVar2;
    if (bVar16) {
      uVar2 = *(int *)(iVar13 + 0x34) >> (uVar2 & 0xff);
    }
    uVar5 = *(uint *)(iVar13 + 0x30) >> (uVar5 & 0xff) |
            *(int *)(iVar13 + 0x34) << (0x20 - uVar5 & 0xff);
    if (bVar16) {
      uVar5 = uVar5 | uVar2;
    }
    uVar2 = *(uint *)(iVar13 + -0x30);
    uStack_50 = (uVar5 >> 0x12) + 1;
    if (6 < uStack_50) {
      uStack_50 = 7;
    }
    uVar10 = uStack_50 << 0xb;
    uStack_5c = uVar10;
    uStack_3c = uVar2;
    uStack_30 = uVar7;
    iStack_2c = iVar6;
    uVar5 = __udivsi3(uStack_68,uVar10);
    lVar17 = *(longlong *)(iVar13 + -0x38);
    lVar1 = *(longlong *)(iVar13 + -0x38);
    if (uVar10 <= uStack_68) {
      uVar2 = 0;
      uStack_58 = -0x3f7bdb6c;
      uStack_4c = 0x24080c0;
      iVar6 = iStack_64;
      puStack_54 = param_2;
      do {
        uVar12 = (undefined4)((ulonglong)lVar1 >> 0x20);
        iVar15 = iVar6 + 0x28;
        mutex_lock(iVar15);
        piVar8 = *(int **)(iVar6 + 0x34);
        if (piVar8 == (int *)0x0) {
LAB_c04d3692:
          mutex_unlock(iVar15);
          iVar15 = *(int *)(*(int *)(iVar13 + 0x1c) + 600);
          iStack_48 = iVar15 + 0x28;
          mutex_lock(iStack_48);
          iVar6 = *(int *)(iVar15 + 0x34);
          if (iVar6 == 0) {
            iStack_44 = iStack_48;
            iStack_48 = iVar6;
            iVar4 = kmem_cache_alloc(*(undefined4 *)(uStack_58 + 0x38),uStack_4c);
            param_2 = puStack_54;
            *(int *)(iVar15 + 0x34) = iVar4;
            iVar6 = iStack_48;
            if (iVar4 == 0) {
              iStack_64 = iStack_44;
              uStack_58 = uVar12;
              printk(&DAT_c0758628);
              iVar15 = uStack_5c * uVar2;
              mutex_unlock(iStack_64);
              lVar1 = CONCAT44(uStack_58,(int)lVar1);
              goto LAB_c04d36fa;
            }
            while( true ) {
              *(int *)(iVar4 + iVar6) = iStack_48;
              *(short *)(*(int *)(iVar15 + 0x34) + iVar6 + 0xc) = (short)iStack_48;
              if (iVar6 + 0x800 == 0x4000) break;
              iVar4 = *(int *)(iVar15 + 0x34);
              iVar6 = iVar6 + 0x800;
            }
            iVar6 = *(int *)(iVar15 + 0x34);
            uVar7 = 0;
            *(int *)(iVar15 + 0x18) = iStack_48;
            iVar4 = iStack_44;
          }
          else {
            uVar7 = *(uint *)(iVar15 + 0x18);
            iVar4 = iStack_48;
          }
          param_2 = puStack_54;
          iVar14 = 8;
          while( true ) {
            piVar11 = (int *)(iVar6 + uVar7 * 0x800);
            if ((short)piVar11[3] == 0) break;
            uVar10 = -(uVar7 + 1);
            uVar7 = uVar7 + 1 & 7;
            if (-1 < (int)uVar10) {
              uVar7 = -(uVar10 & 7);
            }
            iVar14 = iVar14 + -1;
            *(uint *)(iVar15 + 0x18) = uVar7;
            if (iVar14 == 0) {
              uStack_58 = uVar12;
              mutex_unlock(iVar4);
              lVar1 = CONCAT44(uStack_58,(int)lVar1);
              iVar15 = uStack_5c * uVar2;
              goto LAB_c04d36fa;
            }
          }
          uVar10 = -(uVar7 + 1);
          uVar7 = uVar7 + 1 & 7;
          if (-1 < (int)uVar10) {
            uVar7 = -(uVar10 & 7);
          }
          *(uint *)(iVar15 + 0x18) = uVar7;
          iVar6 = *(int *)(iVar13 + 0x24);
          piVar11[1] = uVar2 + 1;
          *(short *)((int)piVar11 + 10) = (short)uStack_50;
          *piVar11 = iVar6;
          *(undefined2 *)(piVar11 + 2) = 0;
          *(undefined2 *)(piVar11 + 3) = 1;
          mutex_unlock(iVar4);
          if (piVar11 == (int *)0x0) goto LAB_c04d379e;
          uVar7 = (uint)*(ushort *)(piVar11 + 2);
        }
        else {
          piVar3 = piVar8 + 0x1000;
          piVar11 = (int *)0x0;
          uVar7 = uVar2 + 1;
          do {
            while ((*piVar8 != *(int *)(iVar13 + 0x24) ||
                   (uVar10 = piVar8[1], uVar5 < uVar10 || uVar10 < uVar7))) {
              piVar8 = piVar8 + 0x200;
              if (piVar3 == piVar8) goto LAB_c04d33d8;
            }
            if ((short)piVar8[3] == 0) {
              uVar7 = uVar10;
              piVar11 = piVar8;
            }
            piVar8 = piVar8 + 0x200;
          } while (piVar3 != piVar8);
LAB_c04d33d8:
          if (piVar11 == (int *)0x0) goto LAB_c04d3692;
          *(undefined2 *)(piVar11 + 3) = 1;
          mutex_unlock(iVar15);
          uVar7 = (uint)*(ushort *)(piVar11 + 2);
          uVar10 = piVar11[1] + uVar7;
          uVar2 = uVar5;
          if (uVar10 <= uVar5) {
            uVar2 = uVar10 - 1;
          }
          iVar6 = uVar2 - piVar11[1];
          uStack_30 = *(uint *)(iStack_64 + 0x40) + piVar11[iVar6 * 4 + 6];
          iStack_2c = *(int *)(iStack_64 + 0x44) +
                      (uint)CARRY4(*(uint *)(iStack_64 + 0x40),piVar11[iVar6 * 4 + 6]);
          uStack_3c = (uint)*(ushort *)(piVar11 + iVar6 * 4 + 7);
          lVar1 = *(longlong *)(piVar11 + iVar6 * 4 + 4);
        }
        iVar4 = iStack_64;
        iVar6 = piVar11[1];
        for (uVar7 = uVar7 + iVar6; (int)uVar7 <= (int)uVar5; uVar7 = uVar7 + 1) {
          if (iVar6 + 0x7fU <= uVar7) break;
          uVar2 = uVar2 + 1;
          lVar17 = read_indexes(*(undefined4 *)(iVar13 + 0x1c),uStack_5c,&uStack_30,&uStack_3c);
          param_2 = puStack_54;
          iVar15 = (int)lVar17;
          if (lVar17 < 0) {
            if ((short)piVar11[2] == 0) {
              *piVar11 = 0;
            }
            uStack_58 = 0;
            iVar6 = *(int *)(*(int *)(iVar13 + 0x1c) + 600) + 0x28;
            mutex_lock(iVar6);
            *(undefined2 *)(piVar11 + 3) = 0;
            mutex_unlock(iVar6);
            lVar1 = (ulonglong)uStack_58 << 0x20;
            goto LAB_c04d34dc;
          }
          iVar6 = piVar11[1];
          lVar1 = lVar17 + lVar1;
          iVar14 = uVar7 - iVar6;
          iVar15 = *(int *)(iVar4 + 0x40);
          *(short *)(piVar11 + iVar14 * 4 + 7) = (short)uStack_3c;
          piVar11[iVar14 * 4 + 6] = uStack_30 - iVar15;
          *(longlong *)(piVar11 + iVar14 * 4 + 4) = lVar1;
          *(short *)(piVar11 + 2) = (short)piVar11[2] + 1;
        }
        iVar6 = *(int *)(*(int *)(iVar13 + 0x1c) + 600) + 0x28;
        mutex_lock(iVar6);
        *(undefined2 *)(piVar11 + 3) = 0;
        mutex_unlock(iVar6);
        if ((int)uVar5 <= (int)uVar2) goto LAB_c04d379e;
        iVar6 = *(int *)(*(int *)(iVar13 + 0x1c) + 600);
      } while( true );
    }
    iVar15 = 0;
    uStack_40 = uVar2;
    uStack_38 = uVar7;
    iStack_34 = iVar6;
    goto LAB_c04d34e2;
  }
  iVar15 = *(int *)param_2[1];
  uStack_70 = *(uint *)(iVar15 + -0x10);
  uVar18 = squashfs_get_fragment
                     (*(undefined4 *)(iVar15 + 0x1c),uStack_70,*(undefined4 *)(iVar15 + -0x18),
                      *(undefined4 *)(iVar15 + -0x14));
  iVar13 = (int)uVar18;
  iVar6 = *(int *)(iVar13 + 0x1c);
  if (iVar6 == 0) {
    squashfs_copy_cache(param_2,iVar13,uStack_60,*(undefined4 *)(iVar15 + -0xc));
  }
  else {
    uStack_70 = *(uint *)(iVar15 + -0x10);
    printk(&DAT_c075865c,(int)((ulonglong)uVar18 >> 0x20),*(undefined4 *)(iVar15 + -0x18),
           *(undefined4 *)(iVar15 + -0x14));
  }
  squashfs_cache_put(iVar13);
joined_r0xc04d368c:
  if (iVar6 == 0) {
    return 0;
  }
  goto LAB_c04d3548;
LAB_c04d379e:
  iVar15 = uStack_5c * uVar2;
  param_2 = puStack_54;
LAB_c04d36fa:
  uStack_40 = uStack_3c;
  uStack_38 = uStack_30;
  iStack_34 = iStack_2c;
LAB_c04d34dc:
  uStack_58 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar17 = lVar1;
  if (-1 < iVar15) {
LAB_c04d34e2:
    uStack_58 = (uint)((ulonglong)lVar17 >> 0x20);
    uVar12 = (undefined4)lVar17;
    if (iVar15 < (int)uStack_68) {
      lVar17 = read_indexes(*(undefined4 *)(iVar13 + 0x1c),uStack_68 - iVar15,&uStack_38,&uStack_40)
      ;
      if (-1 < lVar17) {
        lVar17 = lVar17 + CONCAT44(uStack_58,uVar12);
        goto LAB_c04d3512;
      }
      if ((int)lVar17 < 0) goto LAB_c04d3548;
    }
    else {
LAB_c04d3512:
      uStack_58 = (uint)((ulonglong)lVar17 >> 0x20);
      uVar12 = (undefined4)lVar17;
      uStack_70 = 4;
      uVar18 = squashfs_read_metadata
                         (*(undefined4 *)(iVar13 + 0x1c),&uStack_30,&uStack_38,&uStack_40);
      lVar17 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),uStack_30);
      if (((int)uVar18 < 0) || (uStack_30 >> 0x19 != 0)) goto LAB_c04d3548;
    }
    if ((uint)lVar17 == 0) {
      squashfs_copy_cache(param_2,0);
      return 0;
    }
    uStack_6c = uStack_60;
    uStack_70 = (uint)lVar17;
    iVar6 = squashfs_readpage_block(param_2,(int)((ulonglong)lVar17 >> 0x20),uVar12,uStack_58);
    goto joined_r0xc04d368c;
  }
LAB_c04d3548:
  disableIRQinterrupts();
  *param_2 = *param_2 | 2;
  in_cpsr = in_cpsr & 0xffffff00;
LAB_c04d355a:
  iVar6 = *(int *)(((uint)&uStack_70 & 0xffffe000) + 0xc);
  *(int *)(iVar6 + 0x468) = *(int *)(iVar6 + 0x468) + 1;
  __memzero(((int)param_2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,0x1000);
  iVar6 = *(int *)(((uint)&uStack_70 & 0xffffe000) + 0xc);
  *(int *)(iVar6 + 0x468) = *(int *)(iVar6 + 0x468) + -1;
  if (*(int *)(*(int *)(((uint)&uStack_70 & 0xffffe000) + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  flush_dcache_page(param_2);
  iVar6 = *param_2 << 0x1e;
  if (-1 < iVar6) {
    disableIRQinterrupts();
    *param_2 = *param_2 | 8;
    uVar2 = param_2[5];
    iVar6 = uVar2 << 0x1f;
    if (iVar6 < 0) {
      puVar9 = (uint *)(uVar2 - 1);
    }
    else {
      puVar9 = param_2;
    }
    iVar6 = (uint)(byte)((iVar6 < 0) << 4 | (iVar6 == 0) << 3 | ((uVar2 & 2) != 0) << 2 |
                         ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0) << 0x1b;
    disableIRQinterrupts();
    *puVar9 = *puVar9 | 0x10000;
  }
  unlock_page(param_2,iVar6);
  return 0;
}
