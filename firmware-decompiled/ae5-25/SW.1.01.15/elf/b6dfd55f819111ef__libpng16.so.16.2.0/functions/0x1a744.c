// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_set_expand、FUN_000191a8、png_set_rgb_to_gray_fixed、png_set_gray_to_rgb、png_set_alpha_mode_fixed，使用字符串 "png_image_read: alpha channel lost"，并访问全局量 LAB_0001a80c，根据条件分支处理。
// 名称：FUN_0001a744
// 地址：0x1a744
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a744(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  bool bVar18;
  uint local_44;
  uint local_34;
  ushort local_30;
  ushort local_2e;
  ushort local_2c;

  piVar17 = (int *)*param_1;
  uVar15 = piVar17[4];
  iVar13 = *(int *)*piVar17;
  iVar9 = ((int *)*piVar17)[1];
  uVar16 = uVar15 & 4;
  png_set_expand(iVar13);
  uVar2 = FUN_000191a8(iVar13);
  uVar11 = uVar2 & 0xfffffff7 ^ uVar15;
  uVar14 = 0;
  if ((uVar11 & 2) != 0) {
    if ((uVar15 & 2) == 0) {
      uVar14 = uVar2 & 1;
      png_set_rgb_to_gray_fixed(iVar13,1,0xffffffff);
    }
    else {
      uVar14 = 0;
      png_set_gray_to_rgb(iVar13);
    }
    uVar11 = uVar11 & 0xfffffffd;
  }
  if ((uVar2 & 4) == 0) {
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = 100000;
    if ((piVar17[5] & 4U) != 0) {
      uVar7 = 0xffffffff;
    }
  }
  png_set_alpha_mode_fixed(iVar13,0,uVar7);
  if (uVar16 == 0) {
    uVar7 = 0xffffffff;
    local_44 = 0;
  }
  else {
    local_44 = uVar2 & 1;
    uVar7 = 100000;
  }
  uVar1 = local_44;
  iVar3 = 0;
  if (uVar14 != 0) {
    iVar3 = FUN_00015ff0(&local_34,uVar7,*(undefined4 *)(iVar13 + 0x424),100000);
    if ((iVar3 == 0) || (iVar3 = FUN_0001672c(local_34), iVar3 != 0)) {
      local_44 = 0;
      iVar3 = uVar1 + 1;
    }
    else {
      iVar3 = 0;
    }
  }
  if ((int)(uVar11 << 0x1d) < 0) {
    if (uVar16 == 0) {
      png_set_scale_16(iVar13);
    }
    else {
      png_set_expand_16();
    }
    uVar11 = uVar11 & 0xfffffffb;
  }
  if ((uVar11 & 1) == 0) {
    bVar18 = false;
  }
  else {
    if ((uVar2 & 1) == 0) {
      uVar5 = 0xffff;
      if (uVar16 == 0) {
        uVar5 = 0xff;
      }
      bVar18 = (uVar15 & 0x20) != 0;
      if (bVar18) {
        uVar11 = uVar11 & 0xffffffdf;
      }
      png_set_add_alpha(iVar13,uVar5,!bVar18);
LAB_0001a80c:
      bVar18 = false;
    }
    else {
      if (iVar3 != 0) {
        iVar3 = 2;
        goto LAB_0001a80c;
      }
      if (uVar16 != 0) {
        png_set_strip_alpha(iVar13);
        goto LAB_0001a80c;
      }
      puVar10 = (undefined1 *)param_1[4];
      if (puVar10 != (undefined1 *)0x0) {
        local_34 = (uint)(CONCAT12(*puVar10,(short)local_34) & 0xffff00);
        local_30 = (ushort)(byte)puVar10[1];
        local_2e = (ushort)(byte)puVar10[2];
        local_2c = local_30;
        png_set_background_fixed(iVar13,&local_34,1,0,0);
        goto LAB_0001a80c;
      }
      bVar18 = true;
      local_44 = 2;
    }
    uVar11 = uVar11 & 0xfffffffe;
  }
  png_set_alpha_mode_fixed(iVar13,local_44,uVar7);
  if ((int)(uVar11 << 0x1b) < 0) {
    if ((uVar15 & 2) == 0) {
      uVar15 = uVar15 & 0xffffffef;
    }
    else {
      png_set_bgr(iVar13);
    }
    uVar11 = uVar11 & 0xffffffef;
  }
  if ((int)(uVar11 << 0x1a) < 0) {
    if ((uVar15 & 1) == 0) {
      uVar15 = uVar15 & 0xffffffdf;
    }
    else if (iVar3 != 2) {
      png_set_swap_alpha(iVar13);
    }
    uVar11 = uVar11 & 0xffffffdf;
  }
  if (uVar16 != 0) {
    png_set_swap(iVar13);
  }
  if (uVar11 == 0) {
    FUN_00019220(iVar13);
    if (bVar18) {
      iVar4 = 0;
    }
    else if (iVar3 == 2) {
      iVar4 = 0;
    }
    else {
      iVar4 = png_set_interlace_handling(iVar13);
    }
    png_read_update_info(iVar13,iVar9);
    uVar11 = 0;
    if ((*(byte *)(iVar9 + 0x19) & 2) != 0) {
      uVar11 = 2;
    }
    if ((*(byte *)(iVar9 + 0x19) & 4) == 0) {
      if (bVar18) {
        pcVar6 = "png_image_read: alpha channel lost";
        goto LAB_0001a85e;
      }
    }
    else if ((!bVar18) && ((iVar3 != 2 || ((uVar15 & 1) != 0)))) {
      uVar11 = uVar11 | 1;
    }
    iVar8 = *(int *)(iVar13 + 0x1c4);
    if (*(char *)(iVar9 + 0x18) == '\x10') {
      uVar11 = uVar11 | 4;
    }
    if (iVar8 << 0x1f < 0) {
      uVar11 = uVar11 | 0x10;
    }
    if ((iVar3 == 2) && ((uVar15 & 0x20) != 0)) {
      uVar11 = uVar11 | 0x20;
    }
    if ((iVar8 << 0xe < 0) || ((iVar8 << 7 < 0 && (-1 < *(int *)(iVar13 + 0x1c0) << 0x18)))) {
      if (iVar3 == 2) {
        pcVar6 = "unexpected alpha swap transformation";
        goto LAB_0001a85e;
      }
      uVar11 = uVar11 | 0x20;
    }
    if (uVar15 == uVar11) {
      iVar8 = param_1[1];
      iVar12 = param_1[2];
      if (uVar16 != 0) {
        iVar12 = iVar12 << 1;
      }
      if (iVar12 < 0) {
        iVar8 = (1 - piVar17[3]) * iVar12 + iVar8;
      }
      param_1[6] = iVar8;
      param_1[7] = iVar12;
      if (bVar18) {
        uVar7 = png_get_rowbytes(iVar13,iVar9);
        uVar7 = png_malloc(iVar13,uVar7);
        param_1[5] = uVar7;
        uVar5 = FUN_00017790(piVar17,&LAB_0001ae98_1,param_1);
        param_1[5] = 0;
      }
      else {
        if (iVar3 != 2) {
          while (iVar4 = iVar4 + -1, -1 < iVar4) {
            iVar3 = piVar17[3];
            iVar9 = param_1[6];
            while (bVar18 = iVar3 != 0, iVar3 = iVar3 + -1, bVar18) {
              png_read_row(iVar13,iVar9,0);
              iVar9 = iVar9 + iVar12;
            }
          }
          return 1;
        }
        uVar7 = png_get_rowbytes(iVar13,iVar9);
        uVar7 = png_malloc(iVar13,uVar7);
        param_1[5] = uVar7;
        uVar5 = FUN_00017790(piVar17,0x1aa81,param_1);
        param_1[5] = 0;
      }
      png_free(iVar13,uVar7);
      return uVar5;
    }
    pcVar6 = "png_read_image: invalid transformations";
  }
  else {
    pcVar6 = "png_read_image: unsupported transformation";
  }
LAB_0001a85e:
                    /* WARNING: Subroutine does not return */
  png_error(iVar13,pcVar6);
}
