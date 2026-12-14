// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、LZCOUNT、FUN_001c5d50，使用字符串 "Decoding VUI "，并访问全局量 DAT_00448478，根据条件分支处理。
// 名称：FUN_001c6530
// 地址：0x1c6530
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001c6530(int param_1,int param_2)

{
  bool bVar1;
  byte *pbVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  undefined1 uVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;

  iVar17 = *(int *)(param_1 + 0x88);
  av_log(*(undefined4 *)(param_1 + 4),0x30,"Decoding VUI\n");
  uVar9 = *(uint *)(iVar17 + 0xd4);
  puVar18 = *(uint **)(iVar17 + 0xcc);
  uVar21 = *(uint *)(iVar17 + 0xdc);
  uVar20 = uVar9 & 7;
  uVar12 = uVar9 >> 3;
  bVar3 = *(byte *)((int)puVar18 + uVar12);
  uVar10 = uVar9;
  if ((int)uVar9 < (int)uVar21) {
    uVar10 = uVar9 + 1;
  }
  *(uint *)(iVar17 + 0xd4) = uVar10;
  if ((int)uVar9 < (int)uVar21) {
    uVar12 = uVar10 >> 3;
  }
  puVar22 = (uint *)((int)puVar18 + uVar12);
  iVar13 = (uint)bVar3 << uVar20;
  if ((int)uVar9 < (int)uVar21) {
    uVar20 = uVar10 & 7;
  }
  if (iVar13 << 0x18 < 0) {
    uVar12 = *puVar22;
    uVar10 = uVar10 + 8;
    if (uVar21 <= uVar10) {
      uVar10 = uVar21;
    }
    *(uint *)(iVar17 + 0xd4) = uVar10;
    uVar20 = (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
             uVar12 >> 0x18) << uVar20;
    uVar12 = uVar20 >> 0x18;
    if (uVar20 < 0x11000000) {
      puVar22 = (uint *)((int)puVar18 + (uVar10 >> 3));
      uVar20 = uVar10 & 7;
      iVar13 = uVar12 * 8;
      uVar4 = *(undefined4 *)(&DAT_00448478 + iVar13);
      *(undefined4 *)(param_2 + 0xa0) = *(undefined4 *)(&DAT_00448474 + iVar13);
      *(undefined4 *)(param_2 + 0xa4) = uVar4;
    }
    else if (uVar12 == 0xff) {
      uVar20 = *(uint *)((int)puVar18 + (uVar10 >> 3));
      uVar12 = uVar10 + 0x10;
      if (uVar21 <= uVar10 + 0x10) {
        uVar12 = uVar21;
      }
      *(uint *)(iVar17 + 0xd4) = uVar12;
      *(uint *)(param_2 + 0xa0) =
           ((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
            uVar20 >> 0x18) << (uVar10 & 7)) >> 0x10;
      uVar9 = *(uint *)((int)puVar18 + (uVar12 >> 3));
      uVar10 = uVar12 + 0x10;
      if (uVar21 <= uVar12 + 0x10) {
        uVar10 = uVar21;
      }
      puVar22 = (uint *)((int)puVar18 + (uVar10 >> 3));
      *(uint *)(iVar17 + 0xd4) = uVar10;
      uVar20 = uVar10 & 7;
      *(uint *)(param_2 + 0xa4) =
           ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
            uVar9 >> 0x18) << (uVar12 & 7)) >> 0x10;
    }
    else {
      av_log(*(undefined4 *)(param_1 + 4),0x18,"Unknown SAR index: %u.\n");
      uVar10 = *(uint *)(iVar17 + 0xd4);
      puVar18 = *(uint **)(iVar17 + 0xcc);
      uVar21 = *(uint *)(iVar17 + 0xdc);
      uVar20 = uVar10 & 7;
      puVar22 = (uint *)((int)puVar18 + (uVar10 >> 3));
    }
  }
  iVar13 = -((int)(((uint)(byte)*puVar22 << uVar20) << 0x18) >> 0x1f);
  if ((int)uVar10 < (int)uVar21) {
    uVar12 = uVar10 + 1;
    *(uint *)(iVar17 + 0xd4) = uVar12;
    uVar20 = uVar12 & 7;
    *(int *)(param_2 + 0xa8) = iVar13;
    puVar22 = (uint *)((int)puVar18 + (uVar12 >> 3));
    uVar9 = uVar12;
    if (iVar13 != 0) {
      if ((int)uVar12 < (int)uVar21) {
        uVar9 = uVar10 + 2;
      }
      uVar14 = (uint)*(byte *)((int)puVar18 + (uVar12 >> 3)) << uVar20;
      if ((int)uVar12 < (int)uVar21) {
        puVar22 = (uint *)((int)puVar18 + (uVar9 >> 3));
        uVar20 = uVar9 & 7;
        uVar12 = uVar9;
      }
LAB_001c6690:
      *(uint *)(iVar17 + 0xd4) = uVar9;
      *(uint *)(param_2 + 0xac) = (uVar14 & 0xff) >> 7;
    }
    if ((int)uVar9 < (int)uVar21) {
      uVar12 = uVar12 + 1;
    }
    uVar10 = uVar9;
    if ((int)uVar9 < (int)uVar21) {
      uVar10 = uVar12;
    }
    iVar13 = -((int)(((uint)(byte)*puVar22 << uVar20) << 0x18) >> 0x1f);
    *(uint *)(iVar17 + 0xd4) = uVar10;
    if ((int)uVar9 < (int)uVar21) {
      uVar20 = uVar12 & 7;
      puVar22 = (uint *)((int)puVar18 + (uVar12 >> 3));
    }
    *(int *)(param_2 + 0xb0) = iVar13;
  }
  else {
    *(uint *)(iVar17 + 0xd4) = uVar10;
    *(int *)(param_2 + 0xa8) = iVar13;
    uVar12 = uVar10;
    if (iVar13 != 0) {
      uVar14 = (uint)(byte)*puVar22 << uVar20;
      uVar9 = uVar10;
      goto LAB_001c6690;
    }
    uVar9 = *puVar22;
    *(uint *)(iVar17 + 0xd4) = uVar10;
    iVar13 = -((int)(((uint)(byte)uVar9 << uVar20) << 0x18) >> 0x1f);
    *(int *)(param_2 + 0xb0) = iVar13;
  }
  if (iVar13 != 0) {
    uVar9 = *puVar22;
    uVar10 = uVar12 + 3;
    if (uVar21 <= uVar12 + 3) {
      uVar10 = uVar21;
    }
    *(uint *)(iVar17 + 0xd4) = uVar10;
    uVar12 = uVar10 >> 3;
    uVar9 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
            uVar9 >> 0x18) << uVar20;
    uVar20 = uVar10 & 7;
    *(uint *)(param_2 + 0xb4) = uVar9 >> 0x1d;
    iVar13 = -((int)(((uint)*(byte *)((int)puVar18 + uVar12) << uVar20) << 0x18) >> 0x1f);
    if ((int)uVar10 < (int)uVar21) {
      uVar9 = uVar10 + 1;
      *(uint *)(iVar17 + 0xd4) = uVar9;
      *(int *)(param_2 + 0xb8) = iVar13;
      uVar12 = uVar9 >> 3;
      uVar20 = uVar9 & 7;
      if ((int)uVar9 < (int)uVar21) {
        uVar10 = uVar10 + 2;
      }
      pbVar2 = (byte *)((int)puVar18 + uVar12);
      if ((int)uVar9 < (int)uVar21) {
        uVar12 = uVar10 >> 3;
      }
      else {
        uVar10 = uVar9;
      }
      uVar14 = (uint)*pbVar2 << uVar20;
      if ((int)uVar9 < (int)uVar21) {
        uVar20 = uVar10 & 7;
      }
    }
    else {
      *(uint *)(iVar17 + 0xd4) = uVar10;
      *(int *)(param_2 + 0xb8) = iVar13;
      uVar14 = (uint)*(byte *)((int)puVar18 + uVar12) << uVar20;
    }
    uVar9 = (uVar14 & 0xff) >> 7;
    puVar22 = (uint *)((int)puVar18 + uVar12);
    *(uint *)(iVar17 + 0xd4) = uVar10;
    *(uint *)(param_2 + 0xbc) = uVar9;
    if ((iVar13 != 0) && (*(int *)(param_2 + 0x3c) == 0)) {
      *(undefined4 *)(param_2 + 0x3c) = 0xc;
    }
    uVar12 = uVar10;
    if (uVar9 != 0) {
      uVar9 = *puVar22;
      uVar12 = uVar10 + 8;
      if (uVar21 <= uVar10 + 8) {
        uVar12 = uVar21;
      }
      uVar20 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18) << uVar20;
      *(uint *)(iVar17 + 0xd4) = uVar12;
      uVar14 = uVar20 >> 0x18;
      uVar19 = (undefined1)(uVar20 >> 0x18);
      *(undefined1 *)(param_2 + 0xc0) = uVar19;
      uVar20 = *(uint *)((int)puVar18 + (uVar12 >> 3));
      uVar9 = uVar12 + 8;
      if (uVar21 <= uVar12 + 8) {
        uVar9 = uVar21;
      }
      *(uint *)(iVar17 + 0xd4) = uVar9;
      uVar12 = (uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
               uVar20 >> 0x18) << (uVar12 & 7);
      uVar10 = uVar9 + 8;
      if (uVar21 <= uVar9 + 8) {
        uVar10 = uVar21;
      }
      *(char *)(param_2 + 0xc1) = (char)(uVar12 >> 0x18);
      uVar6 = *(uint *)((int)puVar18 + (uVar9 >> 3));
      if (9 < uVar14) {
        uVar19 = 2;
      }
      *(uint *)(iVar17 + 0xd4) = uVar10;
      if (9 < uVar14) {
        *(undefined1 *)(param_2 + 0xc0) = uVar19;
      }
      uVar20 = uVar10 & 7;
      uVar9 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18) << (uVar9 & 7);
      puVar22 = (uint *)((int)puVar18 + (uVar10 >> 3));
      if (0xf < uVar12 >> 0x18) {
        *(undefined1 *)(param_2 + 0xc1) = 2;
      }
      *(char *)(param_2 + 0xc2) = (char)(uVar9 >> 0x18);
      uVar12 = uVar10;
      if (10 < uVar9 >> 0x18) {
        *(undefined1 *)(param_2 + 0xc2) = 2;
      }
    }
  }
  if ((int)uVar10 < (int)uVar21) {
    uVar12 = uVar12 + 1;
  }
  if ((int)uVar10 < (int)uVar21) {
    uVar10 = uVar12;
  }
  iVar13 = -((int)(((uint)(byte)*puVar22 << uVar20) << 0x18) >> 0x1f);
  *(uint *)(iVar17 + 0xd4) = uVar10;
  *(int *)(param_2 + 0xc4) = iVar13;
  if (iVar13 == 0) {
    uVar10 = *(uint *)(iVar17 + 0xd4);
  }
  else {
    uVar10 = *(uint *)((int)puVar18 + (uVar12 >> 3));
    uVar20 = uVar12 + 0x10;
    if (uVar21 <= uVar12 + 0x10) {
      uVar20 = uVar21;
    }
    uVar9 = *(uint *)((int)puVar18 + (uVar20 >> 3));
    iVar13 = *(int *)(iVar17 + 0xd4);
    iVar16 = LZCOUNT((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                     uVar10 >> 0x18) << (uVar12 & 7) & 0xffff0000 |
                     ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                      uVar9 >> 0x18) << (uVar20 & 7)) >> 0x10 | 1);
    if (iVar16 < -iVar13) {
      uVar20 = 0;
      uVar12 = 0;
      puVar22 = puVar18;
    }
    else {
      iVar8 = uVar21 - iVar13;
      if (iVar16 < iVar8) {
        iVar8 = iVar16;
      }
      uVar12 = iVar13 + iVar8;
      uVar20 = uVar12 & 7;
      puVar22 = (uint *)((int)puVar18 + (uVar12 >> 3));
    }
    uVar10 = iVar16 + 1;
    *(uint *)(iVar17 + 0xd4) = uVar12;
    if (uVar10 < 0x1a) {
      uVar14 = *puVar22;
      uVar9 = uVar12 + uVar10;
      if (uVar21 <= uVar12 + uVar10) {
        uVar9 = uVar21;
      }
      *(uint *)(iVar17 + 0xd4) = uVar9;
      uVar12 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                uVar14 >> 0x18) << uVar20) >> (0x20 - uVar10 & 0xff);
    }
    else {
      uVar14 = *puVar22;
      uVar6 = iVar16 - 0xf;
      uVar10 = uVar12 + 0x10;
      if (uVar21 <= uVar12 + 0x10) {
        uVar10 = uVar21;
      }
      *(uint *)(iVar17 + 0xd4) = uVar10;
      uVar12 = *(uint *)((int)puVar18 + (uVar10 >> 3));
      uVar9 = uVar10 + uVar6;
      if (uVar21 <= uVar10 + uVar6) {
        uVar9 = uVar21;
      }
      *(uint *)(iVar17 + 0xd4) = uVar9;
      uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                uVar12 >> 0x18) << (uVar10 & 7)) >> (0x20 - uVar6 & 0xff) |
               (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                 uVar14 >> 0x18) << uVar20) >> 0x10) << (uVar6 & 0xff);
    }
    uVar20 = *(uint *)(iVar17 + 0xd4);
    *(uint *)(param_2 + 200) = uVar12 - 1;
    uVar12 = uVar20 + 0x10;
    if (uVar21 <= uVar20 + 0x10) {
      uVar12 = uVar21;
    }
    uVar14 = *(uint *)((int)puVar18 + (uVar20 >> 3));
    uVar6 = *(uint *)((int)puVar18 + (uVar12 >> 3));
    uVar10 = *(uint *)(iVar17 + 0xdc);
    iVar13 = LZCOUNT((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                     uVar14 >> 0x18) << (uVar20 & 7) & 0xffff0000 |
                     ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                      uVar6 >> 0x18) << (uVar12 & 7)) >> 0x10 | 1);
    if (iVar13 < (int)-uVar9) {
      uVar12 = 0;
      uVar9 = 0;
      *(undefined4 *)(iVar17 + 0xd4) = 0;
      puVar22 = puVar18;
      if (iVar13 + 1U < 0x1a) goto LAB_001c7150;
LAB_001c769c:
      uVar6 = *puVar22;
      uVar14 = iVar13 - 0xf;
      uVar20 = uVar9 + 0x10;
      if (uVar10 <= uVar9 + 0x10) {
        uVar20 = uVar10;
      }
      *(uint *)(iVar17 + 0xd4) = uVar20;
      uVar9 = *(uint *)((int)puVar18 + (uVar20 >> 3));
      if (uVar14 + uVar20 <= uVar10) {
        uVar10 = uVar14 + uVar20;
      }
      *(uint *)(iVar17 + 0xd4) = uVar10;
      uVar12 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                uVar9 >> 0x18) << (uVar20 & 7)) >> (0x20 - uVar14 & 0xff) |
               (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                 uVar6 >> 0x18) << uVar12) >> 0x10) << (uVar14 & 0xff);
    }
    else {
      iVar16 = uVar10 - uVar9;
      if (iVar13 < iVar16) {
        iVar16 = iVar13;
      }
      uVar9 = uVar9 + iVar16;
      uVar12 = uVar9 & 7;
      *(uint *)(iVar17 + 0xd4) = uVar9;
      puVar22 = (uint *)((int)puVar18 + (uVar9 >> 3));
      if (0x19 < iVar13 + 1U) goto LAB_001c769c;
LAB_001c7150:
      uVar20 = *puVar22;
      uVar9 = uVar9 + iVar13 + 1;
      if (uVar9 <= uVar10) {
        uVar10 = uVar9;
      }
      *(uint *)(iVar17 + 0xd4) = uVar10;
      uVar12 = ((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                uVar20 >> 0x18) << uVar12) >> (0x20U - (iVar13 + 1) & 0xff);
    }
    *(uint *)(param_2 + 0xcc) = uVar12 - 1;
  }
  uVar9 = uVar10 >> 3;
  uVar12 = uVar10 & 7;
  uVar20 = ((uint)*(byte *)((int)puVar18 + uVar9) << uVar12 & 0xff) >> 7;
  if ((int)uVar10 < (int)uVar21) {
    uVar14 = uVar10 + 1;
    *(uint *)(iVar17 + 0xd4) = uVar14;
    *(uint *)(param_2 + 0xd0) = uVar20;
    uVar12 = uVar14 & 7;
    uVar9 = uVar14 >> 3;
    uVar20 = ((uint)*(byte *)((int)puVar18 + uVar9) << uVar12 & 0xff) >> 7;
    if ((int)uVar21 <= (int)uVar14) goto LAB_001c66ac;
    uVar14 = uVar10 + 2;
    *(uint *)(iVar17 + 0xd4) = uVar14;
    *(uint *)(param_2 + 0xd4) = uVar20;
    uVar12 = uVar14 & 7;
    uVar20 = uVar14 >> 3;
    if ((int)uVar14 < (int)uVar21) {
      uVar14 = uVar10 + 3;
    }
    uVar12 = (uint)*(byte *)((int)puVar18 + uVar20) << uVar12;
  }
  else {
    *(uint *)(iVar17 + 0xd4) = uVar10;
    *(uint *)(param_2 + 0xd0) = uVar20;
    uVar20 = ((uint)*(byte *)((int)puVar18 + uVar9) << uVar12 & 0xff) >> 7;
    uVar14 = uVar10;
LAB_001c66ac:
    *(uint *)(iVar17 + 0xd4) = uVar14;
    *(uint *)(param_2 + 0xd4) = uVar20;
    uVar12 = (uint)*(byte *)((int)puVar18 + uVar9) << uVar12;
  }
  *(uint *)(iVar17 + 0xd4) = uVar14;
  iVar13 = *(int *)(iVar17 + 0xd8);
  *(uint *)(param_2 + 0xd8) = (uVar12 & 0xff) >> 7;
  uVar20 = *(uint *)(iVar17 + 0xd4);
  uVar12 = uVar20 & 7;
  puVar22 = (uint *)((int)puVar18 + (uVar20 >> 3));
  if (((int)(iVar13 - uVar20) < 0x44) ||
     (uVar10 = *puVar22,
     ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18
      ) << uVar12) >> 0xb != 0x100000)) {
    uVar10 = *puVar22;
    uVar9 = uVar20;
    if ((int)uVar20 < (int)uVar21) {
      uVar9 = uVar20 + 1;
    }
    *(uint *)(iVar17 + 0xd4) = uVar9;
    uVar10 = (uint)(byte)uVar10 << uVar12;
    if ((int)uVar20 < (int)uVar21) {
      puVar22 = (uint *)((int)puVar18 + (uVar9 >> 3));
      uVar12 = uVar9 & 7;
      uVar20 = uVar9;
    }
    *(uint *)(param_2 + 0xdc) = (uVar10 & 0xff) >> 7;
  }
  else {
    *(undefined4 *)(param_2 + 0xdc) = 0;
    av_log(*(undefined4 *)(param_1 + 4),0x18,"Invalid default display window\n");
    uVar9 = *(uint *)(iVar17 + 0xd4);
    puVar18 = *(uint **)(iVar17 + 0xcc);
    uVar21 = *(uint *)(iVar17 + 0xdc);
    uVar12 = uVar9 & 7;
    puVar22 = (uint *)((int)puVar18 + (uVar9 >> 3));
    uVar20 = uVar9;
  }
  uVar4 = *(undefined4 *)(iVar17 + 0xcc);
  uVar7 = *(undefined4 *)(iVar17 + 0xd0);
  uVar11 = *(undefined4 *)(iVar17 + 0xd4);
  uVar15 = *(undefined4 *)(iVar17 + 0xd8);
  uVar5 = *(undefined4 *)(iVar17 + 0xdc);
  if (*(int *)(param_2 + 0xdc) != 0) {
    uVar10 = *puVar22;
    uVar20 = uVar9 + 0x10;
    if (uVar21 <= uVar9 + 0x10) {
      uVar20 = uVar21;
    }
    uVar14 = *(uint *)((int)puVar18 + (uVar20 >> 3));
    iVar13 = LZCOUNT((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                     uVar10 >> 0x18) << uVar12 & 0xffff0000 |
                     ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8
                      | uVar14 >> 0x18) << (uVar20 & 7)) >> 0x10 | 1);
    if (iVar13 < (int)-uVar9) {
      uVar12 = 0;
      uVar9 = 0;
      puVar22 = puVar18;
    }
    else {
      iVar16 = uVar21 - uVar9;
      if (iVar13 < iVar16) {
        iVar16 = iVar13;
      }
      uVar9 = uVar9 + iVar16;
      uVar12 = uVar9 & 7;
      puVar22 = (uint *)((int)puVar18 + (uVar9 >> 3));
    }
    uVar20 = iVar13 + 1;
    *(uint *)(iVar17 + 0xd4) = uVar9;
    if (uVar20 < 0x1a) {
      uVar10 = *puVar22;
      uVar6 = uVar9 + uVar20;
      if (uVar21 <= uVar9 + uVar20) {
        uVar6 = uVar21;
      }
      *(uint *)(iVar17 + 0xd4) = uVar6;
      uVar12 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) << uVar12) >> (0x20 - uVar20 & 0xff);
    }
    else {
      uVar10 = *puVar22;
      uVar14 = iVar13 - 0xf;
      uVar20 = uVar9 + 0x10;
      if (uVar21 <= uVar9 + 0x10) {
        uVar20 = uVar21;
      }
      *(uint *)(iVar17 + 0xd4) = uVar20;
      uVar9 = *(uint *)((int)puVar18 + (uVar20 >> 3));
      uVar6 = uVar20 + uVar14;
      if (uVar21 <= uVar20 + uVar14) {
        uVar6 = uVar21;
      }
      *(uint *)(iVar17 + 0xd4) = uVar6;
      uVar12 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                uVar9 >> 0x18) << (uVar20 & 7)) >> (0x20 - uVar14 & 0xff) |
               (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18) << uVar12) >> 0x10) << (uVar14 & 0xff);
    }
    uVar20 = *(uint *)(iVar17 + 0xd4);
    *(uint *)(param_2 + 0xe0) = (uVar12 - 1) * 2;
    if (uVar20 + 0x10 <= uVar21) {
      uVar21 = uVar20 + 0x10;
    }
    uVar10 = *(uint *)((int)puVar18 + (uVar20 >> 3));
    uVar12 = *(uint *)(iVar17 + 0xdc);
    uVar9 = *(uint *)((int)puVar18 + (uVar21 >> 3));
    iVar13 = LZCOUNT((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                     uVar10 >> 0x18) << (uVar20 & 7) & 0xffff0000 |
                     ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                      uVar9 >> 0x18) << (uVar21 & 7)) >> 0x10 | 1);
    if (iVar13 < (int)-uVar6) {
      uVar20 = 0;
      uVar6 = 0;
      *(undefined4 *)(iVar17 + 0xd4) = 0;
      puVar22 = puVar18;
      if (iVar13 + 1U < 0x1a) goto LAB_001c6e8a;
LAB_001c7624:
      uVar21 = *puVar22;
      uVar9 = iVar13 - 0xf;
      uVar10 = uVar6 + 0x10;
      if (uVar12 <= uVar6 + 0x10) {
        uVar10 = uVar12;
      }
      *(uint *)(iVar17 + 0xd4) = uVar10;
      uVar14 = *(uint *)((int)puVar18 + (uVar10 >> 3));
      uVar6 = uVar10 + uVar9;
      if (uVar12 <= uVar10 + uVar9) {
        uVar6 = uVar12;
      }
      *(uint *)(iVar17 + 0xd4) = uVar6;
      uVar20 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                uVar14 >> 0x18) << (uVar10 & 7)) >> (0x20 - uVar9 & 0xff) |
               (((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                 uVar21 >> 0x18) << uVar20) >> 0x10) << (uVar9 & 0xff);
    }
    else {
      iVar16 = uVar12 - uVar6;
      if (iVar13 < iVar16) {
        iVar16 = iVar13;
      }
      uVar6 = uVar6 + iVar16;
      uVar20 = uVar6 & 7;
      *(uint *)(iVar17 + 0xd4) = uVar6;
      puVar22 = (uint *)((int)puVar18 + (uVar6 >> 3));
      if (0x19 < iVar13 + 1U) goto LAB_001c7624;
LAB_001c6e8a:
      uVar10 = *puVar22;
      uVar6 = uVar6 + iVar13 + 1;
      if (uVar12 <= uVar6) {
        uVar6 = uVar12;
      }
      *(uint *)(iVar17 + 0xd4) = uVar6;
      uVar20 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) << uVar20) >> (0x20U - (iVar13 + 1) & 0xff);
    }
    uVar10 = *(uint *)(iVar17 + 0xd4);
    *(uint *)(param_2 + 0xe4) = (uVar20 - 1) * 2;
    if (uVar10 + 0x10 <= uVar12) {
      uVar12 = uVar10 + 0x10;
    }
    uVar21 = *(uint *)((int)puVar18 + (uVar10 >> 3));
    uVar9 = *(uint *)((int)puVar18 + (uVar12 >> 3));
    uVar20 = *(uint *)(iVar17 + 0xdc);
    iVar13 = LZCOUNT((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                     uVar21 >> 0x18) << (uVar10 & 7) & 0xffff0000 |
                     ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                      uVar9 >> 0x18) << (uVar12 & 7)) >> 0x10 | 1);
    if (iVar13 < (int)-uVar6) {
      uVar12 = 0;
      uVar6 = 0;
      *(undefined4 *)(iVar17 + 0xd4) = 0;
      puVar22 = puVar18;
      if (iVar13 + 1U < 0x1a) goto LAB_001c6f1c;
LAB_001c75c2:
      uVar21 = *puVar22;
      uVar9 = iVar13 - 0xf;
      uVar10 = uVar6 + 0x10;
      if (uVar20 <= uVar6 + 0x10) {
        uVar10 = uVar20;
      }
      *(uint *)(iVar17 + 0xd4) = uVar10;
      uVar14 = *(uint *)((int)puVar18 + (uVar10 >> 3));
      uVar6 = uVar10 + uVar9;
      if (uVar20 <= uVar10 + uVar9) {
        uVar6 = uVar20;
      }
      *(uint *)(iVar17 + 0xd4) = uVar6;
      uVar12 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                uVar14 >> 0x18) << (uVar10 & 7)) >> (0x20 - uVar9 & 0xff) |
               (((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                 uVar21 >> 0x18) << uVar12) >> 0x10) << (uVar9 & 0xff);
    }
    else {
      iVar16 = uVar20 - uVar6;
      if (iVar13 < iVar16) {
        iVar16 = iVar13;
      }
      uVar6 = uVar6 + iVar16;
      uVar12 = uVar6 & 7;
      *(uint *)(iVar17 + 0xd4) = uVar6;
      puVar22 = (uint *)((int)puVar18 + (uVar6 >> 3));
      if (0x19 < iVar13 + 1U) goto LAB_001c75c2;
LAB_001c6f1c:
      uVar10 = *puVar22;
      uVar6 = iVar13 + 1 + uVar6;
      if (uVar20 <= uVar6) {
        uVar6 = uVar20;
      }
      *(uint *)(iVar17 + 0xd4) = uVar6;
      uVar12 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) << uVar12) >> (0x20U - (iVar13 + 1) & 0xff);
    }
    uVar10 = *(uint *)(iVar17 + 0xd4);
    *(uint *)(param_2 + 0xe8) = (uVar12 - 1) * 2;
    if (uVar10 + 0x10 <= uVar20) {
      uVar20 = uVar10 + 0x10;
    }
    uVar12 = *(uint *)((int)puVar18 + (uVar10 >> 3));
    uVar21 = *(uint *)(iVar17 + 0xdc);
    uVar9 = *(uint *)((int)puVar18 + (uVar20 >> 3));
    iVar13 = LZCOUNT((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                     uVar12 >> 0x18) << (uVar10 & 7) & 0xffff0000 |
                     ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                      uVar9 >> 0x18) << (uVar20 & 7)) >> 0x10 | 1);
    if (iVar13 < (int)-uVar6) {
      uVar12 = 0;
      uVar9 = 0;
      *(undefined4 *)(iVar17 + 0xd4) = 0;
      puVar22 = puVar18;
      if (iVar13 + 1U < 0x1a) goto LAB_001c6fa8;
LAB_001c755e:
      uVar10 = *puVar22;
      uVar14 = iVar13 - 0xf;
      uVar20 = uVar9 + 0x10;
      if (uVar21 <= uVar9 + 0x10) {
        uVar20 = uVar21;
      }
      *(uint *)(iVar17 + 0xd4) = uVar20;
      uVar6 = *(uint *)((int)puVar18 + (uVar20 >> 3));
      uVar9 = uVar20 + uVar14;
      if (uVar21 <= uVar20 + uVar14) {
        uVar9 = uVar21;
      }
      *(uint *)(iVar17 + 0xd4) = uVar9;
      uVar12 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18) << (uVar20 & 7)) >> (0x20 - uVar14 & 0xff) |
               (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18) << uVar12) >> 0x10) << (uVar14 & 0xff);
    }
    else {
      iVar16 = uVar21 - uVar6;
      if (iVar13 < iVar16) {
        iVar16 = iVar13;
      }
      uVar9 = uVar6 + iVar16;
      uVar12 = uVar9 & 7;
      *(uint *)(iVar17 + 0xd4) = uVar9;
      puVar22 = (uint *)((int)puVar18 + (uVar9 >> 3));
      if (0x19 < iVar13 + 1U) goto LAB_001c755e;
LAB_001c6fa8:
      uVar20 = *puVar22;
      uVar9 = uVar9 + iVar13 + 1;
      if (uVar21 <= uVar9) {
        uVar9 = uVar21;
      }
      *(uint *)(iVar17 + 0xd4) = uVar9;
      uVar12 = ((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                uVar20 >> 0x18) << uVar12) >> (0x20U - (iVar13 + 1) & 0xff);
    }
    iVar13 = *(int *)(param_1 + 0x1e58);
    iVar16 = (uVar12 - 1) * 2;
    *(int *)(param_2 + 0xec) = iVar16;
    if ((iVar13 == 0) || (-1 < *(int *)(*(int *)(param_1 + 4) + 0x5c) << 0xf)) {
      puVar22 = (uint *)((int)puVar18 + (uVar9 >> 3));
      uVar12 = uVar9 & 7;
      uVar20 = uVar9;
    }
    else {
      av_log(*(int *)(param_1 + 4),0x30,
             "discarding vui default display window, original values are l:%u r:%u t:%u b:%u\n",
             *(undefined4 *)(param_2 + 0xe0),*(undefined4 *)(param_2 + 0xe4),
             *(undefined4 *)(param_2 + 0xe8),iVar16);
      uVar9 = *(uint *)(iVar17 + 0xd4);
      puVar18 = *(uint **)(iVar17 + 0xcc);
      uVar21 = *(uint *)(iVar17 + 0xdc);
      uVar12 = uVar9 & 7;
      puVar22 = (uint *)((int)puVar18 + (uVar9 >> 3));
      *(undefined4 *)(param_2 + 0xe8) = 0;
      *(undefined4 *)(param_2 + 0xec) = 0;
      *(undefined4 *)(param_2 + 0xe0) = 0;
      *(undefined4 *)(param_2 + 0xe4) = 0;
      uVar20 = uVar9;
    }
  }
  uVar10 = *puVar22;
  if ((int)uVar9 < (int)uVar21) {
    uVar9 = uVar20 + 1;
  }
  *(uint *)(iVar17 + 0xd4) = uVar9;
  iVar13 = -((int)(((uint)(byte)uVar10 << uVar12) << 0x18) >> 0x1f);
  *(int *)(param_2 + 0xf0) = iVar13;
  if (iVar13 == 0) {
    uVar9 = *(uint *)(iVar17 + 0xd4);
  }
  else {
    uVar12 = *(uint *)(iVar17 + 0xd4);
    bVar1 = (int)(*(int *)(iVar17 + 0xd8) - uVar12) < 0x42;
    if (bVar1) {
      av_log(*(undefined4 *)(param_1 + 4),0x18,"Strange VUI timing information, retrying...\n");
      *(undefined4 *)(param_2 + 0xdc) = 0;
      *(undefined4 *)(param_2 + 0xe0) = 0;
      *(undefined4 *)(param_2 + 0xe4) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(param_2 + 0xe8) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(param_2 + 0xec) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)(iVar17 + 0xcc) = uVar4;
      *(undefined4 *)(iVar17 + 0xd0) = uVar7;
      *(undefined4 *)(iVar17 + 0xd4) = uVar11;
      *(undefined4 *)(iVar17 + 0xdc) = uVar5;
      *(undefined4 *)(iVar17 + 0xd8) = uVar15;
      uVar12 = *(uint *)(iVar17 + 0xd4);
      uVar21 = *(uint *)(iVar17 + 0xdc);
      puVar18 = *(uint **)(iVar17 + 0xcc);
    }
    uVar10 = *(uint *)((int)puVar18 + (uVar12 >> 3));
    uVar20 = uVar12 + 0x10;
    if (uVar21 <= uVar12 + 0x10) {
      uVar20 = uVar21;
    }
    *(uint *)(iVar17 + 0xd4) = uVar20;
    uVar14 = *(uint *)((int)puVar18 + (uVar20 >> 3));
    uVar9 = uVar20 + 0x10;
    if (uVar21 <= uVar20 + 0x10) {
      uVar9 = uVar21;
    }
    uVar6 = uVar9 + 0x10;
    if (uVar21 <= uVar9 + 0x10) {
      uVar6 = uVar21;
    }
    *(uint *)(iVar17 + 0xd4) = uVar9;
    uVar10 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
             uVar10 >> 0x18) << (uVar12 & 7) & 0xffff0000 |
             ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
              uVar14 >> 0x18) << (uVar20 & 7)) >> 0x10;
    *(uint *)(param_2 + 0xf4) = uVar10;
    uVar14 = *(uint *)((int)puVar18 + (uVar9 >> 3));
    *(uint *)(iVar17 + 0xd4) = uVar6;
    uVar20 = *(uint *)((int)puVar18 + (uVar6 >> 3));
    uVar12 = uVar6 + 0x10;
    if (uVar21 <= uVar6 + 0x10) {
      uVar12 = uVar21;
    }
    *(uint *)(iVar17 + 0xd4) = uVar12;
    uVar20 = (uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
             uVar14 >> 0x18) << (uVar9 & 7) & 0xffff0000 |
             ((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
              uVar20 >> 0x18) << (uVar6 & 7)) >> 0x10;
    *(uint *)(param_2 + 0xf8) = uVar20;
    if (bVar1) {
      av_log(*(undefined4 *)(param_1 + 4),0x20,"Retry got %i/%i fps\n",uVar20,uVar10);
      uVar12 = *(uint *)(iVar17 + 0xd4);
      puVar18 = *(uint **)(iVar17 + 0xcc);
      uVar21 = *(uint *)(iVar17 + 0xdc);
    }
    uVar20 = uVar12 & 7;
    bVar3 = *(byte *)((int)puVar18 + (uVar12 >> 3));
    if ((int)uVar12 < (int)uVar21) {
      uVar12 = uVar12 + 1;
    }
    *(uint *)(iVar17 + 0xd4) = uVar12;
    iVar13 = -((int)(((uint)bVar3 << uVar20) << 0x18) >> 0x1f);
    *(int *)(param_2 + 0xfc) = iVar13;
    if (iVar13 == 0) {
      uVar9 = *(uint *)(iVar17 + 0xd4);
    }
    else {
      uVar10 = *(uint *)((int)puVar18 + (uVar12 >> 3));
      uVar20 = uVar12 + 0x10;
      if (uVar21 <= uVar12 + 0x10) {
        uVar20 = uVar21;
      }
      iVar13 = *(int *)(iVar17 + 0xd4);
      uVar14 = *(uint *)((int)puVar18 + (uVar20 >> 3));
      uVar9 = *(uint *)(iVar17 + 0xdc);
      iVar16 = LZCOUNT((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8
                       | uVar10 >> 0x18) << (uVar12 & 7) & 0xffff0000 |
                       ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                         (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar20 & 7)) >> 0x10 | 1
                      );
      if (iVar16 < -iVar13) {
        uVar12 = 0;
        uVar20 = 0;
        puVar22 = puVar18;
      }
      else {
        iVar8 = uVar9 - iVar13;
        if (iVar16 < iVar8) {
          iVar8 = iVar16;
        }
        uVar20 = iVar13 + iVar8;
        uVar12 = uVar20 & 7;
        puVar22 = (uint *)((int)puVar18 + (uVar20 >> 3));
      }
      uVar10 = iVar16 + 1;
      *(uint *)(iVar17 + 0xd4) = uVar20;
      if (uVar10 < 0x1a) {
        uVar14 = *puVar22;
        if (uVar20 + uVar10 <= uVar9) {
          uVar9 = uVar20 + uVar10;
        }
        *(uint *)(iVar17 + 0xd4) = uVar9;
        uVar12 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                  uVar14 >> 0x18) << uVar12) >> (0x20 - uVar10 & 0xff);
      }
      else {
        uVar14 = *puVar22;
        uVar6 = iVar16 - 0xf;
        uVar10 = uVar20 + 0x10;
        if (uVar9 <= uVar20 + 0x10) {
          uVar10 = uVar9;
        }
        *(uint *)(iVar17 + 0xd4) = uVar10;
        uVar20 = *(uint *)((int)puVar18 + (uVar10 >> 3));
        if (uVar10 + uVar6 <= uVar9) {
          uVar9 = uVar10 + uVar6;
        }
        *(uint *)(iVar17 + 0xd4) = uVar9;
        uVar12 = ((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                  uVar20 >> 0x18) << (uVar10 & 7)) >> (0x20 - uVar6 & 0xff) |
                 (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                   uVar14 >> 0x18) << uVar12) >> 0x10) << (uVar6 & 0xff);
      }
      *(uint *)(param_2 + 0x100) = uVar12 - 1;
    }
    uVar12 = uVar9 & 7;
    bVar3 = *(byte *)((int)puVar18 + (uVar9 >> 3));
    if ((int)uVar9 < (int)uVar21) {
      uVar9 = uVar9 + 1;
    }
    *(uint *)(iVar17 + 0xd4) = uVar9;
    iVar13 = -((int)(((uint)bVar3 << uVar12) << 0x18) >> 0x1f);
    *(int *)(param_2 + 0x104) = iVar13;
    if (iVar13 == 0) {
      uVar21 = *(uint *)(iVar17 + 0xdc);
    }
    else {
      FUN_001c5d50(param_1,1,*(undefined4 *)(param_2 + 0x48));
      uVar9 = *(uint *)(iVar17 + 0xd4);
      puVar18 = *(uint **)(iVar17 + 0xcc);
      uVar21 = *(uint *)(iVar17 + 0xdc);
    }
  }
  uVar12 = uVar9 >> 3;
  uVar20 = uVar9 & 7;
  iVar13 = -((int)(((uint)*(byte *)((int)puVar18 + uVar12) << uVar20) << 0x18) >> 0x1f);
  if ((int)uVar9 < (int)uVar21) {
    uVar10 = uVar9 + 1;
    *(uint *)(iVar17 + 0xd4) = uVar10;
    *(int *)(param_2 + 0x108) = iVar13;
    if (iVar13 == 0) {
      return;
    }
    uVar12 = uVar10 >> 3;
    uVar20 = uVar10 & 7;
    uVar14 = ((uint)*(byte *)((int)puVar18 + uVar12) << uVar20 & 0xff) >> 7;
    if ((int)uVar21 <= (int)uVar10) goto LAB_001c6d1a;
    uVar10 = uVar9 + 2;
    *(uint *)(iVar17 + 0xd4) = uVar10;
    *(uint *)(param_2 + 0x10c) = uVar14;
    uVar20 = uVar10 & 7;
    puVar22 = (uint *)((int)puVar18 + (uVar10 >> 3));
    uVar12 = ((uint)*(byte *)((int)puVar18 + (uVar10 >> 3)) << uVar20 & 0xff) >> 7;
    if ((int)uVar10 < (int)uVar21) {
      uVar14 = uVar9 + 3;
      *(uint *)(iVar17 + 0xd4) = uVar14;
      *(uint *)(param_2 + 0x110) = uVar12;
      uVar12 = uVar14 >> 3;
      uVar20 = uVar14 & 7;
      if ((int)uVar14 < (int)uVar21) {
        uVar9 = uVar9 + 4;
      }
      pbVar2 = (byte *)((int)puVar18 + uVar12);
      uVar10 = uVar14;
      if ((int)uVar14 < (int)uVar21) {
        uVar12 = uVar9 >> 3;
        uVar10 = uVar9;
      }
      puVar22 = (uint *)((int)puVar18 + uVar12);
      uVar12 = uVar14;
      if ((int)uVar14 < (int)uVar21) {
        uVar12 = uVar10;
      }
      uVar9 = (uint)*pbVar2 << uVar20;
      if ((int)uVar14 < (int)uVar21) {
        uVar20 = uVar10 & 7;
      }
      goto LAB_001c67f2;
    }
  }
  else {
    *(uint *)(iVar17 + 0xd4) = uVar9;
    *(int *)(param_2 + 0x108) = iVar13;
    if (iVar13 == 0) {
      return;
    }
    uVar14 = ((uint)*(byte *)((int)puVar18 + uVar12) << uVar20 & 0xff) >> 7;
    uVar10 = uVar9;
LAB_001c6d1a:
    puVar22 = (uint *)((int)puVar18 + uVar12);
    *(uint *)(iVar17 + 0xd4) = uVar10;
    *(uint *)(param_2 + 0x10c) = uVar14;
    uVar12 = ((uint)(byte)*puVar22 << uVar20 & 0xff) >> 7;
  }
  *(uint *)(iVar17 + 0xd4) = uVar10;
  *(uint *)(param_2 + 0x110) = uVar12;
  uVar9 = (uint)(byte)*puVar22 << uVar20;
  uVar12 = uVar10;
LAB_001c67f2:
  *(uint *)(iVar17 + 0xd4) = uVar12;
  *(uint *)(param_2 + 0x114) = (uVar9 & 0xff) >> 7;
  uVar12 = *puVar22;
  if (uVar10 + 0x10 <= uVar21) {
    uVar21 = uVar10 + 0x10;
  }
  iVar13 = *(int *)(iVar17 + 0xd4);
  uVar9 = *(uint *)((int)puVar18 + (uVar21 >> 3));
  uVar10 = *(uint *)(iVar17 + 0xdc);
  iVar16 = LZCOUNT((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                   uVar12 >> 0x18) << uVar20 & 0xffff0000 |
                   ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                    uVar9 >> 0x18) << (uVar21 & 7)) >> 0x10 | 1);
  if (iVar16 < -iVar13) {
    uVar20 = 0;
    uVar12 = 0;
    *(undefined4 *)(iVar17 + 0xd4) = 0;
    puVar22 = puVar18;
  }
  else {
    iVar8 = uVar10 - iVar13;
    if (iVar16 < iVar8) {
      iVar8 = iVar16;
    }
    uVar12 = iVar13 + iVar8;
    uVar20 = uVar12 & 7;
    *(uint *)(iVar17 + 0xd4) = uVar12;
    puVar22 = (uint *)((int)puVar18 + (uVar12 >> 3));
  }
  if (iVar16 + 1U < 0x1a) {
    uVar21 = *puVar22;
    uVar12 = uVar12 + iVar16 + 1;
    if (uVar10 <= uVar12) {
      uVar12 = uVar10;
    }
    *(uint *)(iVar17 + 0xd4) = uVar12;
    uVar20 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
              uVar21 >> 0x18) << uVar20) >> (0x20U - (iVar16 + 1) & 0xff);
  }
  else {
    uVar9 = *puVar22;
    uVar14 = iVar16 - 0xf;
    uVar21 = uVar12 + 0x10;
    if (uVar10 <= uVar12 + 0x10) {
      uVar21 = uVar10;
    }
    *(uint *)(iVar17 + 0xd4) = uVar21;
    uVar6 = *(uint *)((int)puVar18 + (uVar21 >> 3));
    uVar12 = uVar21 + uVar14;
    if (uVar10 <= uVar21 + uVar14) {
      uVar12 = uVar10;
    }
    *(uint *)(iVar17 + 0xd4) = uVar12;
    uVar20 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18) << (uVar21 & 7)) >> (0x20 - uVar14 & 0xff) |
             (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18) << uVar20) >> 0x10) << (uVar14 & 0xff);
  }
  uVar21 = *(uint *)(iVar17 + 0xd4);
  *(uint *)(param_2 + 0x118) = uVar20 - 1;
  if (uVar21 + 0x10 <= uVar10) {
    uVar10 = uVar21 + 0x10;
  }
  uVar9 = *(uint *)((int)puVar18 + (uVar21 >> 3));
  uVar14 = *(uint *)((int)puVar18 + (uVar10 >> 3));
  uVar20 = *(uint *)(iVar17 + 0xdc);
  iVar13 = LZCOUNT((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                   uVar9 >> 0x18) << (uVar21 & 7) & 0xffff0000 |
                   ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                    uVar14 >> 0x18) << (uVar10 & 7)) >> 0x10 | 1);
  if (iVar13 < (int)-uVar12) {
    uVar10 = 0;
    uVar12 = 0;
    *(undefined4 *)(iVar17 + 0xd4) = 0;
    puVar22 = puVar18;
  }
  else {
    iVar16 = uVar20 - uVar12;
    if (iVar13 < iVar16) {
      iVar16 = iVar13;
    }
    uVar12 = uVar12 + iVar16;
    uVar10 = uVar12 & 7;
    *(uint *)(iVar17 + 0xd4) = uVar12;
    puVar22 = (uint *)((int)puVar18 + (uVar12 >> 3));
  }
  if (iVar13 + 1U < 0x1a) {
    uVar21 = *puVar22;
    uVar12 = uVar12 + iVar13 + 1;
    if (uVar20 <= uVar12) {
      uVar12 = uVar20;
    }
    *(uint *)(iVar17 + 0xd4) = uVar12;
    uVar10 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
              uVar21 >> 0x18) << uVar10) >> (0x20U - (iVar13 + 1) & 0xff);
  }
  else {
    uVar9 = *puVar22;
    uVar14 = iVar13 - 0xf;
    uVar21 = uVar12 + 0x10;
    if (uVar20 <= uVar12 + 0x10) {
      uVar21 = uVar20;
    }
    *(uint *)(iVar17 + 0xd4) = uVar21;
    uVar6 = *(uint *)((int)puVar18 + (uVar21 >> 3));
    uVar12 = uVar14 + uVar21;
    if (uVar20 <= uVar14 + uVar21) {
      uVar12 = uVar20;
    }
    *(uint *)(iVar17 + 0xd4) = uVar12;
    uVar10 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18) << (uVar21 & 7)) >> (0x20 - uVar14 & 0xff) |
             (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18) << uVar10) >> 0x10) << (uVar14 & 0xff);
  }
  uVar21 = *(uint *)(iVar17 + 0xd4);
  *(uint *)(param_2 + 0x11c) = uVar10 - 1;
  if (uVar21 + 0x10 <= uVar20) {
    uVar20 = uVar21 + 0x10;
  }
  uVar14 = *(uint *)((int)puVar18 + (uVar21 >> 3));
  uVar10 = *(uint *)(iVar17 + 0xdc);
  uVar9 = *(uint *)((int)puVar18 + (uVar20 >> 3));
  iVar13 = LZCOUNT((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                   uVar14 >> 0x18) << (uVar21 & 7) & 0xffff0000 |
                   ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                    uVar9 >> 0x18) << (uVar20 & 7)) >> 0x10 | 1);
  if (iVar13 < (int)-uVar12) {
    uVar20 = 0;
    uVar12 = 0;
    *(undefined4 *)(iVar17 + 0xd4) = 0;
    puVar22 = puVar18;
  }
  else {
    iVar16 = uVar10 - uVar12;
    if (iVar13 < iVar16) {
      iVar16 = iVar13;
    }
    uVar12 = uVar12 + iVar16;
    uVar20 = uVar12 & 7;
    *(uint *)(iVar17 + 0xd4) = uVar12;
    puVar22 = (uint *)((int)puVar18 + (uVar12 >> 3));
  }
  if (iVar13 + 1U < 0x1a) {
    uVar21 = *puVar22;
    uVar12 = uVar12 + iVar13 + 1;
    if (uVar10 <= uVar12) {
      uVar12 = uVar10;
    }
    *(uint *)(iVar17 + 0xd4) = uVar12;
    uVar20 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
              uVar21 >> 0x18) << uVar20) >> (0x20U - (iVar13 + 1) & 0xff);
  }
  else {
    uVar9 = *puVar22;
    uVar14 = iVar13 - 0xf;
    uVar21 = uVar12 + 0x10;
    if (uVar10 <= uVar12 + 0x10) {
      uVar21 = uVar10;
    }
    *(uint *)(iVar17 + 0xd4) = uVar21;
    uVar6 = *(uint *)((int)puVar18 + (uVar21 >> 3));
    uVar12 = uVar21 + uVar14;
    if (uVar10 <= uVar21 + uVar14) {
      uVar12 = uVar10;
    }
    *(uint *)(iVar17 + 0xd4) = uVar12;
    uVar20 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18) << (uVar21 & 7)) >> (0x20 - uVar14 & 0xff) |
             (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18) << uVar20) >> 0x10) << (uVar14 & 0xff);
  }
  uVar21 = *(uint *)(iVar17 + 0xd4);
  *(uint *)(param_2 + 0x120) = uVar20 - 1;
  if (uVar21 + 0x10 <= uVar10) {
    uVar10 = uVar21 + 0x10;
  }
  uVar9 = *(uint *)((int)puVar18 + (uVar21 >> 3));
  uVar20 = *(uint *)(iVar17 + 0xdc);
  uVar14 = *(uint *)((int)puVar18 + (uVar10 >> 3));
  iVar13 = LZCOUNT((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                   uVar9 >> 0x18) << (uVar21 & 7) & 0xffff0000 |
                   ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                    uVar14 >> 0x18) << (uVar10 & 7)) >> 0x10 | 1);
  if (iVar13 < (int)-uVar12) {
    uVar10 = 0;
    uVar12 = 0;
    *(undefined4 *)(iVar17 + 0xd4) = 0;
    puVar22 = puVar18;
  }
  else {
    iVar16 = uVar20 - uVar12;
    if (iVar13 < iVar16) {
      iVar16 = iVar13;
    }
    uVar12 = uVar12 + iVar16;
    uVar10 = uVar12 & 7;
    *(uint *)(iVar17 + 0xd4) = uVar12;
    puVar22 = (uint *)((int)puVar18 + (uVar12 >> 3));
  }
  if (iVar13 + 1U < 0x1a) {
    uVar21 = *puVar22;
    uVar12 = iVar13 + 1 + uVar12;
    if (uVar20 <= uVar12) {
      uVar12 = uVar20;
    }
    *(uint *)(iVar17 + 0xd4) = uVar12;
    uVar10 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
              uVar21 >> 0x18) << uVar10) >> (0x20U - (iVar13 + 1) & 0xff);
  }
  else {
    uVar9 = *puVar22;
    uVar14 = iVar13 - 0xf;
    uVar21 = uVar12 + 0x10;
    if (uVar20 <= uVar12 + 0x10) {
      uVar21 = uVar20;
    }
    *(uint *)(iVar17 + 0xd4) = uVar21;
    uVar6 = *(uint *)((int)puVar18 + (uVar21 >> 3));
    uVar12 = uVar14 + uVar21;
    if (uVar20 <= uVar14 + uVar21) {
      uVar12 = uVar20;
    }
    *(uint *)(iVar17 + 0xd4) = uVar12;
    uVar10 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18) << (uVar21 & 7)) >> (0x20 - uVar14 & 0xff) |
             (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18) << uVar10) >> 0x10) << (uVar14 & 0xff);
  }
  uVar21 = *(uint *)(iVar17 + 0xd4);
  *(uint *)(param_2 + 0x124) = uVar10 - 1;
  if (uVar21 + 0x10 <= uVar20) {
    uVar20 = uVar21 + 0x10;
  }
  uVar9 = *(uint *)((int)puVar18 + (uVar21 >> 3));
  uVar14 = *(uint *)((int)puVar18 + (uVar20 >> 3));
  uVar10 = *(uint *)(iVar17 + 0xdc);
  iVar13 = LZCOUNT((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                   uVar9 >> 0x18) << (uVar21 & 7) & 0xffff0000 |
                   ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                    uVar14 >> 0x18) << (uVar20 & 7)) >> 0x10 | 1);
  if (iVar13 < (int)-uVar12) {
    uVar20 = 0;
    uVar12 = 0;
    *(undefined4 *)(iVar17 + 0xd4) = 0;
    puVar22 = puVar18;
  }
  else {
    iVar16 = uVar10 - uVar12;
    if (iVar13 < iVar16) {
      iVar16 = iVar13;
    }
    uVar12 = uVar12 + iVar16;
    uVar20 = uVar12 & 7;
    *(uint *)(iVar17 + 0xd4) = uVar12;
    puVar22 = (uint *)((int)puVar18 + (uVar12 >> 3));
  }
  if (iVar13 + 1U < 0x1a) {
    uVar21 = *puVar22;
    uVar12 = uVar12 + iVar13 + 1;
    if (uVar12 <= uVar10) {
      uVar10 = uVar12;
    }
    *(uint *)(iVar17 + 0xd4) = uVar10;
    uVar12 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
              uVar21 >> 0x18) << uVar20) >> (0x20U - (iVar13 + 1) & 0xff);
  }
  else {
    uVar9 = *puVar22;
    uVar14 = iVar13 - 0xf;
    uVar21 = uVar12 + 0x10;
    if (uVar10 <= uVar12 + 0x10) {
      uVar21 = uVar10;
    }
    *(uint *)(iVar17 + 0xd4) = uVar21;
    uVar12 = *(uint *)((int)puVar18 + (uVar21 >> 3));
    if (uVar21 + uVar14 <= uVar10) {
      uVar10 = uVar21 + uVar14;
    }
    *(uint *)(iVar17 + 0xd4) = uVar10;
    uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
              uVar12 >> 0x18) << (uVar21 & 7)) >> (0x20 - uVar14 & 0xff) |
             (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18) << uVar20) >> 0x10) << (uVar14 & 0xff);
  }
  *(uint *)(param_2 + 0x128) = uVar12 - 1;
  return;
}
