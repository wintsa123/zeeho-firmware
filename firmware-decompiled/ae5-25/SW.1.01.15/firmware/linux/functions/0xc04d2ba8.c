// 功能：读取 SquashFS 目录：分配临时目录项缓冲并从元数据读取条目，跳过 "."/".." 等首两项，按 dir_context 填充名称、inode 号和类型，处理名缓冲大小与错误。
// 名称：squashfs_readdir
// 地址：0xc04d2ba8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 squashfs_readdir(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  uint uStack_68;
  int iStack_64;
  uint uStack_60;
  uint uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;

  iVar12 = *(int *)(param_1 + 0x10);
  iVar8 = *(int *)(*(int *)(iVar12 + 0x1c) + 600);
  uVar6 = *(uint *)(iVar8 + 0x48);
  iStack_48 = uVar6 + *(uint *)(iVar12 + -0x38);
  iStack_44 = *(int *)(iVar12 + -0x34) +
              *(int *)(iVar8 + 0x4c) + (uint)CARRY4(uVar6,*(uint *)(iVar12 + -0x38));
  uStack_50 = *(uint *)(iVar12 + -0x30);
  iVar8 = kmem_cache_alloc(_DAT_c08424b8,0x24000c0);
  if (iVar8 == 0) {
    printk(&DAT_c0758534);
  }
  else {
    uVar6 = param_2[2];
    iVar3 = param_2[3];
    if (iVar3 < (int)(uint)(uVar6 < 3)) {
      do {
        bVar14 = uVar6 == 0;
        bVar1 = iVar3 == 0;
        pcVar7 = "..";
        uVar4 = 2;
        if (bVar14 && bVar1) {
          iVar9 = *(int *)(iVar12 + 0x24);
          pcVar7 = ".";
        }
        else {
          iVar9 = *(int *)(iVar12 + -8);
        }
        if (bVar14 && bVar1) {
          uVar4 = 1;
        }
        uVar13 = 2;
        if (bVar14 && bVar1) {
          uVar13 = uVar4;
        }
        iVar3 = (*(code *)*param_2)(param_2,pcVar7,uVar4,(code *)*param_2,uVar6,iVar3,iVar9,
                                    iVar9 >> 0x1f,4);
        if (iVar3 != 0) goto LAB_c04d2c66;
        uVar6 = param_2[2] + uVar13;
        iVar3 = param_2[3] + (uint)CARRY4(param_2[2],uVar13);
        param_2[2] = uVar6;
        param_2[3] = iVar3;
      } while (iVar3 < (int)(uint)(uVar6 < 3));
    }
    uStack_40 = *(undefined4 *)(iVar12 + -0x18);
    uStack_3c = *(undefined4 *)(iVar12 + -0x14);
    uStack_4c = *(undefined4 *)(iVar12 + -0x10);
    iVar9 = *(int *)(iVar12 + -0xc);
    iVar10 = *(int *)(iVar12 + 0x1c);
    if (iVar3 == 0 && uVar6 == 3) {
      uStack_68 = 3;
    }
    else {
      uVar4 = iVar3 + -1 + (uint)(2 < uVar6);
      if (iVar9 < 1) {
        uVar6 = 3;
        iVar3 = 0;
        uStack_60 = 0;
      }
      else {
        iVar3 = *(int *)(iVar10 + 600);
        iVar11 = 0;
        uStack_60 = 0;
        do {
          iVar2 = squashfs_read_metadata(iVar10,&uStack_34,&uStack_40,&uStack_4c,0xc);
          uVar13 = uStack_34;
          iVar11 = iVar11 + 1;
          if (iVar2 < 0) {
LAB_c04d2d1c:
            uVar6 = uStack_60 + 3;
            iVar3 = (int)uVar6 >> 0x1f;
            goto LAB_c04d2d2e;
          }
          bVar14 = (uint)((int)uStack_34 >> 0x1f) <= uVar4;
          if (uVar4 == (int)uStack_34 >> 0x1f) {
            bVar14 = uStack_34 <= uVar6 - 3;
          }
          if (((!bVar14) || (0x100 < iStack_2c + 1U)) ||
             (iVar2 = squashfs_read_metadata(iVar10,0,&uStack_40,&uStack_4c,iStack_2c + 1U),
             iVar2 < 0)) goto LAB_c04d2d1c;
          uVar5 = *(uint *)(iVar3 + 0x48);
          uStack_60 = uVar13;
          iStack_48 = uVar5 + uStack_30;
          iStack_44 = *(int *)(iVar3 + 0x4c) + (uint)CARRY4(uVar5,uStack_30);
        } while (iVar9 != iVar11);
        uVar6 = uVar13 + 3;
        iVar3 = (int)uVar6 >> 0x1f;
      }
LAB_c04d2d2e:
      uStack_60 = uStack_60 + uStack_50;
      uStack_50 = uStack_60 & 0x1fff;
      if (-1 < (int)-uStack_60) {
        uStack_50 = -(uStack_60 * -0x80000 >> 0x13);
      }
      uStack_68 = uVar6;
    }
    iVar9 = *(int *)(iVar12 + 0x34);
    bVar14 = uVar6 < *(uint *)(iVar12 + 0x30);
    if ((int)((iVar3 - iVar9) - (uint)bVar14) < 0 !=
        (SBORROW4(iVar3,iVar9) != SBORROW4(iVar3 - iVar9,(uint)bVar14))) {
      while ((iVar3 = squashfs_read_metadata
                                (*(undefined4 *)(iVar12 + 0x1c),&uStack_34,&iStack_48,&uStack_50,0xc
                                ), -1 < iVar3 &&
             (uStack_68 = uStack_68 + 0xc, uStack_34 + 1 < 0x101))) {
        if (uStack_34 == 0xffffffff) {
          iStack_64 = (int)uStack_68 >> 0x1f;
        }
        else {
          uVar6 = uStack_34;
          while( true ) {
            iVar3 = squashfs_read_metadata
                              (*(undefined4 *)(iVar12 + 0x1c),iVar8,&iStack_48,&uStack_50,8);
            if ((iVar3 < 0) || (uVar4 = *(ushort *)(iVar8 + 6) + 1, 0x100 < uVar4))
            goto LAB_c04d2ea6;
            uStack_68 = uStack_68 + 8 + uVar4;
            iVar3 = squashfs_read_metadata
                              (*(undefined4 *)(iVar12 + 0x1c),iVar8 + 8,&iStack_48,&uStack_50,uVar4)
            ;
            iStack_64 = (int)uStack_68 >> 0x1f;
            if (iVar3 < 0) goto LAB_c04d2ea6;
            uVar13 = param_2[2];
            iVar3 = param_2[3];
            if ((int)((iVar3 - iStack_64) - (uint)(uVar13 < uStack_68)) < 0 !=
                (SBORROW4(iVar3,iStack_64) != SBORROW4(iVar3 - iStack_64,(uint)(uVar13 < uStack_68))
                )) {
              *(undefined1 *)(iVar8 + uVar4 + 8) = 0;
              if (7 < *(ushort *)(iVar8 + 4)) goto LAB_c04d2ea6;
              iVar3 = (*(code *)*param_2)(param_2,iVar8 + 8,uVar4,0,uVar13,iVar3,
                                          iStack_2c + *(short *)(iVar8 + 2),0,
                                          (&DAT_c06d7340)[*(ushort *)(iVar8 + 4)]);
              if (iVar3 != 0) goto LAB_c04d2c66;
              param_2[2] = uStack_68;
              param_2[3] = iStack_64;
            }
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
          }
        }
        iVar3 = *(int *)(iVar12 + 0x34);
        bVar14 = uStack_68 < *(uint *)(iVar12 + 0x30);
        if ((int)((iStack_64 - iVar3) - (uint)bVar14) < 0 ==
            (SBORROW4(iStack_64,iVar3) != SBORROW4(iStack_64 - iVar3,(uint)bVar14)))
        goto LAB_c04d2c66;
      }
LAB_c04d2ea6:
      printk(&DAT_c0758570,uStack_50,iStack_48,iStack_44,uStack_50);
    }
  }
LAB_c04d2c66:
  kfree(iVar8);
  return 0;
}
