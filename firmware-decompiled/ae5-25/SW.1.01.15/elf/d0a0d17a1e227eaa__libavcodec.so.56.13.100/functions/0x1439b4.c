// 功能：内部函数：中止执行流程或报告断言失败；调用 LZCOUNT、FUN_0013a774、FUN_002c2348、av_log、memcpy，使用字符串 "slice type %d too large at %d %d "，并访问全局量 DAT_0008963c，根据条件分支处理。
// 名称：FUN_001439b4
// 地址：0x1439b4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_001439b4(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int *__dest;
  undefined4 uVar18;
  uint uVar19;
  undefined *puVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  undefined4 uVar25;
  uint uVar26;
  int *piVar27;
  char *pcVar28;
  undefined *puVar29;
  uint uVar30;
  char *pcVar31;
  uint *puVar32;
  bool bVar33;
  bool bVar34;
  undefined8 uVar35;
  uint *local_b4;
  uint *local_b0;
  uint *local_ac;
  uint *local_a8;
  undefined *local_a4;
  uint local_8c;
  int local_68 [17];

  uVar21 = *(uint *)(param_1 + 0x4f0);
  local_b4 = *(uint **)(param_1 + 0x4f8);
  puVar3 = *(uint **)(param_1 + 0x4e8);
  *(int *)(&DAT_0008963c + param_1) = param_1 + 700;
  uVar12 = uVar21 + 0x10;
  if (local_b4 <= uVar21 + 0x10) {
    uVar12 = (uint)local_b4;
  }
  *(int *)(&DAT_00089640 + param_1) = param_1 + 0x3bc;
  uVar16 = *(uint *)((int)puVar3 + (uVar21 >> 3));
  uVar30 = *(uint *)((int)puVar3 + (uVar12 >> 3));
  iVar17 = LZCOUNT((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                   uVar16 >> 0x18) << (uVar21 & 7) & 0xffff0000 |
                   ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
                    uVar30 >> 0x18) << (uVar12 & 7)) >> 0x10 | 1);
  uVar12 = (uint)local_b4;
  if (iVar17 < (int)-uVar21) {
    uVar16 = 0;
    uVar21 = 0;
    *(undefined4 *)(param_1 + 0x4f0) = 0;
    puVar32 = puVar3;
    if (0x19 < iVar17 + 1U) goto LAB_00143e94;
LAB_00143a4c:
    uVar30 = *puVar32;
    uVar21 = uVar21 + iVar17 + 1;
    if (uVar21 <= local_b4) {
      uVar12 = uVar21;
    }
    *(uint *)(param_1 + 0x4f0) = uVar12;
    uVar21 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
              uVar30 >> 0x18) << uVar16) >> (0x20U - (iVar17 + 1) & 0xff);
  }
  else {
    iVar8 = (int)local_b4 - uVar21;
    if (iVar17 < iVar8) {
      iVar8 = iVar17;
    }
    uVar21 = uVar21 + iVar8;
    uVar16 = uVar21 & 7;
    puVar32 = (uint *)((int)puVar3 + (uVar21 >> 3));
    *(uint *)(param_1 + 0x4f0) = uVar21;
    if (iVar17 + 1U < 0x1a) goto LAB_00143a4c;
LAB_00143e94:
    uVar13 = *puVar32;
    uVar5 = iVar17 - 0xf;
    uVar30 = uVar21 + 0x10;
    if (local_b4 <= uVar21 + 0x10) {
      uVar30 = (uint)local_b4;
    }
    *(uint *)(param_1 + 0x4f0) = uVar30;
    uVar21 = *(uint *)((int)puVar3 + (uVar30 >> 3));
    if (uVar30 + uVar5 <= local_b4) {
      uVar12 = uVar30 + uVar5;
    }
    *(uint *)(param_1 + 0x4f0) = uVar12;
    uVar21 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
              uVar21 >> 0x18) << (uVar30 & 7)) >> (0x20 - uVar5 & 0xff) |
             (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18) << uVar16) >> 0x10) << (uVar5 & 0xff);
  }
  uVar21 = uVar21 - 1;
  if (uVar21 == 0) {
    if (((*(int *)(param_2 + 0x894d8) != 0) && (*(int *)(param_1 + 0x60c) != 0)) &&
       (*(int *)(&DAT_0002afcc + param_1) != 3)) {
      FUN_0013a774(param_1,1);
    }
    iVar17 = *(int *)(&DAT_0002afd0 + param_2);
    *(undefined4 *)(param_2 + 0x894d8) = 0;
    if (iVar17 == 0) {
      if ((*(int *)(param_1 + 0x60c) != 0) && (*(int *)(param_1 + 0xeb4) == 0)) {
        FUN_002c2348(*(int *)(param_1 + 0x60c) + 0x5e0,0x7fffffff,
                     *(int *)(&DAT_0002afcc + param_1) == 2);
      }
      local_b4 = *(uint **)(param_1 + 0x4f8);
      uVar12 = *(uint *)(param_1 + 0x4f0);
      puVar3 = *(uint **)(param_1 + 0x4e8);
      *(undefined4 *)(param_1 + 0x60c) = 0;
    }
    else {
      local_b4 = *(uint **)(param_1 + 0x4f8);
      uVar12 = *(uint *)(param_1 + 0x4f0);
      puVar3 = *(uint **)(param_1 + 0x4e8);
    }
  }
  uVar16 = *(uint *)((int)puVar3 + (uVar12 >> 3));
  uVar16 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
            uVar16 >> 0x18) << (uVar12 & 7)) >> 0x17;
  puVar32 = (uint *)(uVar12 + (byte)(&DAT_0043feb8)[uVar16]);
  if (local_b4 <= uVar12 + (byte)(&DAT_0043feb8)[uVar16]) {
    puVar32 = local_b4;
  }
  *(uint **)(param_1 + 0x4f0) = puVar32;
  uVar12 = (uint)(byte)(&DAT_0043fcb8)[uVar16];
  if (9 < uVar12) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"slice type %d too large at %d %d\n",uVar12,
           *(undefined4 *)(param_1 + 0x66c70),*(undefined4 *)(param_1 + 0x66c74));
    return -0x41444e49;
  }
  uVar16 = uVar12;
  if (4 < uVar12) {
    uVar16 = uVar12 - 5;
  }
  iVar17 = *(int *)(param_1 + 0x66cac);
  uVar16 = (uint)(byte)(&DAT_00446b7c)[uVar16];
  *(uint *)(&DAT_0002afbc + param_1) = (uint)(4 < uVar12);
  uVar12 = uVar16 & 3;
  *(uint *)(&DAT_0002afb8 + param_1) = uVar12;
  *(uint *)(&DAT_0002afb4 + param_1) = uVar16;
  if (uVar12 != 1 && iVar17 == 5) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"A non-intra slice in an IDR NAL unit.\n");
    return -0x41444e49;
  }
  iVar8 = *(int *)(param_1 + 4);
  iVar23 = *(int *)(iVar8 + 0x358);
  if (7 < iVar23) {
    if (*(int *)(param_1 + 0x66ca8) == 0) {
      return 2;
    }
    if (0xf < iVar23) {
      if (uVar12 == 3) {
        return 2;
      }
      if (0x17 < iVar23) {
        if (uVar12 != 1) {
          return 2;
        }
        if (0x1f < iVar23) {
          bVar33 = iVar23 == 0x2f;
          if (iVar23 < 0x30) {
            bVar33 = iVar17 == 5;
          }
          if (!bVar33) {
            return 2;
          }
        }
      }
    }
  }
  *(uint *)(param_1 + 0x894e8) = uVar16;
  uVar12 = *(uint *)((int)puVar3 + ((uint)puVar32 >> 3));
  uVar12 = (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
           uVar12 >> 0x18) << ((uint)puVar32 & 7);
  if (uVar12 < 0x8000000) {
    uVar30 = (0x1f - LZCOUNT(uVar12 | 1)) * 2 - 0x1f;
    uVar13 = ((int)puVar32 + 0x20U) - uVar30;
    local_8c = (uVar12 >> (uVar30 & 0xff)) - 1;
    if (uVar13 <= local_b4) {
      local_b4 = (uint *)uVar13;
    }
    *(uint **)(param_1 + 0x4f0) = local_b4;
    if (0xff < local_8c) {
      av_log(iVar8,0x10,"pps_id %u out of range\n");
      return -0x41444e49;
    }
  }
  else {
    local_8c = (uint)(byte)(&DAT_0043fcb8)[uVar12 >> 0x17];
    if ((int)puVar32 + (uint)(byte)(&DAT_0043feb8)[uVar12 >> 0x17] <= local_b4) {
      local_b4 = (uint *)((int)puVar32 + (uint)(byte)(&DAT_0043feb8)[uVar12 >> 0x17]);
    }
    *(uint **)(param_1 + 0x4f0) = local_b4;
  }
  pvVar9 = *(void **)(param_2 + (local_8c + 0x19b54) * 4 + 4);
  if (pvVar9 == (void *)0x0) {
    av_log(iVar8,0x10,"non-existing PPS %u referenced\n",local_8c);
    return -0x41444e49;
  }
  uVar30 = *(uint *)(param_2 + 0x1b78);
  uVar12 = ~uVar30 >> 0x1f;
  if (uVar30 == local_8c) {
    uVar12 = 0;
  }
  if (uVar12 != 0) {
    av_log(iVar8,0x10,"PPS change from %d to %d forbidden\n",uVar30,local_8c);
    return -0x41444e49;
  }
  __dest = (int *)(param_1 + 0x18a0);
  memcpy(__dest,pvVar9,0x2d8);
  iVar17 = *__dest;
  pvVar9 = *(void **)(param_2 + (iVar17 + 0x19b34) * 4 + 4);
  if (pvVar9 == (void *)0x0) {
    av_log(iVar8,0x10,"non-existing SPS %u referenced\n");
    return -0x41444e49;
  }
  if (((iVar17 != *(int *)(param_1 + 0x13ec)) || (iVar17 != *(int *)(param_1 + 0x13e8))) ||
     (bVar33 = false, *(int *)((int)pvVar9 + 0x4b0) != 0)) {
    memcpy((void *)(param_1 + 0x13ec),pvVar9,0x4b4);
    if ((*(int *)(param_1 + 0x66c88) == *(int *)(param_1 + 0x1424)) &&
       (*(int *)(param_1 + 0x66c84) == *(int *)(param_1 + 0x1428) * (2 - *(int *)(param_1 + 0x142c))
       )) {
      iVar23 = *(int *)(param_1 + 0x188c);
      if (*(int *)(iVar8 + 0x31c) != iVar23) {
        iVar17 = *(int *)(param_1 + 0x13f8);
        goto LAB_00143c8c;
      }
      iVar17 = *(int *)(param_1 + 0x13f8);
      if (*(int *)(&DAT_000895ec + param_1) != iVar17) goto LAB_00143c8c;
      bVar33 = false;
    }
    else {
      iVar23 = *(int *)(param_1 + 0x188c);
      iVar17 = *(int *)(param_1 + 0x13f8);
LAB_00143c8c:
      bVar33 = true;
    }
    if ((*(int *)(param_1 + 0x66ccc) != iVar23) || (*(int *)(param_1 + 0x66cd0) != iVar17)) {
      bVar33 = true;
      *(int *)(param_1 + 0x66ccc) = iVar23;
      *(int *)(param_1 + 0x66cd0) = iVar17;
    }
    iVar17 = FUN_00113090(param_1);
    if (iVar17 < 0) {
      return iVar17;
    }
    iVar8 = *(int *)(param_1 + 4);
  }
  uVar4 = FUN_00113058(param_1 + 0x13ec);
  uVar10 = *(undefined4 *)(param_1 + 0x13f4);
  uVar18 = *(undefined4 *)(param_1 + 0x141c);
  iVar17 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar8 + 0x348) = uVar4;
  local_b4 = *(uint **)(param_1 + 0xec4);
  *(undefined4 *)(iVar17 + 0x34c) = uVar10;
  *(undefined4 *)(iVar17 + 0x16c) = uVar18;
  if (local_b4 != (uint *)0x0) {
    if ((((*(int *)(iVar17 + 0x80) == *(int *)(param_1 + 0x1424) * 0x10) &&
         (iVar8 = *(int *)(param_1 + 0x1428) * (2 - *(int *)(param_1 + 0x142c)),
         *(int *)(iVar17 + 0x84) == iVar8 * 0x10)) &&
        (*(int *)(iVar17 + 0x31c) == *(int *)(param_1 + 0x188c))) &&
       (*(int *)(&DAT_000895ec + param_1) == *(int *)(param_1 + 0x13f8))) {
      iVar14 = *(int *)(param_1 + 0x1450);
      iVar23 = *(int *)(iVar17 + 0xe0);
      if (((longlong)iVar14 * (longlong)*(int *)(iVar17 + 0xe4) ==
           (longlong)iVar23 * (longlong)*(int *)(param_1 + 0x1454)) &&
         (((*(int *)(param_1 + 0x1454) != 0 && *(int *)(iVar17 + 0xe4) != 0 ||
           (((iVar23 != 0 && (iVar14 != 0)) && (iVar14 >> 0x1f == iVar23 >> 0x1f)))) &&
          (*(int *)(param_1 + 0x1424) == *(int *)(param_1 + 0x66c88))))) {
        local_b4 = (uint *)(uint)(*(int *)(param_1 + 0x66c84) != iVar8);
        goto LAB_00143cf2;
      }
    }
    local_b4 = (uint *)0x1;
  }
LAB_00143cf2:
  iVar17 = *(int *)(*(int *)(param_2 + 4) + 0x8c);
  if (iVar17 - 0xcU < 3) {
    iVar17 = *(int *)(&DAT_00446b84 + (iVar17 - 0xcU) * 4);
  }
  iVar8 = FUN_00140afc(param_2,0);
  if (iVar8 - 0xcU < 3) {
    iVar8 = *(int *)(&DAT_00446b84 + (iVar8 - 0xcU) * 4);
  }
  iVar14 = *(int *)(param_1 + 0x1424);
  iVar23 = *(int *)(param_1 + 0x1428) * (2 - *(int *)(param_1 + 0x142c));
  if (iVar8 != iVar17) {
    local_b4 = (uint *)0x1;
  }
  uVar5 = *(int *)(param_1 + 0x1444) + *(int *)(param_1 + 0x1448);
  uVar24 = iVar23 * 0x10;
  *(int *)(param_1 + 0x66c90) = iVar23 * iVar14;
  uVar19 = *(int *)(param_1 + 0x1440) + *(int *)(param_1 + 0x143c);
  *(int *)(param_1 + 0x66c84) = iVar23;
  uVar30 = iVar14 * 0x10;
  *(int *)(param_1 + 0x66c88) = iVar14;
  *(int *)(param_1 + 0x66c8c) = iVar14 + 1;
  uVar13 = uVar24 - uVar5;
  *(uint *)(param_1 + 0xe9c) = uVar24;
  *(uint *)(param_1 + 0xe98) = uVar30;
  *(int *)(param_1 + 0x13dc) = iVar14 << 2;
  uVar12 = uVar30 - uVar19;
  *(uint *)(param_1 + 0xeac) = (uint)(*(int *)(param_1 + 0x13f8) < 2);
  if (((*(int *)(param_1 + 0x143c) == 0) && (*(int *)(param_1 + 0x1444) == 0)) && (uVar19 == 0)) {
    if (uVar5 != 0) {
      if (uVar30 == 0) goto LAB_00144ebc;
      goto LAB_00143de6;
    }
    if (uVar30 == 0) {
LAB_00144ebc:
      av_log(0,0,"Assertion %s failed at %s:%d\n",
             "h->sps.crop_right + h->sps.crop_left < (unsigned)h->width","libavcodec/h264_slice.c",
             0x46d);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (uVar24 == 0) goto LAB_00145942;
    iVar17 = *(int *)(param_1 + 4);
    if (uVar30 == (*(uint *)(iVar17 + 0x78) + 0xf & 0xfffffff0)) {
      if (uVar24 == (*(uint *)(iVar17 + 0x7c) + 0xf & 0xfffffff0)) {
        uVar12 = *(uint *)(iVar17 + 0x78);
        uVar13 = *(uint *)(iVar17 + 0x7c);
      }
    }
  }
  else {
    if (uVar30 <= uVar19) goto LAB_00144ebc;
LAB_00143de6:
    if (uVar24 <= uVar5) {
LAB_00145942:
      av_log(0,0,"Assertion %s failed at %s:%d\n",
             "h->sps.crop_top + h->sps.crop_bottom < (unsigned)h->height","libavcodec/h264_slice.c",
             0x46e);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar17 = *(int *)(param_1 + 4);
  }
  uVar5 = uVar13;
  if (0 < (int)uVar13) {
    uVar5 = uVar12;
  }
  if ((int)uVar5 < 1) {
    av_log(iVar17,0x10,"Invalid cropped dimensions: %dx%d.\n",uVar12,uVar13);
    if ((*(uint *)(*(int *)(param_1 + 4) + 0x2b8) & 8) != 0) {
      return -0x41444e49;
    }
    av_log(*(int *)(param_1 + 4),0x18,"Ignoring cropping information.\n",0,uVar13);
    uVar12 = *(uint *)(param_1 + 0xe98);
    uVar24 = *(uint *)(param_1 + 0xe9c);
    iVar17 = *(int *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x1438) = 0;
    *(undefined4 *)(param_1 + 0x143c) = 0;
    *(int *)(param_1 + 0x1440) = 0;
    *(undefined4 *)(param_1 + 0x1444) = 0;
    *(undefined4 *)(param_1 + 0x1448) = 0;
    uVar30 = uVar12;
    uVar13 = uVar24;
  }
  *(uint *)(iVar17 + 0x80) = uVar30;
  iVar8 = *(int *)(param_1 + 0x1458);
  *(uint *)(iVar17 + 0x84) = uVar24;
  *(uint *)(iVar17 + 0x78) = uVar12;
  *(uint *)(iVar17 + 0x7c) = uVar13;
  if (iVar8 != 0) {
    iVar8 = *(int *)(param_1 + 0x1460);
    if (*(int *)(param_1 + 0x145c) < 1) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    *(undefined4 *)(iVar17 + 0x18c) = uVar4;
    if (iVar8 != 0) {
      uVar10 = *(undefined4 *)(param_1 + 0x1464);
      iVar8 = *(int *)(param_1 + 0x146c);
      uVar4 = *(undefined4 *)(param_1 + 0x1468);
      iVar23 = *(int *)(iVar17 + 0x188);
      *(int *)(iVar17 + 0x188) = iVar8;
      if (iVar23 != iVar8) {
        bVar33 = true;
      }
      *(undefined4 *)(iVar17 + 0x180) = uVar10;
      *(undefined4 *)(iVar17 + 0x184) = uVar4;
    }
  }
  if (*(int *)(param_1 + 0xec4) == 0) {
    if (param_1 != param_2) {
      av_log(iVar17,0x10,"Cannot (re-)initialize context during parallel decoding.\n");
      return -0x45574150;
    }
LAB_00143e3e:
    iVar17 = FUN_00140afc(param_1,1);
    if (iVar17 < 0) {
      return iVar17;
    }
    *(int *)(*(int *)(param_1 + 4) + 0x8c) = iVar17;
    iVar17 = FUN_0014071c(param_1,0);
    if (iVar17 < 0) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"h264_slice_header_init() failed\n");
      return iVar17;
    }
LAB_001448a6:
    if (*(uint *)(param_1 + 0x67154) != local_8c) {
      *(uint *)(param_1 + 0x67154) = local_8c;
      FUN_00142c34(param_1);
    }
  }
  else {
    if (local_b4 != (uint *)0x0 || bVar33) {
      if (param_1 != param_2) {
        av_log(iVar17,0x10,"changing width %d -> %d / height %d -> %d on slice %d\n",uVar30,uVar30,
               uVar24,uVar24,*(int *)(param_2 + 0x894d8) + 1);
        return -0x41444e49;
      }
      FUN_00112a30(param_1);
      iVar17 = FUN_00140afc(param_1,1);
      if (iVar17 < 0) {
        return iVar17;
      }
      iVar8 = *(int *)(param_1 + 4);
      uVar10 = *(undefined4 *)(param_1 + 0xe98);
      uVar18 = *(undefined4 *)(param_1 + 0xe9c);
      *(int *)(iVar8 + 0x8c) = iVar17;
      uVar4 = av_get_pix_fmt_name();
      av_log(iVar8,0x20,"Reinit context to %dx%d, pix_fmt: %s\n",uVar10,uVar18,uVar4);
      iVar17 = FUN_0014071c(param_1,1);
      if (iVar17 < 0) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"h264_slice_header_init() failed\n");
        return iVar17;
      }
      if (*(int *)(param_1 + 0xec4) == 0) goto LAB_00143e3e;
      goto LAB_001448a6;
    }
    if (param_1 == param_2) goto LAB_001448a6;
  }
  puVar3 = (uint *)(param_1 + 0x1400);
  uVar13 = *(uint *)(param_1 + 0x4f0);
  uVar19 = *(uint *)(param_1 + 0x4f8);
  uVar30 = *puVar3;
  iVar8 = *(int *)(param_1 + 0x4e8);
  uVar5 = *(uint *)(iVar8 + (uVar13 >> 3));
  iVar17 = *(int *)(param_1 + 0x142c);
  uVar12 = uVar13 + uVar30;
  if (uVar19 <= uVar13 + uVar30) {
    uVar12 = uVar19;
  }
  *(uint *)(param_1 + 0x4f0) = uVar12;
  iVar23 = *(int *)(&DAT_0002afcc + param_2);
  uVar24 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18) << (uVar13 & 7)) >> (0x20 - uVar30 & 0xff);
  uVar13 = (uint)(*(int *)(param_1 + 0x66ca8) == 0);
  *(uint *)(param_1 + 0x67170) = uVar24;
  uVar5 = *(uint *)(param_2 + 0xeb4);
  *(undefined4 *)(&DAT_0002afc8 + param_1) = 0;
  *(undefined4 *)(&DAT_0002afc0 + param_1) = 0;
  *(uint *)(param_1 + 0xeb4) = uVar13;
  if (iVar17 == 0) {
    if (*(int *)(param_1 + 0x1434) == 0 && uVar16 == 3) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,
             "This stream was generated by a broken encoder, invalid 8x8 inference\n");
      return -1;
    }
    uVar15 = -((int)(((uint)*(byte *)(iVar8 + (uVar12 >> 3)) << (uVar12 & 7)) << 0x18) >> 0x1f);
    if ((int)uVar12 < (int)uVar19) {
      uVar6 = uVar12 + 1;
      *(uint *)(param_1 + 0x4f0) = uVar6;
      if (uVar15 == 0) goto LAB_00144d6e;
      uVar26 = uVar6 >> 3;
      uVar15 = uVar6 & 7;
      if ((int)uVar6 < (int)uVar19) {
        uVar6 = uVar12 + 2;
      }
      uVar15 = ((uint)*(byte *)(iVar8 + uVar26) << uVar15 & 0xff) >> 7;
      uVar12 = uVar6;
    }
    else if (uVar15 == 0) {
LAB_00144d6e:
      uVar4 = *(undefined4 *)(param_1 + 0x1430);
      iVar17 = 3;
      *(undefined4 *)(&DAT_0002afcc + param_1) = 3;
      *(undefined4 *)(&DAT_0002afc0 + param_1) = uVar4;
      uVar4 = 0;
      goto LAB_00144008;
    }
    iVar17 = uVar15 + 1;
    *(uint *)(param_1 + 0x4f0) = uVar12;
    uVar4 = 1;
    *(int *)(&DAT_0002afcc + param_1) = iVar17;
  }
  else {
    uVar4 = 0;
    iVar17 = 3;
    *(undefined4 *)(&DAT_0002afcc + param_1) = 3;
  }
LAB_00144008:
  *(undefined4 *)(&DAT_0002afc4 + param_1) = uVar4;
  if (*(int *)(param_2 + 0x894d8) == 0) {
    uVar12 = *(uint *)(param_1 + 0x67184);
    if (uVar24 != uVar12) {
      iVar8 = 1 << (uVar30 & 0xff);
      if ((int)uVar24 < (int)uVar12) {
        uVar30 = uVar12 - iVar8;
      }
      if ((int)uVar12 <= (int)uVar24) {
        uVar30 = uVar12;
      }
      if (*(int *)(param_1 + 0x141c) < (int)(uVar24 - uVar30)) {
        uVar12 = (uVar24 - *(int *)(param_1 + 0x141c)) - 1;
        if ((int)uVar12 < 0) {
          uVar12 = uVar12 + iVar8;
        }
        *(uint *)(param_1 + 0x67184) = uVar12;
      }
    }
    iVar8 = 0;
    if (*(int *)(&DAT_0002afd0 + param_2) == 0) goto LAB_00144290;
    if (*(int *)(*(int *)(param_2 + 0x60c) + 0x5e4) == *(int *)(param_2 + 4)) {
      FUN_002c2348(*(int *)(param_2 + 0x60c) + 0x5e0,0x7fffffff,iVar23 == 2);
      iVar17 = *(int *)(&DAT_0002afcc + param_1);
    }
    if (iVar17 == 3) {
      if (iVar23 != 3) goto LAB_0014539c;
    }
    else {
      if (iVar23 != iVar17) {
        uVar24 = *(uint *)(param_1 + 0x67170);
        if (*(uint *)(*(int *)(param_2 + 0x60c) + 0x630) == uVar24) {
          if ((iVar23 != 1 || iVar17 != 2) && (iVar23 != 2 || iVar17 != 1)) {
            pcVar28 = "Invalid field mode combination %d/%d\n";
            goto LAB_00145770;
          }
          if (*(uint *)(param_1 + 0xeb4) != uVar5) {
            avpriv_request_sample
                      (*(undefined4 *)(param_1 + 4),
                       "Found reference and non-reference fields in the same frame, which");
            *(int *)(&DAT_0002afcc + param_1) = iVar23;
            *(uint *)(param_1 + 0xeb4) = uVar5;
            return -0x45574150;
          }
          uVar12 = *(uint *)(param_1 + 0x67184);
          iVar8 = *(int *)(&DAT_0002afd0 + param_2);
        }
        else if (iVar23 == 3) {
          uVar12 = *(uint *)(param_1 + 0x67184);
          iVar8 = *(int *)(&DAT_0002afd0 + param_2);
        }
        else {
          FUN_002c2348(*(int *)(param_2 + 0x60c) + 0x5e0,0x7fffffff,iVar23 == 1);
          uVar24 = *(uint *)(param_1 + 0x67170);
          uVar12 = *(uint *)(param_1 + 0x67184);
          iVar8 = *(int *)(&DAT_0002afd0 + param_2);
        }
        goto LAB_00144290;
      }
LAB_0014539c:
      FUN_002c2348(*(int *)(param_2 + 0x60c) + 0x5e0,0x7fffffff,iVar23 == 1);
    }
    uVar24 = *(uint *)(param_1 + 0x67170);
    uVar12 = *(uint *)(param_1 + 0x67184);
    iVar8 = *(int *)(&DAT_0002afd0 + param_2);
LAB_00144290:
    do {
LAB_0014435a:
      if (uVar24 == uVar12) {
        if (iVar8 != 0) goto LAB_00144eec;
LAB_00144f98:
        iVar17 = *(int *)(&DAT_0002afcc + param_1);
        uVar12 = (uint)(iVar17 != 3);
        *(uint *)(&DAT_0002afd0 + param_2) = uVar12;
LAB_00144f16:
        if ((iVar17 == 3) || (uVar12 != 0)) {
LAB_00144f20:
          iVar17 = FUN_00141e44(param_1);
          if (iVar17 < 0) {
            *(undefined4 *)(&DAT_0002afd0 + param_2) = 0;
            return -0x41444e49;
          }
        }
        else {
LAB_0014528a:
          iVar17 = 0;
          do {
            iVar8 = *(int *)(param_1 + 0x608) + iVar17;
            if (((*(int *)(iVar8 + 0x168) != 0) && (*(int *)(iVar8 + 0x85c) == 0)) &&
               (iVar8 != *(int *)(param_1 + 0x60c))) {
              FUN_0013a4e4(param_1);
            }
            iVar17 = iVar17 + 0x878;
          } while (iVar17 != 0x130e0);
        }
        if (*(int *)(&DAT_0002afcc + param_1) == 3) {
          memset(*(void **)(&DAT_0002afb0 + param_1),-1,
                 (*(int *)(param_1 + 0x66c8c) * *(int *)(param_1 + 0x66c84) + -1) * 2);
        }
        else {
          uVar12 = *(uint *)(param_1 + 0x66c84);
          uVar30 = (uint)(*(int *)(&DAT_0002afcc + param_1) == 2);
          if (uVar30 < uVar12) {
            do {
              iVar8 = *(int *)(param_1 + 0x66c8c);
              iVar17 = uVar30 * iVar8;
              uVar30 = uVar30 + 1;
              if (uVar30 == uVar12) {
                iVar8 = iVar8 + -1;
              }
              memset((void *)(*(int *)(&DAT_0002afb0 + param_1) + iVar17 * 2),-1,iVar8 << 1);
              uVar12 = *(uint *)(param_1 + 0x66c84);
            } while (uVar30 < uVar12);
          }
        }
        *(undefined4 *)((int)&DAT_000894ec + param_2) = 0xffffffff;
        goto LAB_00144038;
      }
      if (iVar8 != 0) {
LAB_00144eec:
        iVar17 = *(int *)(&DAT_0002afcc + param_1);
        if (iVar17 == iVar23 || iVar17 == 3) {
          *(undefined4 *)(param_2 + 0x60c) = 0;
          uVar12 = (uint)(iVar17 != 3);
          *(uint *)(&DAT_0002afd0 + param_2) = uVar12;
          goto LAB_00144f16;
        }
        if (*(uint *)(*(int *)(param_2 + 0x60c) + 0x630) != uVar24) {
          FUN_002c2348(*(int *)(param_2 + 0x60c) + 0x5e0,0x7fffffff,
                       *(int *)(&DAT_0002afcc + param_2) == 2);
          *(undefined4 *)(&DAT_0002afd0 + param_2) = 1;
          *(undefined4 *)(param_2 + 0x60c) = 0;
          goto LAB_00144f20;
        }
        *(undefined4 *)(&DAT_0002afd0 + param_2) = 0;
        goto LAB_0014528a;
      }
      FUN_003e7f94(uVar12 + 1,1 << (*puVar3 & 0xff));
      if (extraout_r1_00 == uVar24) goto LAB_00144f98;
      if (*(int *)(param_1 + 0x89450) == 0) {
        local_a8 = (uint *)0x0;
      }
      else {
        local_a8 = *(uint **)(param_1 + 0x88f98);
      }
      av_log(*(undefined4 *)(param_1 + 4),0x30,"Frame num gap %d %d\n",uVar24,uVar12);
      if (*(int *)(param_1 + 0x1420) == 0) {
        *(undefined4 *)(param_1 + 0x890e0) = 0x80000000;
        *(undefined4 *)(param_1 + 0x890e4) = 0x80000000;
        *(undefined4 *)(param_1 + 0x890e8) = 0x80000000;
        *(undefined4 *)(param_1 + 0x890ec) = 0x80000000;
        *(undefined4 *)(param_1 + 0x890f0) = 0x80000000;
        *(undefined4 *)(FUN_000890f4 + param_1) = 0x80000000;
        *(undefined4 *)(FUN_000890f4 + param_1 + 4) = 0x80000000;
        *(undefined4 *)(param_1 + 0x890fc) = 0x80000000;
        *(undefined4 *)(param_1 + 0x89100) = 0x80000000;
        *(undefined4 *)(param_1 + 0x89104) = 0x80000000;
        *(undefined4 *)(param_1 + 0x89108) = 0x80000000;
        *(undefined4 *)(param_1 + 0x8910c) = 0x80000000;
        *(undefined4 *)(param_1 + 0x89110) = 0x80000000;
        *(undefined4 *)(param_1 + 0x89114) = 0x80000000;
        *(undefined4 *)(param_1 + 0x89118) = 0x80000000;
        *(undefined4 *)(param_1 + 0x8911c) = 0x80000000;
      }
      iVar17 = FUN_00141e44(param_1);
      if (iVar17 < 0) {
        *(undefined4 *)(&DAT_0002afd0 + param_2) = 0;
        return iVar17;
      }
      FUN_003e7f94(*(int *)(param_1 + 0x67184) + 1,1 << (*puVar3 & 0xff));
      iVar8 = *(int *)(param_1 + 0x1420);
      iVar17 = *(int *)(param_1 + 0x60c);
      *(undefined4 *)(param_1 + 0x67184) = extraout_r1;
      *(undefined4 *)(iVar17 + 0x630) = extraout_r1;
      *(uint *)(iVar17 + 0x864) = (uint)(iVar8 == 0);
      FUN_002c2348(iVar17 + 0x5e0,0x7fffffff,0);
      FUN_002c2348(*(int *)(param_1 + 0x60c) + 0x5e0,0x7fffffff,1);
      iVar17 = FUN_0013e310(param_1,1);
      if (((iVar17 < 0) && (*(int *)(*(int *)(param_1 + 4) + 0x2b8) << 0x1c < 0)) ||
         ((iVar17 = FUN_0013e4c4(param_1,param_1 + 0x8912c,*(undefined4 *)(param_1 + 0x89444)),
          iVar17 < 0 && (*(int *)(*(int *)(param_1 + 4) + 0x2b8) << 0x1c < 0)))) {
        return iVar17;
      }
      if (*(int *)(param_1 + 0x89450) == 0) goto code_r0x0014434c;
      if (local_a8 == (uint *)0x0) {
        iVar17 = *(int *)(param_1 + 0x88f98);
      }
      else {
        av_image_copy(*(int *)(param_1 + 0x88f98),*(int *)(param_1 + 0x88f98) + 0x20,local_a8,
                      (int)local_a8 + 0x20,*(undefined4 *)(*(int *)(param_1 + 4) + 0x8c),
                      *(int *)(param_1 + 0x66c88) << 4,*(int *)(param_1 + 0x66c84) << 4);
        iVar17 = *(int *)(param_1 + 0x88f98);
        *(int *)(iVar17 + 0x62c) = *(int *)((int)local_a8 + 0x62c) + 2;
      }
      uVar12 = *(uint *)(param_1 + 0x67184);
      uVar24 = *(uint *)(param_1 + 0x67170);
      iVar8 = *(int *)(&DAT_0002afd0 + param_2);
      *(uint *)(iVar17 + 0x630) = uVar12;
    } while( true );
  }
  if (iVar23 != iVar17 || uVar13 != uVar5) {
    pcVar28 = "Changing field mode (%d -> %d) between slices is not allowed\n";
LAB_00145770:
    av_log(*(undefined4 *)(param_1 + 4),0x10,pcVar28,iVar23,iVar17);
    *(int *)(&DAT_0002afcc + param_1) = iVar23;
    *(uint *)(param_1 + 0xeb4) = uVar5;
    return -0x41444e49;
  }
  if (*(int *)(param_2 + 0x60c) == 0) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"unset cur_pic_ptr on slice %d\n",
           *(int *)(param_2 + 0x894d8) + 1);
    return -0x41444e49;
  }
LAB_00144038:
  if (param_1 != param_2) {
    memcpy((void *)(param_1 + 0x1254),(void *)(param_2 + 0x1254),0x180);
    *(undefined4 *)(param_1 + 0x60c) = *(undefined4 *)(param_2 + 0x60c);
    memcpy((void *)(param_1 + 0x610),(void *)(param_2 + 0x610),0x878);
    uVar4 = *(undefined4 *)(param_2 + 0xea0);
    uVar10 = *(undefined4 *)(param_2 + 0x67174);
    uVar25 = *(undefined4 *)(&DAT_0002afd0 + param_2);
    *(undefined4 *)(param_1 + 0xea4) = *(undefined4 *)(param_2 + 0xea4);
    uVar18 = *(undefined4 *)(param_2 + 0x67178);
    *(undefined4 *)(param_1 + 0xea0) = uVar4;
    *(undefined4 *)(&DAT_0002afd0 + param_1) = uVar25;
    uVar25 = *(undefined4 *)(param_2 + 0x67180);
    *(undefined4 *)(param_1 + 0x67174) = uVar10;
    uVar4 = *(undefined4 *)(param_2 + 0x67184);
    *(undefined4 *)(param_1 + 0x67178) = uVar18;
    uVar10 = *(undefined4 *)(param_2 + 0x89450);
    *(undefined4 *)(param_1 + 0x67184) = uVar4;
    *(undefined4 *)(param_1 + 0x67180) = uVar25;
    *(undefined4 *)(param_1 + 0x89450) = uVar10;
    memcpy((void *)(param_1 + 0x88f98),(void *)(param_2 + 0x88f98),0x80);
    memcpy((void *)(param_1 + 0x89018),(void *)(param_2 + 0x89018),0x80);
    memcpy((void *)(param_1 + 0x67198),(void *)(param_2 + 0x67198),0x21e00);
    uVar18 = *(undefined4 *)(&DAT_0002af80 + param_2);
    uVar4 = *(undefined4 *)(&DAT_0002af84 + param_2);
    uVar10 = *(undefined4 *)(&DAT_0002af88 + param_2);
    *(undefined4 *)(&DAT_0002af7c + param_1) = *(undefined4 *)(&DAT_0002af7c + param_2);
    *(undefined4 *)(&DAT_0002af80 + param_1) = uVar18;
    *(undefined4 *)(&DAT_0002af84 + param_1) = uVar4;
    *(undefined4 *)(&DAT_0002af88 + param_1) = uVar10;
    uVar4 = *(undefined4 *)(&DAT_0002af90 + param_2);
    *(undefined4 *)(&DAT_0002af8c + param_1) = *(undefined4 *)(&DAT_0002af8c + param_2);
    *(undefined4 *)(&DAT_0002af90 + param_1) = uVar4;
    uVar18 = *(undefined4 *)(&DAT_0002af98 + param_2);
    uVar4 = *(undefined4 *)(&DAT_0002af9c + param_2);
    uVar10 = *(undefined4 *)(&DAT_0002afa0 + param_2);
    *(undefined4 *)(&DAT_0002af94 + param_1) = *(undefined4 *)(&DAT_0002af94 + param_2);
    *(undefined4 *)(&DAT_0002af98 + param_1) = uVar18;
    *(undefined4 *)(&DAT_0002af9c + param_1) = uVar4;
    *(undefined4 *)(&DAT_0002afa0 + param_1) = uVar10;
    uVar4 = *(undefined4 *)(&DAT_0002afa8 + param_2);
    *(undefined4 *)(&DAT_0002afa4 + param_1) = *(undefined4 *)(&DAT_0002afa4 + param_2);
    *(undefined4 *)(&DAT_0002afa8 + param_1) = uVar4;
  }
  uVar12 = *(uint *)(param_1 + 0x894e0);
  if (uVar12 != 0) {
    piVar27 = (int *)(param_1 + 0x89454);
    uVar30 = 0;
    do {
      piVar27 = piVar27 + 1;
      iVar17 = *piVar27;
      if ((iVar17 != 0) && (*(int *)(&DAT_000895f0 + iVar17) == 0)) {
        uVar12 = (int)*(uint *)(param_1 + 0xea0) >> 0x1f;
        uVar12 = ((*(uint *)(param_1 + 0xea0) ^ uVar12) - uVar12) + 0x3f & 0xffffffe0;
        uVar4 = av_malloc(uVar12 * 0x60);
        *(undefined4 *)(&DAT_000895f0 + iVar17) = uVar4;
        iVar8 = av_mallocz(uVar12 * 0x2a);
        *(int *)(&DAT_00089624 + iVar17) = iVar8;
        if (iVar8 == 0 || *(int *)(&DAT_000895f0 + iVar17) == 0) {
          av_freep(&DAT_000895f0 + iVar17);
          av_freep(&DAT_00089624 + iVar17);
          return -0xc;
        }
        uVar12 = *(uint *)(param_1 + 0x894e0);
      }
      uVar30 = uVar30 + 1;
    } while (uVar30 < uVar12);
  }
  bVar33 = true;
  iVar23 = *(int *)(param_1 + 0x60c);
  iVar8 = *(int *)(param_1 + 0x67170);
  iVar17 = *(int *)(&DAT_0002afc0 + param_1);
  *(int *)(iVar23 + 0x630) = iVar8;
  if (iVar17 == 0) {
    bVar33 = *(int *)(&DAT_0002afcc + param_1) != 3;
  }
  uVar12 = uVar21 << bVar33;
  if (uVar21 << bVar33 < uVar21) {
    uVar12 = uVar21;
  }
  if (*(uint *)(param_1 + 0x66c90) <= uVar12) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"first_mb_in_slice overflow\n");
    return -0x41444e49;
  }
  uVar35 = FUN_003e7ce4(uVar21,*(undefined4 *)(param_1 + 0x66c88));
  uVar4 = (undefined4)((ulonglong)uVar35 >> 0x20);
  iVar17 = *(int *)(&DAT_0002afcc + param_1);
  iVar14 = (int)uVar35 << bVar33;
  *(undefined4 *)(param_1 + 0x66c70) = uVar4;
  *(int *)(param_1 + 0x66c74) = iVar14;
  *(int *)(param_1 + 0x66c7c) = iVar14;
  if (iVar17 == 2) {
    iVar14 = iVar14 + 1;
  }
  *(undefined4 *)(param_1 + 0x66c78) = uVar4;
  if (iVar17 == 2) {
    *(int *)(param_1 + 0x66c74) = iVar14;
    *(int *)(param_1 + 0x66c7c) = iVar14;
LAB_00144998:
    *(int *)(param_1 + 0x67188) = iVar8 * 2 + 1;
    *(int *)(param_1 + 0x6718c) = 1 << (*puVar3 + 1 & 0xff);
  }
  else {
    if (iVar17 != 3) goto LAB_00144998;
    *(int *)(param_1 + 0x67188) = iVar8;
    *(int *)(param_1 + 0x6718c) = 1 << (*puVar3 & 0xff);
  }
  if (*(int *)(param_1 + 0x66cac) == 5) {
    uVar13 = *(uint *)(param_1 + 0x4f0);
    uVar12 = *(uint *)(param_1 + 0x4f8);
    uVar30 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar13 >> 3));
    uVar30 = (uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
             uVar30 >> 0x18) << (uVar13 & 7);
    if (uVar30 < 0x8000000) {
      uVar30 = uVar13 + (0x1f - LZCOUNT(uVar30 | 1)) * -2 + 0x3f;
      if (uVar30 <= uVar12) {
        uVar12 = uVar30;
      }
      *(uint *)(param_1 + 0x4f0) = uVar12;
    }
    else {
      if (uVar13 + (byte)(&DAT_0043feb8)[uVar30 >> 0x17] <= uVar12) {
        uVar12 = uVar13 + (byte)(&DAT_0043feb8)[uVar30 >> 0x17];
      }
      *(uint *)(param_1 + 0x4f0) = uVar12;
    }
  }
  if (*(int *)(param_1 + 0x1404) == 0) {
    uVar5 = *(uint *)(param_1 + 0x4f0);
    iVar8 = *(int *)(param_1 + 0x4e8);
    uVar30 = *(uint *)(param_1 + 0x4f8);
    uVar12 = uVar5 + *(int *)(param_1 + 0x1408);
    uVar13 = *(uint *)(iVar8 + (uVar5 >> 3));
    if (uVar30 <= uVar12) {
      uVar12 = uVar30;
    }
    *(uint *)(param_1 + 0x4f0) = uVar12;
    *(uint *)(param_1 + 0x6715c) =
         ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
          uVar13 >> 0x18) << (uVar5 & 7)) >> (0x20U - *(int *)(param_1 + 0x1408) & 0xff);
    if (*(int *)(param_1 + 0x18a8) == 1 && iVar17 == 3) {
      uVar13 = *(uint *)(iVar8 + (uVar12 >> 3));
      uVar13 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18) << (uVar12 & 7);
      if (uVar13 < 0x8000000) {
        uVar12 = uVar12 + LZCOUNT(uVar13 | 1);
        uVar13 = 0x1f - LZCOUNT(uVar13 | 1);
        if (uVar30 <= uVar12) {
          uVar12 = uVar30;
        }
        uVar5 = (0x20 - uVar13) + uVar12;
        if (uVar5 <= uVar30) {
          uVar30 = uVar5;
        }
        uVar5 = *(uint *)(iVar8 + (uVar12 >> 3));
        *(uint *)(param_1 + 0x4f0) = uVar30;
        uVar30 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18) << (uVar12 & 7)) >> (uVar13 & 0xff);
        uVar12 = uVar30 >> 1;
        if ((uVar30 & 1) != 0) {
          uVar12 = -uVar12;
        }
      }
      else {
        if (uVar12 + (byte)(&DAT_0043feb8)[uVar13 >> 0x17] <= uVar30) {
          uVar30 = uVar12 + (byte)(&DAT_0043feb8)[uVar13 >> 0x17];
        }
        *(uint *)(param_1 + 0x4f0) = uVar30;
        uVar12 = (uint)(char)(&DAT_0043fab8)[uVar13 >> 0x17];
      }
      *(uint *)(param_1 + 0x67164) = uVar12;
    }
  }
  else if ((*(int *)(param_1 + 0x1404) == 1) && (*(int *)(param_1 + 0x140c) == 0)) {
    uVar12 = *(uint *)(param_1 + 0x4f0);
    iVar8 = *(int *)(param_1 + 0x4e8);
    uVar30 = *(uint *)(param_1 + 0x4f8);
    uVar13 = *(uint *)(iVar8 + (uVar12 >> 3));
    uVar13 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
             uVar13 >> 0x18) << (uVar12 & 7);
    if (uVar13 < 0x8000000) {
      uVar12 = uVar12 + LZCOUNT(uVar13 | 1);
      uVar13 = 0x1f - LZCOUNT(uVar13 | 1);
      if (uVar30 <= uVar12) {
        uVar12 = uVar30;
      }
      uVar5 = (0x20 - uVar13) + uVar12;
      uVar19 = *(uint *)(iVar8 + (uVar12 >> 3));
      if (uVar30 <= uVar5) {
        uVar5 = uVar30;
      }
      *(uint *)(param_1 + 0x4f0) = uVar5;
      uVar13 = ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                uVar19 >> 0x18) << (uVar12 & 7)) >> (uVar13 & 0xff);
      uVar12 = uVar13 >> 1;
      if ((uVar13 & 1) != 0) {
        uVar12 = -uVar12;
      }
    }
    else {
      uVar5 = uVar12 + (byte)(&DAT_0043feb8)[uVar13 >> 0x17];
      if (uVar30 <= uVar12 + (byte)(&DAT_0043feb8)[uVar13 >> 0x17]) {
        uVar5 = uVar30;
      }
      *(uint *)(param_1 + 0x4f0) = uVar5;
      uVar12 = (uint)(char)(&DAT_0043fab8)[uVar13 >> 0x17];
    }
    *(uint *)(param_1 + 0x67168) = uVar12;
    if (*(int *)(param_1 + 0x18a8) == 1 && iVar17 == 3) {
      uVar12 = *(uint *)(param_1 + 0x4f0);
      uVar13 = *(uint *)(iVar8 + (uVar12 >> 3));
      uVar13 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18) << (uVar12 & 7);
      if (uVar13 < 0x8000000) {
        uVar12 = uVar12 + LZCOUNT(uVar13 | 1);
        uVar13 = 0x1f - LZCOUNT(uVar13 | 1);
        if (uVar30 <= uVar12) {
          uVar12 = uVar30;
        }
        uVar5 = (0x20 - uVar13) + uVar12;
        if (uVar5 <= uVar30) {
          uVar30 = uVar5;
        }
        uVar5 = *(uint *)(iVar8 + (uVar12 >> 3));
        *(uint *)(param_1 + 0x4f0) = uVar30;
        uVar30 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18) << (uVar12 & 7)) >> (uVar13 & 0xff);
        uVar12 = uVar30 >> 1;
        if ((uVar30 & 1) != 0) {
          uVar12 = -uVar12;
        }
      }
      else {
        if (uVar12 + (byte)(&DAT_0043feb8)[uVar13 >> 0x17] <= uVar30) {
          uVar30 = uVar12 + (byte)(&DAT_0043feb8)[uVar13 >> 0x17];
        }
        *(uint *)(param_1 + 0x4f0) = uVar30;
        uVar12 = (uint)(char)(&DAT_0043fab8)[uVar13 >> 0x17];
      }
      *(uint *)(param_1 + 0x6716c) = uVar12;
    }
  }
  FUN_00112e54(param_1,iVar23 + 0x624,iVar23 + 0x62c);
  if (*(int *)(param_1 + 0x18dc) != 0) {
    uVar30 = *(uint *)(param_1 + 0x4f0);
    uVar12 = *(uint *)(param_1 + 0x4f8);
    uVar13 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar30 >> 3));
    uVar13 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
             uVar13 >> 0x18) << (uVar30 & 7);
    if (uVar13 < 0x8000000) {
      uVar5 = (0x1f - LZCOUNT(uVar13 | 1)) * 2 - 0x1f;
      uVar30 = (uVar30 + 0x20) - uVar5;
      uVar5 = (uVar13 >> (uVar5 & 0xff)) - 1;
      if (uVar30 <= uVar12) {
        uVar12 = uVar30;
      }
      *(uint *)(param_1 + 0x4f0) = uVar12;
    }
    else {
      uVar5 = (uint)(byte)(&DAT_0043fcb8)[uVar13 >> 0x17];
      if (uVar30 + (byte)(&DAT_0043feb8)[uVar13 >> 0x17] <= uVar12) {
        uVar12 = uVar30 + (byte)(&DAT_0043feb8)[uVar13 >> 0x17];
      }
      *(uint *)(param_1 + 0x4f0) = uVar12;
    }
    *(uint *)(param_1 + 0x67190) = uVar5;
  }
  iVar17 = FUN_00113208(param_1);
  if (iVar17 < 0) {
    return iVar17;
  }
  if ((uVar16 != 1) &&
     (((*(int *)(param_2 + 0x894d8) == 0 || (uVar16 != *(uint *)((int)&DAT_000894ec + param_2))) ||
      (iVar17 = memcmp((void *)((int)&DAT_000894f0 + param_2),&DAT_000306fc + param_2,8),
      iVar17 != 0)))) {
    FUN_0013d5e0(param_1);
  }
  if (*(int *)(&DAT_0002afb8 + param_1) == 1) {
    iVar17 = *(int *)(param_1 + 0x18c0);
    if (iVar17 != 1) {
LAB_00144d8e:
      if ((iVar17 == 2) && (*(int *)(&DAT_0002afb8 + param_1) == 3)) {
        FUN_00140190(param_1,0xffffffff);
        goto LAB_0014455e;
      }
    }
LAB_00144d94:
    *(undefined4 *)(&DAT_0002afe0 + param_1) = 0;
    *(undefined4 *)(&DAT_00089558 + param_1) = 0;
    *(undefined4 *)(&DAT_00089560 + param_1) = 0;
    *(undefined4 *)(&DAT_0008955c + param_1) = 0;
    *(undefined4 *)(&DAT_00089564 + param_1) = 0;
  }
  else {
    iVar17 = FUN_0013d98c(param_1);
    if (iVar17 < 0) {
      *(undefined4 *)(&DAT_000306fc + param_1) = 0;
      *(undefined4 *)(&DAT_00030700 + param_1) = 0;
      return iVar17;
    }
    if ((*(int *)(param_1 + 0x18bc) == 0) || (*(int *)(&DAT_0002afb8 + param_1) != 2)) {
      iVar17 = *(int *)(param_1 + 0x18c0);
      if (iVar17 != 1) goto LAB_00144d8e;
      if (*(int *)(&DAT_0002afb8 + param_1) != 3) goto LAB_00144d94;
    }
    FUN_00112458(param_1);
  }
LAB_0014455e:
  if (*(int *)(param_1 + 0x66ca8) != 0) {
    if (*(int *)(*(int *)(param_1 + 4) + 0x330) << 0x1f < 0) {
      bVar33 = *(int *)(param_2 + 0x894d8) == 0;
    }
    else {
      bVar33 = true;
    }
    iVar17 = FUN_0013f018(param_2,param_1 + 0x4e8,bVar33);
    if ((iVar17 < 0) && (*(int *)(*(int *)(param_1 + 4) + 0x2b8) << 0x1c < 0)) {
      return -0x41444e49;
    }
  }
  if ((*(int *)(&DAT_0002afc0 + param_1) == 0) ||
     (FUN_0013e0c8(param_1), *(int *)(param_1 + 0x18c0) != 2)) {
LAB_00144598:
    if ((*(int *)(&DAT_0002afb8 + param_1) == 3) && (*(int *)(&DAT_000300f0 + param_1) == 0)) {
      FUN_0011f080(param_1);
    }
  }
  else if (*(int *)(&DAT_0002afb8 + param_1) == 3) {
    FUN_00140190(param_1,0);
    FUN_00140190(param_1,1);
    goto LAB_00144598;
  }
  FUN_0011f298(param_1);
  iVar17 = *(int *)(&DAT_0002afb8 + param_1);
  if ((iVar17 == 1) || (*(int *)(param_1 + 0x18a4) == 0)) {
    uVar12 = *(uint *)(param_1 + 0x4f8);
    iVar8 = *(int *)(param_1 + 0x4e8);
    uVar30 = *(uint *)(param_1 + 0x4f0);
  }
  else {
    uVar13 = *(uint *)(param_1 + 0x4f0);
    iVar8 = *(int *)(param_1 + 0x4e8);
    uVar12 = *(uint *)(param_1 + 0x4f8);
    uVar30 = *(uint *)(iVar8 + (uVar13 >> 3));
    uVar5 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
             uVar30 >> 0x18) << (uVar13 & 7)) >> 0x17;
    bVar2 = (&DAT_0043fcb8)[uVar5];
    uVar30 = uVar13 + (byte)(&DAT_0043feb8)[uVar5];
    if (uVar12 <= uVar13 + (byte)(&DAT_0043feb8)[uVar5]) {
      uVar30 = uVar12;
    }
    *(uint *)(param_1 + 0x4f0) = uVar30;
    if (2 < bVar2) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"cabac_init_idc %u overflow\n");
      return -0x41444e49;
    }
    *(uint *)(param_1 + 0x89454) = (uint)bVar2;
  }
  *(undefined4 *)(param_1 + 0x66954) = 0;
  uVar13 = *(uint *)(iVar8 + (uVar30 >> 3));
  uVar13 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
           uVar13 >> 0x18) << (uVar30 & 7);
  if (uVar13 < 0x8000000) {
    uVar30 = LZCOUNT(uVar13 | 1) + uVar30;
    uVar13 = 0x1f - LZCOUNT(uVar13 | 1);
    if (uVar12 <= uVar30) {
      uVar30 = uVar12;
    }
    uVar5 = (0x20 - uVar13) + uVar30;
    uVar19 = *(uint *)(iVar8 + (uVar30 >> 3));
    if (uVar12 <= uVar5) {
      uVar5 = uVar12;
    }
    *(uint *)(param_1 + 0x4f0) = uVar5;
    uVar13 = ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
              uVar19 >> 0x18) << (uVar30 & 7)) >> (uVar13 & 0xff);
    uVar30 = uVar13 >> 1;
    if ((int)(uVar13 << 0x1f) < 0) {
      uVar30 = -uVar30;
    }
  }
  else {
    uVar5 = uVar30 + (byte)(&DAT_0043feb8)[uVar13 >> 0x17];
    if (uVar12 <= uVar30 + (byte)(&DAT_0043feb8)[uVar13 >> 0x17]) {
      uVar5 = uVar12;
    }
    *(uint *)(param_1 + 0x4f0) = uVar5;
    uVar30 = (uint)(char)(&DAT_0043fab8)[uVar13 >> 0x17];
  }
  uVar30 = uVar30 + *(int *)(param_1 + 0x18c4);
  iVar23 = (*(int *)(param_1 + 0x188c) + -8) * 6;
  if (iVar23 + 0x33U < uVar30) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"QP %u out of range\n");
    return -0x41444e49;
  }
  *(uint *)(param_1 + 0xeb0) = uVar30;
  iVar14 = *(int *)(&DAT_0002afb4 + param_1);
  *(uint *)(param_1 + 0xe8c) = (uint)*(byte *)(param_1 + uVar30 + 0x1ac4);
  *(uint *)(param_1 + 0xe90) = (uint)*(byte *)(param_1 + uVar30 + 0x1b1c);
  if (iVar14 == 6) {
    if ((int)uVar5 < (int)uVar12) {
      uVar5 = uVar5 + 1;
    }
    *(uint *)(param_1 + 0x4f0) = uVar5;
LAB_00144ff8:
    uVar30 = *(uint *)(iVar8 + (uVar5 >> 3));
    uVar30 = (uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
             uVar30 >> 0x18) << (uVar5 & 7);
    if (uVar30 < 0x8000000) {
      uVar5 = uVar5 + LZCOUNT(uVar30 | 1);
      if (uVar12 < uVar5) {
        uVar5 = uVar12;
      }
      uVar5 = LZCOUNT(uVar30 | 1) + 1 + uVar5;
      if (uVar12 <= uVar5) {
        uVar5 = uVar12;
      }
      *(uint *)(param_1 + 0x4f0) = uVar5;
    }
    else {
      uVar5 = uVar5 + (byte)(&DAT_0043feb8)[uVar30 >> 0x17];
      if (uVar12 <= uVar5) {
        uVar5 = uVar12;
      }
      *(uint *)(param_1 + 0x4f0) = uVar5;
    }
  }
  else if (iVar14 - 5U < 2) goto LAB_00144ff8;
  *(undefined4 *)(param_1 + 0x66c9c) = 1;
  *(undefined4 *)(param_1 + 0x66ca0) = 0;
  *(undefined4 *)(param_1 + 0x66ca4) = 0;
  if (*(int *)(param_1 + 0x18d4) == 0) {
LAB_0014466c:
    iVar8 = 0;
    iVar14 = 0;
  }
  else {
    uVar30 = *(uint *)(iVar8 + (uVar5 >> 3));
    uVar13 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
              uVar30 >> 0x18) << (uVar5 & 7)) >> 0x17;
    uVar19 = (uint)(byte)(&DAT_0043fcb8)[uVar13];
    uVar30 = uVar5 + (byte)(&DAT_0043feb8)[uVar13];
    if (uVar12 <= uVar5 + (byte)(&DAT_0043feb8)[uVar13]) {
      uVar30 = uVar12;
    }
    *(uint *)(param_1 + 0x4f0) = uVar30;
    if (2 < uVar19) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"deblocking_filter_idc %u out of range\n");
      return -0x41444e49;
    }
    if (uVar19 == 2) {
      *(undefined4 *)(param_1 + 0x66c9c) = 2;
    }
    else {
      *(uint *)(param_1 + 0x66c9c) = uVar19 ^ 1;
      if (uVar19 == 1) goto LAB_0014466c;
    }
    uVar13 = *(uint *)(iVar8 + (uVar30 >> 3));
    uVar13 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
             uVar13 >> 0x18) << (uVar30 & 7);
    if (uVar13 < 0x8000000) {
      uVar30 = uVar30 + LZCOUNT(uVar13 | 1);
      uVar13 = 0x1f - LZCOUNT(uVar13 | 1);
      if (uVar12 <= uVar30) {
        uVar30 = uVar12;
      }
      uVar5 = (0x20 - uVar13) + uVar30;
      uVar19 = *(uint *)(iVar8 + (uVar30 >> 3));
      if (uVar12 <= uVar5) {
        uVar5 = uVar12;
      }
      *(uint *)(param_1 + 0x4f0) = uVar5;
      uVar13 = ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                uVar19 >> 0x18) << (uVar30 & 7)) >> (uVar13 & 0xff);
      uVar30 = uVar13 >> 1;
      if ((uVar13 & 1) != 0) {
        uVar30 = -uVar30;
      }
    }
    else {
      uVar5 = (byte)(&DAT_0043feb8)[uVar13 >> 0x17] + uVar30;
      if (uVar12 <= (byte)(&DAT_0043feb8)[uVar13 >> 0x17] + uVar30) {
        uVar5 = uVar12;
      }
      *(uint *)(param_1 + 0x4f0) = uVar5;
      uVar30 = (uint)(char)(&DAT_0043fab8)[uVar13 >> 0x17];
    }
    iVar14 = uVar30 * 2;
    *(int *)(param_1 + 0x66ca0) = iVar14;
    uVar30 = *(uint *)(iVar8 + (uVar5 >> 3));
    uVar30 = (uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
             uVar30 >> 0x18) << (uVar5 & 7);
    if (uVar30 < 0x8000000) {
      uVar5 = LZCOUNT(uVar30 | 1) + uVar5;
      uVar30 = 0x1f - LZCOUNT(uVar30 | 1);
      if (uVar12 <= uVar5) {
        uVar5 = uVar12;
      }
      uVar13 = (0x20 - uVar30) + uVar5;
      if (uVar13 <= uVar12) {
        uVar12 = uVar13;
      }
      uVar13 = *(uint *)(iVar8 + (uVar5 >> 3));
      *(uint *)(param_1 + 0x4f0) = uVar12;
      uVar12 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                uVar13 >> 0x18) << (uVar5 & 7)) >> (uVar30 & 0xff);
      if ((int)(uVar12 << 0x1f) < 0) {
        uVar12 = -(uVar12 >> 1);
      }
      else {
        uVar12 = uVar12 >> 1;
      }
    }
    else {
      uVar13 = (byte)(&DAT_0043feb8)[uVar30 >> 0x17] + uVar5;
      if (uVar12 <= (byte)(&DAT_0043feb8)[uVar30 >> 0x17] + uVar5) {
        uVar13 = uVar12;
      }
      *(uint *)(param_1 + 0x4f0) = uVar13;
      uVar12 = (uint)(char)(&DAT_0043fab8)[uVar30 >> 0x17];
    }
    iVar8 = uVar12 * 2;
    *(int *)(param_1 + 0x66ca4) = iVar8;
    uVar12 = iVar14 + 0xcU;
    if (iVar14 + 0xcU < 0x19) {
      uVar12 = iVar8 + 0xc;
    }
    if (0x18 < uVar12) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"deblocking filter parameters %d %d out of range\n",
             iVar14,iVar8);
      return -0x41444e49;
    }
  }
  iVar7 = *(int *)(param_1 + 4);
  iVar22 = *(int *)(iVar7 + 0x350);
  if ((iVar22 < 0x30) && ((iVar22 < 0x20 || (*(int *)(param_1 + 0x66cac) == 5)))) {
    bVar33 = SBORROW4(iVar17,1);
    iVar1 = iVar17 + -1;
    if (iVar17 != 1) {
      bVar33 = SBORROW4(iVar22,0x17);
      iVar1 = iVar22 + -0x17;
    }
    if ((((iVar17 == 1 || iVar22 == 0x17) || iVar1 < 0 != bVar33) && (iVar17 != 3 || iVar22 < 0x10))
       && ((iVar22 < 8 || (*(int *)(param_1 + 0x66ca8) != 0)))) {
      if ((*(int *)(param_1 + 0x66c9c) == 1) && (1 < *(int *)(param_2 + 0x894dc))) {
        if (*(int *)(iVar7 + 0x5c) << 0x1f < 0) {
          *(undefined4 *)(param_1 + 0x66c9c) = 2;
        }
        else {
          *(undefined4 *)(param_2 + 0x894dc) = 1;
          if (*(int *)(param_2 + 0x894e4) == 0) {
            av_log(iVar7,0x20,
                   "Cannot parallelize slice decoding with deblocking filter type 1, decoding such frames in sequential order\nTo parallelize slice decoding you need video encoded with disable_deblocking_filter_idc set to 2 (deblock only edges that do not cross slices).\nSetting the flags2 libavcodec option to +fast (-flags2 +fast) will disable deblocking across slices and enable parallel slice decoding but will generate non-standard-compliant output.\n"
                  );
            *(undefined4 *)(param_2 + 0x894e4) = 1;
          }
          if (param_1 != param_2) {
            av_log(*(undefined4 *)(param_1 + 4),0x10,"Deblocking switched inside frame.\n");
            return 1;
          }
          iVar8 = *(int *)(param_1 + 0x66ca4);
          iVar14 = *(int *)(param_1 + 0x66ca0);
          iVar23 = (*(int *)(param_1 + 0x188c) + -8) * 6;
        }
      }
      goto LAB_00144690;
    }
  }
  *(undefined4 *)(param_1 + 0x66c9c) = 0;
LAB_00144690:
  if (iVar8 <= iVar14) {
    iVar14 = iVar8;
  }
  iVar14 = 0xf - iVar14;
  iVar17 = *(int *)(param_1 + 0x18d0);
  if (*(int *)(param_1 + 0x18d0) < *(int *)(param_1 + 0x18cc)) {
    iVar17 = *(int *)(param_1 + 0x18cc);
  }
  if (-1 < iVar17) {
    iVar14 = iVar14 - iVar17;
  }
  uVar30 = *(uint *)(param_2 + 0x894d8);
  *(int *)(param_1 + 0xe94) = iVar14 + iVar23;
  uVar13 = uVar30 + 1;
  *(uint *)((int)&DAT_000894ec + param_2) = uVar16;
  uVar4 = *(undefined4 *)(&DAT_000306fc + param_2);
  uVar10 = *(undefined4 *)(&DAT_00030700 + param_2);
  *(uint *)(param_2 + 0x894d8) = uVar13;
  *(undefined4 *)((int)&DAT_000894f0 + param_2) = uVar4;
  *(undefined4 *)(&DAT_000894f4 + param_2) = uVar10;
  *(uint *)(&DAT_0002afac + param_1) = uVar13;
  uVar12 = 0;
  if (uVar13 != 0) {
    uVar12 = uVar13 & 0xf;
    iVar8 = *(int *)(param_1 + 0x66c7c);
    *(short *)(param_2 + ((uVar30 & 0xf) + 0x44af8) * 2 + 4) = (short)iVar8;
    iVar23 = (int)*(short *)(param_2 + (uVar12 + 0x44af8) * 2 + 4);
    bVar34 = SBORROW4(iVar8,iVar23);
    iVar17 = iVar8 - iVar23;
    bVar33 = iVar8 == iVar23;
    if (iVar23 <= iVar8) {
      bVar34 = SBORROW4(uVar13,0xf);
      iVar17 = uVar30 - 0xe;
      bVar33 = uVar13 == 0xf;
    }
    if (iVar8 <= iVar23 + 3 && (!bVar33 && iVar17 < 0 == bVar34)) {
      av_log(*(undefined4 *)(param_1 + 4),0x18,
             "Possibly too many slices (%d >= %d), increase MAX_SLICES and recompile if there are artifacts\n"
             ,uVar13,0x10);
      uVar12 = *(uint *)(&DAT_0002afac + param_1) & 0xf;
    }
  }
  puVar3 = (uint *)(&DAT_000306fc + param_1);
  uVar16 = 0;
  local_a8 = (uint *)(&DAT_00030f6c + param_1);
  local_b0 = (uint *)(&DAT_0003205c + param_1);
  local_ac = (uint *)((int)&DAT_0003314c + param_1);
  local_b4 = (uint *)(&DAT_0003423c + param_1);
  iVar17 = param_1;
  do {
    uVar30 = *(uint *)(&DAT_00030704 + param_1);
    iVar23 = (uVar16 + uVar12 * 2) * 0x100 + 0x63410;
    iVar8 = param_1 + iVar23;
    uVar12 = 0;
    piVar27 = local_68;
    do {
      *piVar27 = 0x3c;
      if (((uVar16 < uVar30) && (uVar12 < *puVar3)) &&
         (*(int **)(&DAT_00030878 + uVar12 * 0x878 + iVar17) != (int *)0x0)) {
        iVar7 = *(int *)(param_1 + 0x89450);
        iVar14 = **(int **)(&DAT_00030878 + uVar12 * 0x878 + iVar17);
        if (0 < iVar7) {
          piVar11 = (int *)(param_1 + 0x88f94);
          iVar22 = 0;
          do {
            piVar11 = piVar11 + 1;
            if (**(int **)(*piVar11 + 0x168) == iVar14) {
              *piVar27 = iVar22;
              break;
            }
            iVar22 = iVar22 + 1;
          } while (iVar22 != iVar7);
        }
        if (0 < *(int *)(param_1 + 0x8944c)) {
          piVar11 = (int *)(param_1 + 0x89014);
          iVar22 = 0;
          do {
            piVar11 = piVar11 + 1;
            if ((*piVar11 != 0) && (**(int **)(*piVar11 + 0x168) == iVar14)) {
              *piVar27 = iVar22 + iVar7;
              break;
            }
            iVar22 = iVar22 + 1;
          } while (*(int *)(param_1 + 0x8944c) != iVar22);
        }
      }
      uVar12 = uVar12 + 1;
      piVar27 = piVar27 + 1;
    } while (uVar12 != 0x10);
    *(undefined4 *)(iVar8 + 4) = 0xffffffff;
    iVar14 = local_68[0] * 4;
    *(undefined4 *)(param_1 + iVar23) = 0xffffffff;
    *(uint *)(iVar8 + 8) = (*local_a8 & 3) + iVar14;
    *(uint *)(iVar8 + 0xc) = (local_a8[0x21e] & 3) + local_68[1] * 4;
    *(uint *)(iVar8 + 0x10) = (*local_b0 & 3) + local_68[2] * 4;
    *(uint *)(iVar8 + 0x14) = (local_b0[0x21e] & 3) + local_68[3] * 4;
    *(uint *)(iVar8 + 0x18) = (*local_ac & 3) + local_68[4] * 4;
    *(uint *)(iVar8 + 0x1c) = (local_ac[0x21e] & 3) + local_68[5] * 4;
    *(uint *)(iVar8 + 0x20) = (*local_b4 & 3) + local_68[6] * 4;
    *(uint *)(iVar8 + 0x24) = (local_b4[0x21e] & 3) + local_68[7] * 4;
    *(uint *)(iVar8 + 0x28) = (*(uint *)((int)&DAT_0003532c + iVar17) & 3) + local_68[8] * 4;
    *(uint *)(iVar8 + 0x2c) = (*(uint *)((int)&DAT_00035ba4 + iVar17) & 3) + local_68[9] * 4;
    *(uint *)(iVar8 + 0x30) = (*(uint *)(iVar17 + 0x3641c) & 3) + local_68[10] * 4;
    *(uint *)(iVar8 + 0x34) = (*(uint *)((int)&DAT_00036c94 + iVar17) & 3) + local_68[0xb] * 4;
    *(uint *)(iVar8 + 0x38) = (*(uint *)((int)&DAT_0003750c + iVar17) & 3) + local_68[0xc] * 4;
    *(uint *)(iVar8 + 0x3c) = (*(uint *)(iVar17 + 0x37d84) & 3) + local_68[0xd] * 4;
    puVar32 = (uint *)(&DAT_000396ec + iVar17);
    *(uint *)(iVar8 + 0x40) = (*(uint *)((int)&DAT_000385fc + iVar17) & 3) + local_68[0xe] * 4;
    piVar27 = (int *)(iVar8 + 0x4c);
    uVar12 = *(uint *)(iVar17 + 0x38e74);
    *(undefined4 *)(iVar8 + 0x4c) = 0xffffffff;
    *(undefined4 *)(iVar8 + 0x48) = 0xffffffff;
    *(uint *)(iVar8 + 0x44) = (uVar12 & 3) + local_68[0xf] * 4;
    uVar12 = 0;
    while( true ) {
      uVar30 = *puVar32;
      uVar12 = uVar12 + 1;
      puVar32 = puVar32 + 0x21e;
      piVar27 = piVar27 + 1;
      *piVar27 = (uVar30 & 3) + iVar14;
      if (uVar12 == 0x20) break;
      iVar14 = local_68[uVar12 >> 1] << 2;
    }
    iVar17 = iVar17 + 0x19680;
    local_a8 = local_a8 + 0x65a0;
    puVar3 = puVar3 + 1;
    local_b0 = local_b0 + 0x65a0;
    local_ac = local_ac + 0x65a0;
    local_b4 = local_b4 + 0x65a0;
    if (uVar16 != 0) {
      if (*(int *)(&DAT_000306fc + param_1) != 0) {
        FUN_0013a730(param_1 + 0x5a0,&DAT_00030710 + param_1);
      }
      if (*(int *)(&DAT_00030700 + param_1) != 0) {
        FUN_0013a730(param_1 + 0x5c0,&DAT_00049d90 + param_1);
      }
      iVar8 = *(int *)(param_1 + 4);
      iVar17 = *__dest;
      *(undefined4 *)(param_1 + 0x5fc) = *(undefined4 *)(&DAT_000306fc + param_1);
      *(uint *)(param_2 + 0x1b78) = local_8c;
      uVar12 = *(uint *)(iVar8 + 0x2b0);
      *(undefined4 *)(*(int *)(param_2 + (iVar17 + 0x19b34) * 4 + 4) + 0x4b0) = 0;
      *(int *)(param_1 + 0x13e8) = iVar17;
      *(undefined4 *)(param_1 + 0x189c) = 0;
      if ((uVar12 & 1) == 0) {
        return 0;
      }
      uVar4 = *(undefined4 *)(&DAT_0002afac + param_1);
      if (*(int *)(&DAT_0002afcc + param_1) == 3) {
        pcVar28 = "F";
      }
      else if (*(int *)(&DAT_0002afcc + param_1) == 1) {
        pcVar28 = "T";
      }
      else {
        pcVar28 = "B";
      }
      uVar10 = av_get_picture_type_char(*(undefined4 *)(&DAT_0002afb4 + param_1));
      if (*(int *)(&DAT_0002afbc + param_1) == 0) {
        local_a4 = &DAT_0040159c;
      }
      else {
        local_a4 = &DAT_004462fc;
      }
      if (*(int *)(param_1 + 0x66cac) == 5) {
        puVar29 = &UNK_00446304;
      }
      else {
        puVar29 = &DAT_0040159c;
      }
      if (*(int *)(&DAT_0002afe0 + param_1) == 1) {
        if (*(int *)(&DAT_0002afe4 + param_1) == 0) {
          pcVar31 = "";
        }
        else {
          pcVar31 = "c";
        }
      }
      else {
        pcVar31 = "";
      }
      if (*(int *)(&DAT_0002afb4 + param_1) == 3) {
        if (*(int *)(&DAT_000300f0 + param_1) == 0) {
          puVar20 = &DAT_00446314;
        }
        else {
          puVar20 = &DAT_0044630c;
        }
      }
      else {
        puVar20 = &DAT_0040159c;
      }
      av_log(iVar8,0x30,
             "slice:%d %s mb:%d %c%s%s pps:%u frame:%d poc:%d/%d ref:%d/%d qp:%d loop:%d:%d:%d weight:%d%s %s\n"
             ,uVar4,pcVar28,uVar21,uVar10,local_a4,puVar29,local_8c,
             *(undefined4 *)(param_1 + 0x67170),*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x624),
             *(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x628),
             *(undefined4 *)(&DAT_000306fc + param_1),*(undefined4 *)(&DAT_00030700 + param_1),
             *(undefined4 *)(param_1 + 0xeb0),*(undefined4 *)(param_1 + 0x66c9c),
             *(undefined4 *)(param_1 + 0x66ca0),*(undefined4 *)(param_1 + 0x66ca4),
             *(int *)(&DAT_0002afe0 + param_1),pcVar31,puVar20);
      return 0;
    }
    uVar16 = 1;
    uVar12 = *(uint *)(&DAT_0002afac + param_1) & 0xf;
  } while( true );
code_r0x0014434c:
  uVar12 = *(uint *)(param_1 + 0x67184);
  uVar24 = *(uint *)(param_1 + 0x67170);
  iVar8 = *(int *)(&DAT_0002afd0 + param_2);
  goto LAB_0014435a;
}
