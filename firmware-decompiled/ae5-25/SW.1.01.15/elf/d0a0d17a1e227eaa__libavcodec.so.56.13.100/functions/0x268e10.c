// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、LZCOUNT、av_mul_q、supported，使用字符串 "illegal chroma format "，并访问全局量 DAT_00440c64，根据条件分支处理。
// 名称：FUN_00268e10
// 地址：0x268e10
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00268e10(int param_1,int *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  undefined2 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  char *pcVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined2 *puVar24;
  byte *pbVar25;
  undefined4 uVar26;
  char *pcVar27;
  uint uVar28;
  bool bVar29;
  bool bVar30;
  int local_60;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int local_2c;

  iVar4 = param_2[2];
  iVar10 = *param_2;
  uVar7 = iVar4 + 1;
  param_2[2] = uVar7;
  uVar13 = *(uint *)(iVar10 + (uVar7 >> 3));
  param_2[2] = iVar4 + 9;
  *(uint *)(param_1 + 0x1664) =
       ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
        uVar13 >> 0x18) << (uVar7 & 7)) >> 0x18;
  uVar18 = param_2[2];
  uVar23 = uVar18 & 7;
  uVar13 = uVar18 + 1;
  bVar1 = *(byte *)(iVar10 + (uVar18 >> 3));
  param_2[2] = uVar13;
  uVar7 = (uint)bVar1 << uVar23;
  uVar19 = (uVar7 & 0xff) >> 7;
  if ((int)(uVar7 << 0x18) < 0) {
    uVar7 = uVar13 >> 3;
    uVar19 = uVar13 & 7;
    uVar13 = uVar18 + 8;
    uVar7 = *(uint *)(iVar10 + uVar7);
    param_2[2] = uVar13;
    uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << uVar19) >> 0x1c;
    uVar19 = (uint)(uVar7 != 1);
  }
  else {
    uVar23 = uVar13 & 7;
    uVar7 = 1;
  }
  uVar18 = *(uint *)(iVar10 + (uVar13 >> 3));
  param_2[2] = uVar13 + 4;
  uVar13 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
            uVar18 >> 0x18) << uVar23) >> 0x1c;
  *(uint *)(param_1 + 0x1650) = uVar13;
  if (uVar13 == 0xf) {
    uVar13 = param_2[2];
    iVar4 = *(int *)(param_1 + 0x254);
    uVar18 = *(uint *)(iVar10 + (uVar13 >> 3));
    param_2[2] = uVar13 + 8;
    *(uint *)(iVar4 + 0xe0) =
         ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
          uVar18 >> 0x18) << (uVar13 & 7)) >> 0x18;
    uVar13 = param_2[2];
    uVar18 = *(uint *)(iVar10 + (uVar13 >> 3));
    param_2[2] = uVar13 + 8;
    *(uint *)(iVar4 + 0xe4) =
         ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
          uVar18 >> 0x18) << (uVar13 & 7)) >> 0x18;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x254);
    uVar8 = *(undefined4 *)(&DAT_00440c64 + uVar13 * 8);
    *(undefined4 *)(iVar4 + 0xe0) = *(undefined4 *)(&DAT_00440c60 + uVar13 * 8);
    *(undefined4 *)(iVar4 + 0xe4) = uVar8;
  }
  uVar13 = param_2[2];
  bVar1 = *(byte *)(iVar10 + (uVar13 >> 3));
  param_2[2] = uVar13 + 1;
  iVar14 = -((int)(((uint)bVar1 << (uVar13 & 7)) << 0x18) >> 0x1f);
  *(int *)(param_1 + 0x1a10) = iVar14;
  if (iVar14 == 0) {
    if (*(int *)(param_1 + 700) == 0) {
      *(undefined4 *)(param_1 + 0x1660) = 0;
    }
    uVar13 = param_2[2];
    uVar18 = uVar13 & 7;
  }
  else {
    uVar18 = param_2[2];
    uVar13 = uVar18 + 2;
    uVar23 = *(uint *)(iVar10 + (uVar18 >> 3));
    param_2[2] = uVar13;
    if (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
         uVar23 >> 0x18) << (uVar18 & 7)) >> 0x1e != 1) {
      av_log(iVar4,0x10,"illegal chroma format\n");
      iVar10 = *param_2;
      uVar13 = param_2[2];
    }
    bVar1 = *(byte *)(iVar10 + (uVar13 >> 3));
    param_2[2] = uVar13 + 1;
    *(uint *)(param_1 + 0x1660) = ((uint)bVar1 << (uVar13 & 7) & 0xff) >> 7;
    uVar13 = param_2[2];
    uVar18 = uVar13 & 7;
    if ((int)(((uint)*(byte *)(iVar10 + (uVar13 >> 3)) << uVar18) << 0x18) < 0) {
      uVar13 = uVar13 + 0x50;
      param_2[2] = uVar13;
    }
    else {
      uVar13 = uVar13 + 1;
      uVar18 = uVar13 & 7;
      param_2[2] = uVar13;
    }
  }
  uVar23 = *(uint *)(iVar10 + (uVar13 >> 3));
  param_2[2] = uVar13 + 2;
  uVar13 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
            uVar23 >> 0x18) << uVar18) >> 0x1e;
  *(uint *)(param_1 + 0x19b4) = uVar13;
  if (uVar13 == 0) {
    uVar13 = param_2[2];
  }
  else {
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"only rectangular vol supported\n");
    if (*(int *)(param_1 + 0x19b4) == 3) {
      uVar13 = uVar19;
    }
    else {
      uVar13 = 0;
    }
    if (uVar13 == 0) {
      iVar10 = *param_2;
      uVar13 = param_2[2];
    }
    else {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Gray shape not supported\n");
      iVar10 = *param_2;
      uVar13 = param_2[2] + 4;
      param_2[2] = uVar13;
    }
  }
  uVar18 = uVar13 + 1;
  bVar1 = *(byte *)(iVar10 + (uVar13 >> 3));
  param_2[2] = uVar18;
  uVar13 = (uint)bVar1 << (uVar13 & 7);
  if (-1 < (int)(uVar13 << 0x18)) {
    av_log((uVar13 & 0xff) >> 7,0x20,"Marker bit missing %s\n","before time_increment_resolution");
    iVar10 = *param_2;
    uVar18 = param_2[2];
  }
  iVar4 = *(int *)(param_1 + 0x254);
  uVar13 = *(uint *)(iVar10 + (uVar18 >> 3));
  param_2[2] = uVar18 + 0x10;
  uVar13 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
            uVar13 >> 0x18) << (uVar18 & 7)) >> 0x10;
  *(uint *)(iVar4 + 0x380) = uVar13;
  if (uVar13 == 0) {
    av_log(iVar4,0x10,"framerate==0\n");
    return 0xbebbb1b7;
  }
  *(int *)(param_1 + 0x19b0) = 0x20 - LZCOUNT(uVar13 - 1 | 1);
  uVar13 = param_2[2];
  uVar18 = uVar13 + 1;
  bVar1 = *(byte *)(iVar10 + (uVar13 >> 3));
  param_2[2] = uVar18;
  uVar13 = (uint)bVar1 << (uVar13 & 7);
  if (-1 < (int)(uVar13 << 0x18)) {
    av_log((uVar13 & 0xff) >> 7,0x20,"Marker bit missing %s\n","before fixed_vop_rate");
    iVar4 = *(int *)(param_1 + 0x254);
    iVar10 = *param_2;
    uVar18 = param_2[2];
  }
  uVar13 = uVar18 + 1;
  bVar1 = *(byte *)(iVar10 + (uVar18 >> 3));
  param_2[2] = uVar13;
  if ((int)(((uint)bVar1 << (uVar18 & 7)) << 0x18) < 0) {
    iVar14 = *(int *)(param_1 + 0x19b0);
    uVar18 = *(uint *)(iVar10 + (uVar13 >> 3));
    param_2[2] = uVar13 + iVar14;
    *(uint *)(iVar4 + 900) =
         ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
          uVar18 >> 0x18) << (uVar13 & 7)) >> (0x20U - iVar14 & 0xff);
  }
  else {
    *(undefined4 *)(iVar4 + 900) = 1;
  }
  av_mul_q(&local_44,*(undefined4 *)(iVar4 + 0x380),*(undefined4 *)(iVar4 + 900),
           *(undefined4 *)(iVar4 + 0x70),1);
  iVar10 = *(int *)(param_1 + 0x19b4);
  *(undefined4 *)(iVar4 + 0x6c) = local_44;
  *(undefined4 *)(iVar4 + 0x68) = local_40;
  *(undefined4 *)(param_1 + 0x19e4) = 0;
  if (iVar10 != 2) {
    if (iVar10 == 0) {
      local_60 = *param_2;
      uVar13 = param_2[2];
      uVar18 = uVar13 + 1;
      bVar1 = *(byte *)(local_60 + (uVar13 >> 3));
      param_2[2] = uVar18;
      uVar13 = (uint)bVar1 << (uVar13 & 7);
      if (-1 < (int)(uVar13 << 0x18)) {
        av_log((uVar13 & 0xff) >> 7,0x20,"Marker bit missing %s\n","before width");
        local_60 = *param_2;
        uVar18 = param_2[2];
      }
      uVar13 = uVar18 + 0xd;
      uVar23 = uVar18 + 0xe;
      uVar15 = *(uint *)(local_60 + (uVar18 >> 3));
      param_2[2] = uVar13;
      bVar1 = *(byte *)(local_60 + (uVar13 >> 3));
      param_2[2] = uVar23;
      uVar13 = (uint)bVar1 << (uVar13 & 7);
      uVar18 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                uVar15 >> 0x18) << (uVar18 & 7)) >> 0x13;
      if (-1 < (int)(uVar13 << 0x18)) {
        av_log((uVar13 & 0xff) >> 7,0x20,"Marker bit missing %s\n","before height");
        local_60 = *param_2;
        uVar23 = param_2[2];
      }
      uVar13 = uVar23 + 0xd;
      uVar15 = *(uint *)(local_60 + (uVar23 >> 3));
      param_2[2] = uVar13;
      bVar1 = *(byte *)(local_60 + (uVar13 >> 3));
      param_2[2] = uVar23 + 0xe;
      uVar13 = (uint)bVar1 << (uVar13 & 7);
      uVar23 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                uVar15 >> 0x18) << (uVar23 & 7)) >> 0x13;
      if (-1 < (int)(uVar13 << 0x18)) {
        av_log((uVar13 & 0xff) >> 7,0x20,"Marker bit missing %s\n","after height");
        local_60 = *param_2;
      }
      if (uVar18 != 0 && uVar23 != 0) {
        uVar13 = *(uint *)(param_1 + 600);
        if (uVar13 != 0) {
          if (*(int *)(param_1 + 0x2a8) == 0x5334504d) goto LAB_00268fb2;
          uVar15 = *(uint *)(param_1 + 0x25c);
          if (uVar15 != 0) {
            bVar29 = uVar13 != uVar18;
            bVar30 = uVar15 != uVar23;
            if (bVar29 || bVar30) {
              uVar13 = 0x1850;
              uVar15 = 1;
            }
            if (bVar29 || bVar30) {
              *(uint *)(param_1 + uVar13) = uVar15;
            }
          }
        }
        *(uint *)(param_1 + 600) = uVar18;
        *(uint *)(param_1 + 0x25c) = uVar23;
      }
    }
    else {
      local_60 = *param_2;
    }
LAB_00268fb2:
    uVar13 = param_2[2];
    bVar1 = *(byte *)(local_60 + (uVar13 >> 3));
    param_2[2] = uVar13 + 1;
    *(undefined4 *)(param_1 + 0x177c) = 0;
    uVar13 = ((uint)bVar1 << (uVar13 & 7) & 0xff) >> 7 ^ 1;
    *(uint *)(param_1 + 6000) = uVar13;
    *(uint *)(param_1 + 0x1724) = uVar13;
    uVar13 = param_2[2];
    uVar18 = uVar13 + 1;
    bVar1 = *(byte *)(local_60 + (uVar13 >> 3));
    param_2[2] = uVar18;
    if ((-1 < (int)(((uint)bVar1 << (uVar13 & 7)) << 0x18)) &&
       (*(int *)(*(int *)(param_1 + 0x254) + 0x2b0) << 0x1f < 0)) {
      av_log(*(int *)(param_1 + 0x254),0x20,"MPEG4 OBMC not supported (very likely buggy encoder)\n"
            );
      local_60 = *param_2;
      uVar18 = param_2[2];
    }
    if (uVar7 == 1) {
      bVar1 = *(byte *)(local_60 + (uVar18 >> 3));
      param_2[2] = uVar18 + 1;
      uVar7 = -((int)(((uint)bVar1 << (uVar18 & 7)) << 0x18) >> 0x1f);
      *(uint *)(param_1 + 0x19b8) = uVar7;
      if (uVar7 == 1) goto LAB_002696b6;
LAB_00269036:
      uVar13 = param_2[2];
      if (uVar7 - 1 < 2) goto LAB_002696e2;
    }
    else {
      uVar7 = *(uint *)(local_60 + (uVar18 >> 3));
      param_2[2] = uVar18 + 2;
      uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18) << (uVar18 & 7)) >> 0x1e;
      *(uint *)(param_1 + 0x19b8) = uVar7;
      if (uVar7 != 1) goto LAB_00269036;
LAB_002696b6:
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Static Sprites not supported\n");
      if (*(int *)(param_1 + 0x19b8) - 1U < 2) {
        local_60 = *param_2;
        uVar13 = param_2[2];
        if (*(int *)(param_1 + 0x19b8) == 1) {
          uVar13 = uVar13 + 0x38;
          param_2[2] = uVar13;
        }
LAB_002696e2:
        uVar7 = *(uint *)(local_60 + (uVar13 >> 3));
        param_2[2] = uVar13 + 6;
        uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18) << (uVar13 & 7)) >> 0x1a;
        *(uint *)(param_1 + 0x19c0) = uVar7;
        if (3 < uVar7) {
          av_log(*(undefined4 *)(param_1 + 0x254),0x10,"%d sprite_warping_points\n");
          *(uint *)(param_1 + 0x19c0) = 0;
          return 0xbebbb1b7;
        }
        uVar7 = param_2[2];
        uVar13 = *(uint *)(local_60 + (uVar7 >> 3));
        param_2[2] = uVar7 + 2;
        *(uint *)(param_1 + 0x1654) =
             ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
              uVar13 >> 0x18) << (uVar7 & 7)) >> 0x1e;
        uVar7 = param_2[2];
        bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
        param_2[2] = uVar7 + 1;
        *(uint *)(param_1 + 0x19bc) = ((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7;
        uVar13 = param_2[2];
        if (*(int *)(param_1 + 0x19b8) == 1) {
          uVar13 = uVar13 + 1;
          param_2[2] = uVar13;
        }
      }
      else {
        local_60 = *param_2;
        uVar13 = param_2[2];
      }
    }
    uVar7 = uVar13 + 1;
    bVar1 = *(byte *)(local_60 + (uVar13 >> 3));
    param_2[2] = uVar7;
    iVar4 = ((uint)bVar1 << (uVar13 & 7)) << 0x18;
    bVar29 = -1 < iVar4;
    if (bVar29) {
      uVar13 = 0x1648;
      iVar4 = 5;
    }
    if (bVar29) {
      *(int *)(param_1 + uVar13) = iVar4;
    }
    else {
      uVar18 = *(uint *)(local_60 + (uVar7 >> 3));
      param_2[2] = uVar13 + 5;
      *(uint *)(param_1 + 0x1648) =
           ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
            uVar18 >> 0x18) << (uVar7 & 7)) >> 0x1c;
      uVar7 = param_2[2];
      uVar13 = *(uint *)(local_60 + (uVar7 >> 3));
      param_2[2] = uVar7 + 4;
      if (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
           uVar13 >> 0x18) << (uVar7 & 7)) >> 0x1c != 8) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"N-bit not supported\n");
      }
      if (*(int *)(param_1 + 0x1648) != 5) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"quant precision %d\n");
        if (6 < *(int *)(param_1 + 0x1648) - 3U) {
          *(undefined4 *)(param_1 + 0x1648) = 5;
        }
      }
      local_60 = *param_2;
    }
    uVar7 = param_2[2];
    bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
    param_2[2] = uVar7 + 1;
    iVar4 = -((int)(((uint)bVar1 << (uVar7 & 7)) << 0x18) >> 0x1f);
    *(int *)(param_1 + 0x1698) = iVar4;
    if (iVar4 != 0) {
      pbVar11 = (byte *)(param_1 + 0x907);
      puVar24 = (undefined2 *)&UNK_004a314e;
      puVar5 = (undefined2 *)&UNK_004a30ce;
      do {
        pbVar11 = pbVar11 + 1;
        puVar24 = puVar24 + 1;
        uVar2 = *puVar24;
        iVar4 = param_1 + (uint)*pbVar11 * 2;
        *(undefined2 *)(iVar4 + 0x1100) = uVar2;
        *(undefined2 *)(iVar4 + 0x1180) = uVar2;
        puVar5 = puVar5 + 1;
        uVar2 = *puVar5;
        *(undefined2 *)(iVar4 + 0x1200) = uVar2;
        *(undefined2 *)(iVar4 + 0x1280) = uVar2;
      } while ((byte *)(param_1 + 0x947) != pbVar11);
      uVar13 = param_2[2];
      uVar7 = uVar13 + 1;
      bVar1 = *(byte *)(local_60 + (uVar13 >> 3));
      param_2[2] = uVar7;
      if ((int)(((uint)bVar1 << (uVar13 & 7)) << 0x18) < 0) {
        iVar4 = 0;
        pbVar11 = &UNK_0045d447;
        uVar7 = uVar13 + 9;
        uVar18 = 0;
        while( true ) {
          uVar13 = uVar7 - 8 & 7;
          uVar23 = *(uint *)(local_60 + (uVar7 - 8 >> 3));
          param_2[2] = uVar7;
          uVar23 = (uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                   uVar23 >> 0x18) << uVar13;
          uVar15 = uVar23 >> 0x18;
          uVar3 = (ushort)(byte)(uVar23 >> 0x18);
          if (uVar15 == 0) break;
          pbVar11 = pbVar11 + 1;
          iVar4 = iVar4 + 1;
          iVar10 = param_1 + (uint)*(byte *)((uint)*pbVar11 + param_1 + 0x908) * 2;
          *(ushort *)(iVar10 + 0x1100) = uVar3;
          *(ushort *)(iVar10 + 0x1180) = uVar3;
          if (iVar4 == 0x40) goto LAB_00269182;
          uVar7 = uVar7 + 8;
          uVar18 = uVar15;
        }
        pbVar11 = &DAT_0045d448 + iVar4;
        do {
          pbVar25 = pbVar11 + 1;
          iVar4 = param_1 + (uint)*(byte *)((uint)*pbVar11 + param_1 + 0x908) * 2;
          *(short *)(iVar4 + 0x1100) = (short)uVar18;
          *(short *)(iVar4 + 0x1180) = (short)uVar18;
          pbVar11 = pbVar25;
        } while (pbVar25 != &DAT_0045d488);
      }
      else {
        uVar13 = uVar7 & 7;
      }
LAB_00269182:
      uVar18 = uVar7 + 1;
      bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
      param_2[2] = uVar18;
      if ((int)(((uint)bVar1 << uVar13) << 0x18) < 0) {
        iVar4 = 0;
        pbVar11 = &UNK_0045d447;
        uVar7 = 0;
LAB_00269b44:
        uVar13 = uVar18 >> 3;
        uVar23 = uVar18 & 7;
        uVar18 = uVar18 + 8;
        uVar13 = *(uint *)(local_60 + uVar13);
        param_2[2] = uVar18;
        uVar23 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18) << uVar23;
        uVar13 = uVar23 >> 0x18;
        uVar3 = (ushort)(byte)(uVar23 >> 0x18);
        if (uVar13 != 0) goto LAB_00269b20;
        pbVar11 = &DAT_0045d448 + iVar4;
        do {
          pbVar25 = pbVar11 + 1;
          iVar4 = param_1 + (uint)*(byte *)((uint)*pbVar11 + param_1 + 0x908) * 2;
          *(short *)(iVar4 + 0x1200) = (short)uVar7;
          *(short *)(iVar4 + 0x1280) = (short)uVar7;
          pbVar11 = pbVar25;
        } while (pbVar25 != &DAT_0045d488);
      }
    }
LAB_00269196:
    if (uVar19 == 0) {
      *(undefined4 *)(param_1 + 0x164c) = 0;
    }
    else {
      uVar7 = param_2[2];
      bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
      param_2[2] = uVar7 + 1;
      *(uint *)(param_1 + 0x164c) = ((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7;
    }
    uVar7 = param_2[2];
    if ((int)(param_2[3] - uVar7) < 4) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"VOL Header truncated\n");
      return 0xbebbb1b7;
    }
    uVar13 = uVar7 + 1;
    bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
    param_2[2] = uVar13;
    if ((int)(((uint)bVar1 << (uVar7 & 7)) << 0x18) < 0) {
LAB_002691e0:
      *(undefined4 *)(param_1 + 0x1a1c) = 0;
      *(undefined4 *)(param_1 + 0x1a18) = 0;
      *(undefined4 *)(param_1 + 0x1a14) = 0;
      uVar15 = param_2[2];
    }
    else {
      uVar18 = uVar7 + 3;
      uVar23 = *(uint *)(local_60 + (uVar13 >> 3));
      param_2[2] = uVar18;
      uVar23 = (uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
               uVar23 >> 0x18) << (uVar13 & 7);
      if (-1 < (int)uVar23) {
        uVar15 = uVar7 + 4;
        bVar1 = *(byte *)(local_60 + (uVar18 >> 3));
        param_2[2] = uVar15;
        if (-1 < (int)(((uint)bVar1 << (uVar18 & 7)) << 0x18)) {
          bVar1 = *(byte *)(local_60 + (uVar15 >> 3));
          param_2[2] = uVar7 + 5;
          *(int *)(param_1 + 0x1a14) =
               (short)(((uint)bVar1 << (uVar15 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a14);
          uVar7 = param_2[2];
          bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
          param_2[2] = uVar7 + 1;
          *(int *)(param_1 + 0x1a14) =
               (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a14);
          uVar7 = param_2[2];
          bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
          param_2[2] = uVar7 + 1;
          *(int *)(param_1 + 0x1a14) =
               (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a14);
          uVar7 = param_2[2];
          bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
          param_2[2] = uVar7 + 1;
          *(int *)(param_1 + 0x1a14) =
               (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a14);
          uVar7 = param_2[2];
          bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
          param_2[2] = uVar7 + 1;
          *(int *)(param_1 + 0x1a14) =
               (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a14);
          uVar7 = param_2[2];
          bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
          param_2[2] = uVar7 + 1;
          *(int *)(param_1 + 0x1a14) =
               (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a14);
          uVar15 = param_2[2];
        }
        uVar7 = uVar15 + 1;
        bVar1 = *(byte *)(local_60 + (uVar15 >> 3));
        param_2[2] = uVar7;
        if (-1 < (int)(((uint)bVar1 << (uVar15 & 7)) << 0x18)) {
          bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
          param_2[2] = uVar15 + 2;
          *(int *)(param_1 + 0x1a14) =
               (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a14);
          uVar7 = param_2[2];
          bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
          param_2[2] = uVar7 + 1;
          *(int *)(param_1 + 0x1a18) =
               (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a18);
          uVar7 = param_2[2];
          bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
          param_2[2] = uVar7 + 1;
          *(int *)(param_1 + 0x1a18) =
               (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a18);
          uVar7 = param_2[2];
          bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
          param_2[2] = uVar7 + 1;
          *(int *)(param_1 + 0x1a14) =
               (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a14);
          uVar7 = param_2[2];
        }
        uVar15 = uVar7 + 1;
        bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
        param_2[2] = uVar15;
        uVar18 = (uint)bVar1 << (uVar7 & 7);
        if ((int)(uVar18 << 0x18) < 0) {
          uVar18 = uVar7 + 2;
          bVar1 = *(byte *)(local_60 + (uVar15 >> 3));
          param_2[2] = uVar18;
          if (-1 < (int)(((uint)bVar1 << (uVar15 & 7)) << 0x18)) {
            bVar1 = *(byte *)(local_60 + (uVar18 >> 3));
            param_2[2] = uVar7 + 3;
            *(int *)(param_1 + 0x1a14) =
                 (short)(((uint)bVar1 << (uVar18 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a14)
            ;
            uVar7 = param_2[2];
            bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
            param_2[2] = uVar7 + 1;
            *(int *)(param_1 + 0x1a14) =
                 (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a14);
            uVar7 = param_2[2];
            bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
            param_2[2] = uVar7 + 1;
            *(int *)(param_1 + 0x1a14) =
                 (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a14);
            uVar7 = param_2[2];
            bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
            param_2[2] = uVar7 + 1;
            *(uint *)(param_1 + 0x1a14) =
                 *(int *)(param_1 + 0x1a14) + (((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 4;
            uVar18 = param_2[2];
          }
          uVar7 = uVar18 + 1;
          bVar1 = *(byte *)(local_60 + (uVar18 >> 3));
          param_2[2] = uVar7;
          if (-1 < (int)(((uint)bVar1 << (uVar18 & 7)) << 0x18)) {
            bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
            param_2[2] = uVar18 + 2;
            *(int *)(param_1 + 0x1a18) =
                 (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a18);
            uVar7 = param_2[2];
            bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
            param_2[2] = uVar7 + 1;
            *(int *)(param_1 + 0x1a18) =
                 (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a18);
            uVar7 = param_2[2];
            bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
            param_2[2] = uVar7 + 1;
            *(int *)(param_1 + 0x1a1c) =
                 (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a1c);
            uVar7 = param_2[2];
            bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
            param_2[2] = uVar7 + 1;
            *(int *)(param_1 + 0x1a18) =
                 (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a18);
            uVar7 = param_2[2];
            bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
            param_2[2] = uVar7 + 1;
            *(int *)(param_1 + 0x1a18) =
                 (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a18);
            uVar7 = param_2[2];
            bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
            param_2[2] = uVar7 + 1;
            *(int *)(param_1 + 0x1a18) =
                 (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 + *(int *)(param_1 + 0x1a18);
            uVar7 = param_2[2];
          }
          uVar15 = uVar7 + 1;
          bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
          param_2[2] = uVar15;
          uVar18 = (uint)bVar1 << (uVar7 & 7);
          if ((uVar18 & 0x80) != 0) {
            if (uVar23 >> 0x1e == 1) {
              bVar1 = *(byte *)(local_60 + (uVar15 >> 3));
              param_2[2] = uVar7 + 2;
              *(int *)(param_1 + 0x1a14) =
                   (short)(((uint)bVar1 << (uVar15 & 7) & 0xff) >> 7) * 8 +
                   *(int *)(param_1 + 0x1a14);
              uVar7 = param_2[2];
              bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
              param_2[2] = uVar7 + 1;
              *(int *)(param_1 + 0x1a18) =
                   (short)(((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7) * 8 +
                   *(int *)(param_1 + 0x1a18);
              uVar15 = param_2[2];
            }
            goto LAB_002691f6;
          }
          pcVar27 = "in complexity estimation part 2";
        }
        else {
          pcVar27 = "in complexity estimation part 1";
        }
        av_log((uVar18 & 0xff) >> 7,0x20,"Marker bit missing %s\n",pcVar27);
        local_60 = *param_2;
        param_2[2] = uVar13;
        goto LAB_002691e0;
      }
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Invalid Complexity estimation method %d\n");
      local_60 = *param_2;
      uVar15 = param_2[2];
    }
LAB_002691f6:
    bVar1 = *(byte *)(local_60 + (uVar15 >> 3));
    param_2[2] = uVar15 + 1;
    *(uint *)(param_1 + 0x19e0) = ((uint)bVar1 << (uVar15 & 7) & 0xff) >> 7 ^ 1;
    uVar7 = param_2[2];
    bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
    param_2[2] = uVar7 + 1;
    iVar4 = -((int)(((uint)bVar1 << (uVar7 & 7)) << 0x18) >> 0x1f);
    *(int *)(param_1 + 0x1658) = iVar4;
    if (iVar4 != 0) {
      uVar7 = param_2[2];
      bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
      param_2[2] = uVar7 + 1;
      *(uint *)(param_1 + 0x19dc) = ((uint)bVar1 << (uVar7 & 7) & 0xff) >> 7;
    }
    if (uVar19 == 0) {
      *(undefined4 *)(param_1 + 0x19e8) = 0;
      uVar7 = param_2[2];
    }
    else {
      uVar7 = param_2[2];
      bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
      param_2[2] = uVar7 + 1;
      iVar4 = -((int)(((uint)bVar1 << (uVar7 & 7)) << 0x18) >> 0x1f);
      *(int *)(param_1 + 0x19e8) = iVar4;
      if (iVar4 == 0) {
        uVar13 = param_2[2];
      }
      else {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"new pred not supported\n");
        local_60 = *param_2;
        uVar13 = param_2[2] + 3;
        param_2[2] = uVar13;
      }
      uVar7 = uVar13 + 1;
      bVar1 = *(byte *)(local_60 + (uVar13 >> 3));
      param_2[2] = uVar7;
      if ((int)(((uint)bVar1 << (uVar13 & 7)) << 0x18) < 0) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"reduced resolution VOP not supported\n");
        local_60 = *param_2;
        uVar7 = param_2[2];
      }
    }
    bVar1 = *(byte *)(local_60 + (uVar7 >> 3));
    param_2[2] = uVar7 + 1;
    iVar4 = -((int)(((uint)bVar1 << (uVar7 & 7)) << 0x18) >> 0x1f);
    *(int *)(param_1 + 0x19f0) = iVar4;
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_1 + 0x254);
      if ((*(uint *)(iVar4 + 0x2b0) & 1) == 0) {
        return 0;
      }
      uVar26 = *(undefined4 *)(param_1 + 0x19b0);
      iVar10 = *(int *)(param_1 + 0x164c);
      uVar8 = *(undefined4 *)(param_1 + 0x1648);
      uVar17 = *(undefined4 *)(param_1 + 0x1724);
      pcVar27 = "";
      uVar12 = *(undefined4 *)(iVar4 + 0x380);
      uVar16 = *(undefined4 *)(iVar4 + 900);
      goto joined_r0x00269450;
    }
    iVar4 = param_2[2];
    local_3c = *param_2;
    iStack_38 = param_2[1];
    iStack_34 = param_2[2];
    iStack_30 = param_2[3];
    uVar21 = iVar4 + 6;
    uVar18 = iVar4 + 0xb;
    uVar22 = iVar4 + 0x10;
    local_2c = param_2[4];
    param_2[2] = uVar21;
    uVar23 = *(uint *)(local_60 + (uVar21 >> 3));
    param_2[2] = uVar18;
    uVar28 = *(uint *)(local_60 + (uVar18 >> 3));
    uVar15 = iStack_34 + 0x15;
    uVar19 = iStack_34 + 0x1a;
    param_2[2] = uVar22;
    uVar7 = *(uint *)(local_60 + (uVar22 >> 3));
    param_2[2] = uVar15;
    uVar13 = *(uint *)(local_60 + (uVar15 >> 3));
    param_2[2] = uVar19;
    bVar1 = *(byte *)(local_60 + (uVar19 >> 3));
    param_2[2] = iStack_34 + 0x1b;
    *(uint *)(param_1 + 0x19ec) = ((uint)bVar1 << (uVar19 & 7) & 0xff) >> 7;
    if ((((uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8 |
          uVar28 >> 0x18) << (uVar18 & 7)) >> 0x1b == 0 ||
         ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
          uVar23 >> 0x18) << (uVar21 & 7)) >> 0x1b == 0) ||
       (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
         uVar13 >> 0x18) << (uVar15 & 7)) >> 0x1b == 0 ||
        ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18)
        << (uVar22 & 7)) >> 0x1b == 0)) {
      *(undefined4 *)(param_1 + 0x19f0) = 0;
      *param_2 = local_3c;
      param_2[1] = iStack_38;
      param_2[2] = iStack_34;
      param_2[3] = iStack_30;
      param_2[4] = local_2c;
    }
    else {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"scalability not supported\n");
    }
    iVar4 = *(int *)(param_1 + 0x254);
  }
  if ((*(uint *)(iVar4 + 0x2b0) & 1) == 0) {
    return 0;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x1648);
  pcVar27 = "";
  uVar17 = *(undefined4 *)(param_1 + 0x1724);
  uVar26 = *(undefined4 *)(param_1 + 0x19b0);
  uVar12 = *(undefined4 *)(iVar4 + 0x380);
  uVar16 = *(undefined4 *)(iVar4 + 900);
  if (*(int *)(param_1 + 0x19f0) != 0) {
    pcVar27 = "scalability ";
  }
  iVar10 = *(int *)(param_1 + 0x164c);
joined_r0x00269450:
  if (iVar10 == 0) {
    iVar10 = *(int *)(param_1 + 0x1658);
    pcVar20 = "";
  }
  else {
    iVar10 = *(int *)(param_1 + 0x1658);
    pcVar20 = "qpel ";
  }
  if (iVar10 == 0) {
    iVar10 = *(int *)(param_1 + 0x19dc);
    pcVar6 = "";
  }
  else {
    iVar10 = *(int *)(param_1 + 0x19dc);
    pcVar6 = "partition ";
  }
  if (iVar10 == 0) {
    pcVar9 = "";
  }
  else {
    pcVar9 = "rvlc ";
  }
  av_log(iVar4,0x30,"tb %d/%d, tincrbits:%d, qp_prec:%d, ps:%d,  %s%s%s%s\n",uVar16,uVar12,uVar26,
         uVar8,uVar17,pcVar27,pcVar20,pcVar6,pcVar9);
  return 0;
LAB_00269b20:
  pbVar11 = pbVar11 + 1;
  iVar4 = iVar4 + 1;
  iVar10 = param_1 + (uint)*(byte *)((uint)*pbVar11 + param_1 + 0x908) * 2;
  *(ushort *)(iVar10 + 0x1200) = uVar3;
  *(ushort *)(iVar10 + 0x1280) = uVar3;
  uVar7 = uVar13;
  if (iVar4 == 0x40) goto LAB_00269196;
  goto LAB_00269b44;
}
