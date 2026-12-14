// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、avpriv_request_sample、av_image_check_size、SBORROW4、avpriv_report_missing_feature，使用字符串 "bits %d is invalid "，并访问全局量 LAB_002469e8，根据条件分支处理。
// 名称：FUN_002465f4
// 地址：0x2465f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_002465f4(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  uint *local_68;
  uint *local_64;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_48 [4];
  uint local_38 [5];

  uVar8 = *(uint *)(param_1 + 0x10);
  uVar10 = *(uint *)(param_1 + 0x18);
  iVar13 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x6fc) = 0;
  *(undefined4 *)(param_1 + 0x318) = 0;
  *(undefined4 *)(param_1 + 0x31c) = 0;
  uVar9 = uVar8 + 0x10;
  if (uVar10 <= uVar8 + 0x10) {
    uVar9 = uVar10;
  }
  uVar17 = *(uint *)(iVar13 + (uVar8 >> 3));
  *(uint *)(param_1 + 0x10) = uVar9;
  uVar4 = *(uint *)(iVar13 + (uVar9 >> 3));
  iVar1 = *(int *)(param_1 + 4);
  uVar7 = uVar9 + 8;
  if (uVar10 <= uVar9 + 8) {
    uVar7 = uVar10;
  }
  *(uint *)(param_1 + 0x10) = uVar7;
  local_58 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18) << (uVar9 & 7)) >> 0x18;
  *(uint *)(iVar1 + 0x31c) = local_58;
  if (0xf < local_58 - 1) {
    av_log(iVar1,0x10,"bits %d is invalid\n",local_58);
    return -0x41444e49;
  }
  if (*(int *)(param_1 + 0x324) == 0) {
    if (local_58 == 9) {
      *(undefined4 *)(param_1 + 800) = 1;
    }
  }
  else {
    local_58 = 9;
  }
  if ((*(int *)(param_1 + 0x308) != 0) && (*(int *)(iVar1 + 800) != 0)) {
    av_log(iVar1,0x10,"lowres is not possible with lossless jpeg\n");
    return -1;
  }
  uVar4 = *(uint *)(iVar13 + (uVar7 >> 3));
  uVar9 = uVar7 + 0x10;
  if (uVar10 <= uVar7 + 0x10) {
    uVar9 = uVar10;
  }
  *(uint *)(param_1 + 0x10) = uVar9;
  uVar5 = *(uint *)(iVar13 + (uVar9 >> 3));
  iVar13 = *(int *)(iVar1 + 0x30);
  if (uVar9 + 0x10 <= uVar10) {
    uVar10 = uVar9 + 0x10;
  }
  *(uint *)(param_1 + 0x10) = uVar10;
  uVar10 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18) << (uVar7 & 7)) >> 0x10;
  uVar9 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
           uVar5 >> 0x18) << (uVar9 & 7)) >> 0x10;
  if ((iVar13 == 0x6c) && ((uVar10 & 0xf) != 0)) {
    avpriv_request_sample(iVar1,"non mod 16 height AMV\n");
    iVar1 = *(int *)(param_1 + 4);
  }
  local_5c = uVar10;
  if (((*(int *)(param_1 + 0x300) != 0) && (*(uint *)(param_1 + 0x350) == uVar9)) &&
     (local_5c = *(uint *)(param_1 + 0x354), local_5c != uVar10 + 1)) {
    local_5c = uVar10;
  }
  uVar10 = local_5c;
  av_log(iVar1,0x30,"sof0: picture: %dx%d\n",uVar9,local_5c);
  iVar13 = av_image_check_size(uVar9,local_5c,0,*(undefined4 *)(param_1 + 4));
  if (iVar13 != 0) {
    return -0x41444e49;
  }
  uVar14 = *(uint *)(param_1 + 0x10);
  iVar13 = *(int *)(param_1 + 8);
  uVar5 = *(uint *)(param_1 + 0x18);
  uVar4 = *(uint *)(iVar13 + (uVar14 >> 3));
  uVar7 = uVar14 + 8;
  if (uVar5 <= uVar14 + 8) {
    uVar7 = uVar5;
  }
  *(uint *)(param_1 + 0x10) = uVar7;
  uVar4 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
           uVar4 >> 0x18) << (uVar14 & 7)) >> 0x18;
  if (3 < uVar4 - 1) {
    return -1;
  }
  if (((*(int *)(param_1 + 0x300) != 0) &&
      (*(uint *)(param_1 + 0x304) == (uint)(*(int *)(param_1 + 0x6f4) == 0))) &&
     (*(uint *)(param_1 + 0x360) != uVar4)) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"nb_components changing in interlaced picture\n",uVar5,
           uVar10);
    return -0x41444e49;
  }
  if (*(int *)(param_1 + 0x30c) == 0) {
    local_48[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_48[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_48[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  }
  else {
    bVar20 = SBORROW4(uVar4,1);
    iVar1 = uVar4 - 1;
    if (uVar4 != 1) {
      bVar20 = SBORROW4(local_58,8);
      iVar1 = local_58 - 8;
    }
    if ((uVar4 != 1 && local_58 != 8) && iVar1 < 0 == bVar20) {
      avpriv_report_missing_feature
                (*(undefined4 *)(param_1 + 4),
                 "JPEG-LS that is not <= 8 bits/component or 16-bit gray");
      return -0x45574150;
    }
    local_48[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_48[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_48[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  }
  local_64 = local_38;
  local_68 = local_48;
  *(uint *)(param_1 + 0x360) = uVar4;
  *(undefined4 *)(param_1 + 0x414) = 1;
  local_48[0] = 0;
  *(undefined4 *)(param_1 + 0x418) = 1;
  local_38[0] = 0;
  local_38[1] = local_48[1];
  local_38[2] = local_48[2];
  local_38[3] = local_48[3];
  if (uVar4 != 0) {
    iVar19 = 1;
    iVar1 = 1;
    uVar14 = 0;
    piVar12 = (int *)(param_1 + 0x374);
    do {
      uVar15 = *(uint *)(iVar13 + (uVar7 >> 3));
      uVar2 = uVar7 + 8;
      if (uVar5 <= uVar7 + 8) {
        uVar2 = uVar5;
      }
      *(uint *)(param_1 + 0x10) = uVar2;
      uVar6 = uVar2 + 4;
      if (uVar5 <= uVar2 + 4) {
        uVar6 = uVar5;
      }
      iVar16 = (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                 uVar15 >> 0x18) << (uVar7 & 7)) >> 0x18) - 1;
      *piVar12 = iVar16;
      uVar11 = *(uint *)(iVar13 + (uVar2 >> 3));
      *(uint *)(param_1 + 0x10) = uVar6;
      uVar15 = *(uint *)(iVar13 + (uVar6 >> 3));
      uVar7 = uVar6 + 4;
      if (uVar5 <= uVar6 + 4) {
        uVar7 = uVar5;
      }
      *(uint *)(param_1 + 0x10) = uVar7;
      local_54 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18) << (uVar2 & 7)) >> 0x1c;
      uVar2 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
               uVar15 >> 0x18) << (uVar6 & 7)) >> 0x1c;
      if (iVar1 < (int)local_54) {
        *(uint *)(param_1 + 0x414) = local_54;
      }
      if (iVar19 < (int)uVar2) {
        *(uint *)(param_1 + 0x418) = uVar2;
      }
      uVar6 = *(uint *)(iVar13 + (uVar7 >> 3));
      local_68[uVar14] = local_54;
      uVar15 = uVar7 + 8;
      if (uVar5 <= uVar7 + 8) {
        uVar15 = uVar5;
      }
      *(uint *)(param_1 + 0x10) = uVar15;
      local_64[uVar14] = uVar2;
      uVar7 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18) << (uVar7 & 7)) >> 0x18;
      piVar12[0x2a] = uVar7;
      if (3 < uVar7) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"quant_index is invalid\n",uVar5,uVar10);
        return -0x41444e49;
      }
      if (local_54 == 0) {
        local_54 = 0;
LAB_002469e8:
        av_log(*(undefined4 *)(param_1 + 4),0x10,"Invalid sampling factor in component %d %d:%d\n",
               uVar14,local_54,uVar2);
        return -0x41444e49;
      }
      if (uVar2 == 0) goto LAB_002469e8;
      av_log(*(undefined4 *)(param_1 + 4),0x30,"component %d %d:%d id: %d quant:%d\n",uVar14,
             local_54,uVar2,iVar16,uVar7);
      if (uVar4 == uVar14 + 1) goto LAB_002468bc;
      iVar1 = *(int *)(param_1 + 0x414);
      iVar19 = *(int *)(param_1 + 0x418);
      uVar7 = *(uint *)(param_1 + 0x10);
      uVar5 = *(uint *)(param_1 + 0x18);
      iVar13 = *(int *)(param_1 + 8);
      uVar14 = uVar14 + 1;
      piVar12 = piVar12 + 1;
      uVar10 = local_54;
    } while( true );
  }
LAB_002468d6:
  if ((((*(uint *)(param_1 + 0x350) != uVar9) || (*(uint *)(param_1 + 0x354) != local_5c)) ||
      (*(uint *)(param_1 + 0x328) != local_58)) ||
     ((iVar13 = memcmp((void *)(param_1 + 900),local_68,0x10), iVar13 != 0 ||
      (iVar13 = memcmp((void *)(param_1 + 0x394),local_64,0x10), iVar13 != 0)))) {
    *(uint *)(param_1 + 0x350) = uVar9;
    *(uint *)(param_1 + 0x354) = local_5c;
    *(uint *)(param_1 + 900) = local_48[0];
    *(uint *)(param_1 + 0x328) = local_58;
    *(uint *)(param_1 + 0x388) = local_48[1];
    *(uint *)(param_1 + 0x38c) = local_48[2];
    *(uint *)(param_1 + 0x390) = local_48[3];
    *(uint *)(param_1 + 0x394) = local_38[0];
    *(uint *)(param_1 + 0x398) = local_38[1];
    *(uint *)(param_1 + 0x39c) = local_38[2];
    *(uint *)(param_1 + 0x3a0) = local_38[3];
    *(undefined4 *)(param_1 + 0x300) = 0;
    *(undefined4 *)(param_1 + 0x444) = 0;
    if ((*(int *)(param_1 + 0x2fc) != 0) && (*(int *)(param_1 + 0x2f8) != 0)) {
      uVar10 = *(int *)(param_1 + 0x2f8) * 3;
      uVar7 = uVar10 & ~((int)uVar10 >> 0x20);
      if ((int)uVar10 < 0) {
        uVar7 = uVar10 + 3;
      }
      if ((int)local_5c < (int)uVar7 >> 2) {
        iVar13 = *(int *)(param_1 + 0x6f4);
        local_5c = local_5c << 1;
        iVar1 = *(int *)(param_1 + 0x440);
        *(undefined4 *)(param_1 + 0x300) = 1;
        *(int *)(param_1 + 0x304) = iVar13;
        *(undefined4 *)(iVar1 + 0x128) = 1;
        *(uint *)(iVar1 + 300) = (uint)(iVar13 == 0);
      }
    }
    iVar13 = FUN_0033fa10(*(undefined4 *)(param_1 + 4),uVar9,local_5c);
    if (iVar13 < 0) {
      return iVar13;
    }
    *(undefined4 *)(param_1 + 0x2fc) = 0;
  }
  if (((*(int *)(param_1 + 0x444) == 0) || (*(int *)(param_1 + 0x300) == 0)) ||
     (*(uint *)(param_1 + 0x304) != (uint)(*(int *)(param_1 + 0x6f4) == 0))) {
    if ((*(int *)(param_1 + 0x418) == 1) && (*(int *)(param_1 + 0x414) == 1)) {
      iVar13 = *(int *)(param_1 + 0x308);
      if (iVar13 != 1) goto LAB_00246a20;
      if (uVar4 - 3 < 2) {
        uVar3 = 1;
        goto LAB_00246a22;
      }
    }
    else {
      iVar13 = *(int *)(param_1 + 0x308);
LAB_00246a20:
      uVar3 = 0;
      if (iVar13 == 0) {
LAB_00246a22:
        *(undefined4 *)(param_1 + 0x314) = uVar3;
      }
    }
    uVar10 = *(int *)(param_1 + 0x394) << 0x18 | *(int *)(param_1 + 900) << 0x1c |
             *(uint *)(param_1 + 0x3a0) | *(int *)(param_1 + 0x388) << 0x14 |
             *(int *)(param_1 + 0x398) << 0x10 | *(int *)(param_1 + 0x38c) << 0xc |
             *(int *)(param_1 + 0x39c) << 8 | *(int *)(param_1 + 0x390) << 4;
    av_log(*(undefined4 *)(param_1 + 4),0x30,"pix fmt id %x\n",uVar10);
    if ((uVar10 & 0xd0d0d0d0) == 0) {
      uVar10 = uVar10 - (uVar10 >> 1 & 0x78787878);
    }
    if ((uVar10 & 0xd0d0d0d) == 0) {
      uVar10 = uVar10 - (uVar10 >> 1 & 0x7878787);
    }
    uVar7 = uVar10 & 0xf;
    uVar5 = (uVar10 & 0xfffffff) >> 0x18;
    if (uVar5 != 2 && uVar7 == 1) {
      if ((uVar10 & 0xfff) >> 8 != 2) {
        uVar14 = (uVar10 & 0xfffff) >> 0x10;
        goto LAB_00246abe;
      }
LAB_0024718a:
      *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 8;
    }
    else {
      uVar14 = uVar5;
LAB_00246abe:
      if ((uVar14 == 2) && (uVar7 == 1)) goto LAB_0024718a;
    }
    uVar14 = (uVar10 & 0xff) >> 4;
    uVar2 = uVar10 >> 0x1c;
    if (uVar2 != 2 && uVar14 == 1) {
      if ((uVar10 & 0xffff) >> 0xc != 2) {
        uVar15 = (uVar10 & 0xffffff) >> 0x14;
        goto LAB_00246af2;
      }
LAB_002471a8:
      *(uint *)(param_1 + 0x318) = *(uint *)(param_1 + 0x318) | 8;
    }
    else {
      uVar15 = uVar2;
LAB_00246af2:
      if ((uVar15 == 2) && (uVar14 == 1)) goto LAB_002471a8;
    }
    uVar15 = uVar10 >> 8 & 0xf;
    uVar6 = uVar10 >> 0x10 & 0xf;
    if ((uVar6 == 2 || uVar15 != 1) && (uVar6 == 2 && uVar15 == 1)) {
      *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 4;
    }
    uVar18 = uVar10 >> 0xc & 0xf;
    uVar11 = uVar10 >> 0x14 & 0xf;
    if ((uVar11 == 2 || uVar18 != 1) && (uVar11 == 2 && uVar18 == 1)) {
      *(uint *)(param_1 + 0x318) = *(uint *)(param_1 + 0x318) | 4;
    }
    if ((uVar15 == 2 || uVar6 != 1) && (uVar15 == 2 && uVar6 == 1)) {
      *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 2;
    }
    if ((uVar18 == 2 || uVar11 != 1) && (uVar18 == 2 && uVar11 == 1)) {
      *(uint *)(param_1 + 0x318) = *(uint *)(param_1 + 0x318) | 2;
    }
    if ((uVar7 != 2 && uVar5 == 1) && (uVar7 = uVar6, uVar15 == 2)) {
      uVar7 = 2;
    }
    if (uVar7 == 2 && uVar5 == 1) {
      *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 1;
    }
    if ((uVar14 != 2 && uVar2 == 1) && (uVar14 = uVar11, uVar18 == 2)) {
      uVar14 = 2;
    }
    if (uVar14 == 2 && uVar2 == 1) {
      *(uint *)(param_1 + 0x318) = *(uint *)(param_1 + 0x318) | 1;
    }
    if (uVar10 == 0x22111111) {
LAB_002470d0:
      if (*(int *)(param_1 + 0x334) != 0) {
        iVar13 = *(int *)(param_1 + 0x328);
        if (*(int *)(param_1 + 0x334) == 2) {
          if (iVar13 < 9) {
            iVar19 = *(int *)(param_1 + 0x6f0);
            iVar1 = *(int *)(param_1 + 4);
            uVar10 = *(uint *)(param_1 + 0x31c);
            uVar7 = *(uint *)(param_1 + 0x318);
            *(undefined4 *)(iVar1 + 0x8c) = 299;
            if (iVar19 == 0) {
              uVar3 = 2;
            }
            else {
              uVar3 = 1;
            }
            *(uint *)(param_1 + 0x318) = uVar7 | 6;
            *(uint *)(param_1 + 0x31c) = uVar10 | 6;
            *(undefined4 *)(iVar1 + 0x18c) = uVar3;
            goto LAB_00247118;
          }
LAB_002474e8:
          iVar1 = *(int *)(param_1 + 4);
          *(undefined4 *)(iVar1 + 0x8c) = 0x68;
        }
        else {
          if (8 < iVar13) goto LAB_002474e8;
          iVar1 = *(int *)(param_1 + 4);
          *(undefined4 *)(iVar1 + 0x8c) = 0x23;
        }
        iVar19 = *(int *)(param_1 + 0x360);
        if (*(int *)(param_1 + 0x6f0) == 0) {
          uVar3 = 2;
        }
        else {
          uVar3 = 1;
        }
        *(undefined4 *)(iVar1 + 0x18c) = uVar3;
        if (iVar19 != 4) {
LAB_00247122:
          av_log(0,0,"Assertion %s failed at %s:%d\n","s->nb_components == 4",
                 "libavcodec/mjpegdec.c",0x1cb);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        goto LAB_00246cb8;
      }
      iVar13 = *(int *)(param_1 + 0x328);
      if (8 < iVar13) goto LAB_002474e8;
      iVar1 = *(int *)(param_1 + 4);
      uVar7 = *(uint *)(param_1 + 0x318);
      uVar10 = *(uint *)(param_1 + 0x31c);
      *(undefined4 *)(iVar1 + 0x8c) = 0x13d;
      *(uint *)(param_1 + 0x318) = uVar7 | 6;
      *(uint *)(param_1 + 0x31c) = uVar10 | 6;
LAB_00247118:
      if (*(int *)(param_1 + 0x360) != 4) goto LAB_00247122;
LAB_00246f6a:
      if (*(int *)(iVar1 + 800) != 0) {
        av_log(iVar1,0x10,"lowres not supported for weird subsampling\n");
        return -0x45574150;
      }
    }
    else {
      if (uVar10 < 0x22111112) {
        if (uVar10 == 0x12111100) goto LAB_0024704a;
        if (uVar10 < 0x12111101) {
          if (uVar10 != 0x11111111) {
            if (uVar10 < 0x11111112) {
              if (uVar10 == 0x11000000) goto LAB_00246fd2;
              if (uVar10 == 0x11111100) {
                if (*(int *)(param_1 + 0x314) == 0) {
                  if (((*(int *)(param_1 + 0x374) == 0x51) && (*(int *)(param_1 + 0x378) == 0x46))
                     && (*(int *)(param_1 + 0x37c) == 0x41)) {
                    iVar13 = *(int *)(param_1 + 0x328);
                    iVar1 = *(int *)(param_1 + 4);
                    if (iVar13 < 9) {
                      uVar3 = 0x52;
                    }
                    else {
                      uVar3 = 0x58;
                    }
                    *(undefined4 *)(iVar1 + 0x8c) = uVar3;
                  }
                  else {
                    iVar13 = *(int *)(param_1 + 0x328);
                    if (iVar13 < 9) {
                      iVar19 = *(int *)(param_1 + 0x6f0);
                      iVar1 = *(int *)(param_1 + 4);
                      if (iVar19 == 0) {
                        uVar3 = 0xe;
                      }
                      else {
                        uVar3 = 5;
                      }
                      *(undefined4 *)(iVar1 + 0x8c) = uVar3;
                    }
                    else {
                      iVar1 = *(int *)(param_1 + 4);
                      iVar19 = *(int *)(param_1 + 0x6f0);
                      *(undefined4 *)(iVar1 + 0x8c) = 0x3a;
                    }
                    if (iVar19 == 0) {
                      uVar3 = 2;
                    }
                    else {
                      uVar3 = 1;
                    }
                    *(undefined4 *)(iVar1 + 0x18c) = uVar3;
                  }
                }
                else {
                  iVar13 = *(int *)(param_1 + 0x328);
                  iVar1 = *(int *)(param_1 + 4);
                  if (iVar13 < 10) {
                    uVar3 = 3;
                  }
                  else {
                    uVar3 = 0x44;
                  }
                  *(undefined4 *)(iVar1 + 0x8c) = uVar3;
                }
                if (*(int *)(param_1 + 0x360) != 3) {
                  av_log(0,0,"Assertion %s failed at %s:%d\n","s->nb_components == 3",
                         "libavcodec/mjpegdec.c",0x1ac);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                goto LAB_00246cb8;
              }
            }
            else if (uVar10 == 0x11222200) goto LAB_00246c96;
            goto LAB_00246e4c;
          }
          if (*(int *)(param_1 + 0x314) == 0) {
            if (*(int *)(param_1 + 0x334) == 0) {
              iVar13 = *(int *)(param_1 + 0x328);
              if (iVar13 < 9) {
                iVar1 = *(int *)(param_1 + 4);
                *(undefined4 *)(iVar1 + 0x8c) = 0x13d;
                goto LAB_00247392;
              }
              uVar3 = 0x6c;
            }
            else {
              iVar13 = *(int *)(param_1 + 0x328);
              uVar3 = 299;
              if (8 < iVar13) {
                uVar3 = 0x6c;
              }
            }
            iVar19 = *(int *)(param_1 + 0x6f0);
            iVar1 = *(int *)(param_1 + 4);
            *(undefined4 *)(iVar1 + 0x8c) = uVar3;
            if (iVar19 == 0) {
              uVar3 = 2;
            }
            else {
              uVar3 = 1;
            }
            *(undefined4 *)(iVar1 + 0x18c) = uVar3;
          }
          else {
            iVar13 = *(int *)(param_1 + 0x328);
            iVar1 = *(int *)(param_1 + 4);
            if (iVar13 < 10) {
              uVar3 = 0x1d;
            }
            else {
              uVar3 = 0x124;
            }
            *(undefined4 *)(iVar1 + 0x8c) = uVar3;
          }
LAB_00247392:
          if (*(int *)(param_1 + 0x360) != 4) {
            av_log(0,0,"Assertion %s failed at %s:%d\n","s->nb_components == 4",
                   "libavcodec/mjpegdec.c",0x1b9);
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        else {
          if (uVar10 != 0x21111100) {
            if (uVar10 < 0x21111101) {
              if (uVar10 == 0x14000000) goto LAB_00246fd2;
              if (uVar10 < 0x14000001) {
                if (uVar10 == 0x12121100) goto LAB_00246c96;
                if (uVar10 == 0x13000000) goto LAB_00246fd2;
              }
              else {
                if (uVar10 == 0x14111100) {
                  if (*(int *)(param_1 + 0x374) == 0x51) goto LAB_002472a4;
LAB_002472bc:
                  *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 6;
                  goto LAB_00247054;
                }
                if (uVar10 == 0x14121200) goto LAB_0024704a;
              }
            }
            else {
              if (uVar10 == 0x21211100) goto LAB_00246c96;
              if (uVar10 == 0x22111100) goto LAB_00246f1e;
            }
LAB_00246e4c:
            iVar1 = *(int *)(param_1 + 4);
            iVar13 = *(int *)(param_1 + 0x328);
            goto LAB_00246e52;
          }
          if (((*(int *)(param_1 + 0x374) == 0x51) && (*(int *)(param_1 + 0x378) == 0x46)) &&
             (*(int *)(param_1 + 0x37c) == 0x41)) {
            iVar13 = *(int *)(param_1 + 0x328);
            if (8 < iVar13) goto LAB_002475f8;
            iVar1 = *(int *)(param_1 + 4);
            uVar10 = *(uint *)(param_1 + 0x318);
            *(undefined4 *)(iVar1 + 0x8c) = 0x52;
            *(uint *)(param_1 + 0x318) = uVar10 | 3;
            goto LAB_00246f6a;
          }
          iVar13 = *(int *)(param_1 + 0x328);
          if (iVar13 < 9) {
            iVar19 = *(int *)(param_1 + 0x6f0);
            iVar1 = *(int *)(param_1 + 4);
            if (iVar19 == 0) {
              uVar3 = 0xd;
            }
            else {
              uVar3 = 4;
            }
            *(undefined4 *)(iVar1 + 0x8c) = uVar3;
          }
          else {
            iVar1 = *(int *)(param_1 + 4);
            iVar19 = *(int *)(param_1 + 0x6f0);
            *(undefined4 *)(iVar1 + 0x8c) = 0x38;
          }
          if (iVar19 == 0) {
            uVar3 = 2;
          }
          else {
            uVar3 = 1;
          }
          *(undefined4 *)(iVar1 + 0x18c) = uVar3;
        }
        goto LAB_00246cb8;
      }
      if (uVar10 == 0x22211200) {
LAB_00246c96:
        iVar13 = *(int *)(param_1 + 0x328);
        if (8 < iVar13) {
LAB_002475f8:
          iVar1 = *(int *)(param_1 + 4);
LAB_00246e52:
          av_log(iVar1,0x10,"Unhandled pixel format 0x%x bits:%d\n",uVar10,iVar13);
          *(undefined4 *)(param_1 + 0x318) = 0;
          *(undefined4 *)(param_1 + 0x31c) = 0;
          return -0x45574150;
        }
        if (*(int *)(param_1 + 0x6f0) == 0) {
          iVar1 = *(int *)(param_1 + 4);
          uVar3 = 2;
          *(undefined4 *)(iVar1 + 0x8c) = 0xe;
        }
        else {
          iVar1 = *(int *)(param_1 + 4);
          uVar3 = 1;
          *(undefined4 *)(iVar1 + 0x8c) = 5;
        }
      }
      else {
        if (uVar10 < 0x22211201) {
          if (uVar10 != 0x22112200) {
            if (uVar10 < 0x22112201) {
              if (uVar10 == 0x22111200) goto LAB_002473bc;
              if (uVar10 == 0x22112100) {
LAB_0024704a:
                if (*(int *)(param_1 + 0x374) == 0x51) {
LAB_002472a4:
                  if ((*(int *)(param_1 + 0x378) == 0x46) && (*(int *)(param_1 + 0x37c) == 0x41)) {
                    iVar13 = *(int *)(param_1 + 0x328);
                    if (iVar13 < 9) {
                      iVar1 = *(int *)(param_1 + 4);
                      uVar10 = *(uint *)(param_1 + 0x31c);
                      *(undefined4 *)(iVar1 + 0x8c) = 0x52;
                      *(uint *)(param_1 + 0x31c) = uVar10 | 3;
                      goto LAB_00246f6a;
                    }
                    goto LAB_002475f8;
                  }
                  if (uVar10 == 0x14111100) goto LAB_002472bc;
                }
LAB_00247054:
                iVar13 = *(int *)(param_1 + 0x328);
                if (8 < iVar13) goto LAB_002475f8;
                if (*(int *)(param_1 + 0x6f0) == 0) {
                  iVar1 = *(int *)(param_1 + 4);
                  uVar3 = 2;
                  *(undefined4 *)(iVar1 + 0x8c) = 0x22;
                }
                else {
                  iVar1 = *(int *)(param_1 + 4);
                  uVar3 = 1;
                  *(undefined4 *)(iVar1 + 0x8c) = 0x21;
                }
                goto LAB_00246cb4;
              }
              if (uVar10 == 0x22111122) goto LAB_002470d0;
            }
            else {
              if (uVar10 == 0x22121100) {
LAB_002473bc:
                iVar13 = *(int *)(param_1 + 0x328);
                if (8 < iVar13) goto LAB_002475f8;
                if (*(int *)(param_1 + 0x6f0) == 0) {
                  iVar1 = *(int *)(param_1 + 4);
                  uVar3 = 2;
                  *(undefined4 *)(iVar1 + 0x8c) = 0xd;
                }
                else {
                  iVar1 = *(int *)(param_1 + 4);
                  uVar3 = 1;
                  *(undefined4 *)(iVar1 + 0x8c) = 4;
                }
                goto LAB_00246cb4;
              }
              if (0x221210ff < uVar10) {
                if (uVar10 == 0x22122100) goto LAB_00246c96;
                if (uVar10 == 0x22211100) goto LAB_0024704a;
              }
            }
            goto LAB_00246e4c;
          }
          goto LAB_00246c96;
        }
        if (uVar10 != 0x41111100) {
          if (uVar10 < 0x41111101) {
            if (uVar10 != 0x24111100) {
              if (uVar10 < 0x24111101) {
                if (uVar10 == 0x22221100) goto LAB_00246c96;
                goto LAB_00246e4c;
              }
              if (uVar10 == 0x34000000) {
LAB_00246fd2:
                iVar13 = *(int *)(param_1 + 0x328);
                iVar1 = *(int *)(param_1 + 4);
                if (iVar13 < 9) {
                  uVar3 = 8;
                }
                else {
                  uVar3 = 0x20;
                }
                *(undefined4 *)(iVar1 + 0x8c) = uVar3;
                goto LAB_00246cb8;
              }
              if (uVar10 < 0x34000001) {
                if ((uVar10 & 0xfdffffff) == 0x31000000) goto LAB_00246fd2;
              }
              else if (uVar10 == 0x41000000) goto LAB_00246fd2;
              goto LAB_00246e4c;
            }
          }
          else if (uVar10 != 0x42111100) {
            if ((0x421110ff < uVar10) && ((uVar10 + 0xbd000000 & 0xfeffffff) == 0))
            goto LAB_00246fd2;
            goto LAB_00246e4c;
          }
LAB_00246f1e:
          iVar13 = *(int *)(param_1 + 0x328);
          if (iVar13 < 9) {
            iVar19 = *(int *)(param_1 + 0x6f0);
            iVar1 = *(int *)(param_1 + 4);
            if (iVar19 == 0) {
              uVar3 = 0xc;
            }
            else {
              uVar3 = 0;
            }
            *(undefined4 *)(iVar1 + 0x8c) = uVar3;
          }
          else {
            iVar1 = *(int *)(param_1 + 4);
            iVar19 = *(int *)(param_1 + 0x6f0);
            *(undefined4 *)(iVar1 + 0x8c) = 0x36;
          }
          if (iVar19 == 0) {
            uVar3 = 2;
          }
          else {
            uVar3 = 1;
          }
          *(undefined4 *)(iVar1 + 0x18c) = uVar3;
          if (uVar10 == 0x42111100) {
            if (8 < iVar13) goto LAB_00246e52;
            *(undefined4 *)(param_1 + 0x318) = 6;
          }
          else {
            if (uVar10 != 0x24111100) goto LAB_00246cb8;
            if (8 < iVar13) goto LAB_00246e52;
            *(undefined4 *)(param_1 + 0x31c) = 6;
          }
          goto LAB_00246f6a;
        }
        iVar13 = *(int *)(param_1 + 0x328);
        if (8 < iVar13) goto LAB_002475f8;
        if (*(int *)(param_1 + 0x6f0) == 0) {
          iVar1 = *(int *)(param_1 + 4);
          uVar3 = 2;
          *(undefined4 *)(iVar1 + 0x8c) = 0x140;
        }
        else {
          iVar1 = *(int *)(param_1 + 4);
          uVar3 = 1;
          *(undefined4 *)(iVar1 + 0x8c) = 7;
        }
      }
LAB_00246cb4:
      *(undefined4 *)(iVar1 + 0x18c) = uVar3;
LAB_00246cb8:
      if ((*(int *)(param_1 + 0x318) != 0) || (*(int *)(param_1 + 0x31c) != 0)) goto LAB_00246f6a;
    }
    if (*(int *)(param_1 + 0x30c) == 0) {
      uVar3 = *(undefined4 *)(iVar1 + 0x8c);
    }
    else {
      *(undefined4 *)(param_1 + 0x318) = 0;
      *(undefined4 *)(param_1 + 0x31c) = 0;
      if (*(int *)(param_1 + 0x360) < 2) {
        if (*(int *)(param_1 + 0x520) == 0) {
          if (8 < iVar13) goto LAB_002471ec;
          uVar3 = 8;
          *(undefined4 *)(iVar1 + 0x8c) = 8;
        }
        else if (iVar13 < 9) {
          uVar3 = 0xb;
          *(undefined4 *)(iVar1 + 0x8c) = 0xb;
        }
        else {
LAB_002471ec:
          uVar3 = 0x20;
          *(undefined4 *)(iVar1 + 0x8c) = 0x20;
        }
      }
      else {
        uVar3 = 2;
        *(undefined4 *)(iVar1 + 0x8c) = 2;
      }
    }
    iVar13 = av_pix_fmt_desc_get(uVar3);
    *(int *)(param_1 + 0x718) = iVar13;
    if (iVar13 == 0) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"Could not get a pixel format descriptor.\n");
      return -0x21475542;
    }
    av_frame_unref(*(undefined4 *)(param_1 + 0x440));
    iVar13 = FUN_00340694(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x440),1);
    if (iVar13 < 0) {
      return -1;
    }
    iVar1 = *(int *)(param_1 + 0x440);
    uVar8 = (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
            uVar17 >> 0x18) << (uVar8 & 7);
    iVar16 = *(int *)(iVar1 + 0x28);
    iVar19 = *(int *)(iVar1 + 0x2c);
    iVar13 = *(int *)(iVar1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x300);
    *(undefined4 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)(iVar1 + 0x54) = 1;
    *(int *)(param_1 + 0x448) = *(int *)(iVar1 + 0x20) << (uVar10 & 0xff);
    *(undefined4 *)(param_1 + 0x444) = 1;
    *(int *)(param_1 + 0x44c) = iVar13 << (uVar10 & 0xff);
    *(int *)(param_1 + 0x450) = iVar16 << (uVar10 & 0xff);
    *(int *)(param_1 + 0x454) = iVar19 << (uVar10 & 0xff);
    if (uVar4 * 3 + 8 != uVar8 >> 0x10) {
      av_log(*(undefined4 *)(param_1 + 4),0x30,"decode_sof0: error, len(%d) mismatch\n",
             uVar8 >> 0x10);
    }
    if ((*(int *)(param_1 + 0x314) == 0) || (*(int *)(param_1 + 0x308) != 0)) goto LAB_00246d80;
  }
  else {
    if (*(int *)(param_1 + 0x310) != 0) {
      avpriv_request_sample(*(undefined4 *)(param_1 + 4),"progressively coded interlaced picture");
      return -0x41444e49;
    }
    if (*(int *)(param_1 + 0x314) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x308) != 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x30c) == 0) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"Unsupported coding and pixel format combination\n");
    return -0x45574150;
  }
LAB_00246d80:
  if (*(int *)(param_1 + 0x310) == 0) {
    return 0;
  }
  iVar13 = FUN_003e7d00(uVar9 + *(int *)(param_1 + 0x414) * 8 + -1);
  iVar1 = FUN_003e7d00(local_5c + *(int *)(param_1 + 0x418) * 8 + -1);
  if (0 < *(int *)(param_1 + 0x360)) {
    iVar19 = 0;
    piVar12 = (int *)(param_1 + 0x364);
    do {
      uVar9 = piVar12[0xc] * piVar12[8] * iVar1 * iVar13;
      av_freep(piVar12 + 0x5f);
      av_freep(piVar12 + 99);
      if (uVar9 < 0xffffff) {
        iVar16 = av_mallocz(uVar9 * 0x80);
        piVar12[0x5f] = iVar16;
      }
      else {
        piVar12[0x5f] = 0;
        if (0x7ffffffe < uVar9) {
          *(undefined4 *)(param_1 + (iVar19 + 0x13c) * 4) = 0;
          return -0xc;
        }
      }
      iVar16 = av_mallocz(uVar9);
      piVar12[99] = iVar16;
      if (iVar16 == 0 || piVar12[0x5f] == 0) {
        return -0xc;
      }
      iVar19 = iVar19 + 1;
      *piVar12 = iVar13 * piVar12[8];
      piVar12 = piVar12 + 1;
    } while (iVar19 < *(int *)(param_1 + 0x360));
  }
  *(undefined4 *)(param_1 + 0x500) = 0;
  *(undefined4 *)(param_1 + 0x504) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x508) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x50c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x510) = 0;
  *(undefined4 *)(param_1 + 0x514) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x518) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x51c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return 0;
LAB_002468bc:
  if ((*(int *)(param_1 + 0x30c) != 0) &&
     ((1 < *(int *)(param_1 + 0x414) || (1 < *(int *)(param_1 + 0x418))))) {
    avpriv_report_missing_feature(*(undefined4 *)(param_1 + 4),"Subsampling in JPEG-LS");
    return -0x45574150;
  }
  goto LAB_002468d6;
}
