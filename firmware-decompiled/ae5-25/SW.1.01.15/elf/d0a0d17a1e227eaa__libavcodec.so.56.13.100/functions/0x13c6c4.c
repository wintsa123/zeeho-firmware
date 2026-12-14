// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 LZCOUNT、av_log、av_mallocz、overflow、av_free，使用字符串 "pps_id %u out of range "，并访问全局量 DAT_0043feb8，根据条件分支处理。
// 名称：FUN_0013c6c4
// 地址：0x13c6c4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0013c6c4(int param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  int iVar17;
  undefined *puVar18;
  int iVar19;
  uint uVar20;
  char *pcVar21;
  undefined1 *puVar22;
  char *pcVar23;
  undefined *puVar24;
  uint local_3c;

  uVar9 = *(uint *)(param_1 + 0x4f0);
  uVar16 = *(uint *)(param_1 + 0x4f8);
  uVar11 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar9 >> 3));
  uVar11 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
           uVar11 >> 0x18) << (uVar9 & 7);
  if (uVar11 < 0x8000000) {
    uVar12 = (0x1f - LZCOUNT(uVar11 | 1)) * 2 - 0x1f;
    uVar9 = (uVar9 + 0x20) - uVar12;
    local_3c = (uVar11 >> (uVar12 & 0xff)) - 1;
    if (uVar16 <= uVar9) {
      uVar9 = uVar16;
    }
    *(uint *)(param_1 + 0x4f0) = uVar9;
    if (0xff < local_3c) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"pps_id %u out of range\n");
      return 0xbebbb1b7;
    }
  }
  else {
    if (uVar9 + (byte)(&DAT_0043feb8)[uVar11 >> 0x17] <= uVar16) {
      uVar16 = uVar9 + (byte)(&DAT_0043feb8)[uVar11 >> 0x17];
    }
    *(uint *)(param_1 + 0x4f0) = uVar16;
    local_3c = (uint)(byte)(&DAT_0043fcb8)[uVar11 >> 0x17];
  }
  puVar4 = (uint *)av_mallocz(0x2d8);
  if (puVar4 == (uint *)0x0) {
    return 0xfffffff4;
  }
  uVar11 = *(uint *)(param_1 + 0x4f0);
  iVar17 = *(int *)(param_1 + 0x4e8);
  uVar9 = *(uint *)(param_1 + 0x4f8);
  uVar16 = *(uint *)(iVar17 + (uVar11 >> 3));
  uVar12 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
            uVar16 >> 0x18) << (uVar11 & 7)) >> 0x17;
  uVar16 = uVar11 + (byte)(&DAT_0043feb8)[uVar12];
  if (uVar9 <= uVar11 + (byte)(&DAT_0043feb8)[uVar12]) {
    uVar16 = uVar9;
  }
  *(uint *)(param_1 + 0x4f0) = uVar16;
  uVar11 = (uint)(byte)(&DAT_0043fcb8)[uVar12];
  *puVar4 = uVar11;
  if ((0x1f < uVar11) || (iVar5 = *(int *)(param_1 + (uVar11 + 0x19b34) * 4 + 4), iVar5 == 0)) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"sps_id %u out of range\n");
    goto LAB_0013cf4e;
  }
  iVar13 = *(int *)(iVar5 + 0x4a0);
  iVar19 = (iVar13 + -8) * 6;
  if (0xe < iVar13) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"Invalid luma bit depth=%d\n");
    goto LAB_0013cf4e;
  }
  if ((iVar13 - 0xbU & 0xfffffffd) == 0) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"Unimplemented luma bit depth=%d\n");
    goto LAB_0013cf4e;
  }
  uVar11 = uVar16 >> 3;
  uVar12 = uVar16 & 7;
  uVar14 = ((uint)*(byte *)(iVar17 + uVar11) << uVar12 & 0xff) >> 7;
  if ((int)uVar16 < (int)uVar9) {
    uVar10 = uVar16 + 1;
    puVar4[1] = uVar14;
    *(uint *)(param_1 + 0x4f0) = uVar10;
    uVar11 = uVar10 >> 3;
    uVar12 = uVar10 & 7;
    if ((int)uVar10 < (int)uVar9) {
      uVar16 = uVar16 + 2;
    }
    pbVar1 = (byte *)(iVar17 + uVar11);
    if ((int)uVar10 < (int)uVar9) {
      uVar11 = uVar16 >> 3;
    }
    else {
      uVar16 = uVar10;
    }
    uVar14 = (uint)*pbVar1 << uVar12;
    if ((int)uVar10 < (int)uVar9) {
      uVar12 = uVar16 & 7;
    }
  }
  else {
    puVar4[1] = uVar14;
    uVar14 = (uint)*(byte *)(iVar17 + uVar11) << uVar12;
  }
  *(uint *)(param_1 + 0x4f0) = uVar16;
  puVar4[2] = (uVar14 & 0xff) >> 7;
  uVar11 = *(uint *)(iVar17 + uVar11);
  uVar12 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
           uVar11 >> 0x18) << uVar12;
  if (uVar12 < 0x8000000) {
    uVar14 = (0x1f - LZCOUNT(uVar12 | 1)) * 2 - 0x1f;
    uVar11 = (uVar16 + 0x20) - uVar14;
    uVar12 = uVar12 >> (uVar14 & 0xff);
    puVar4[3] = uVar12;
    if (uVar9 <= uVar11) {
      uVar11 = uVar9;
    }
    *(uint *)(param_1 + 0x4f0) = uVar11;
    if (1 < (int)uVar12) goto LAB_0013ccb4;
  }
  else {
    bVar2 = (&DAT_0043feb8)[uVar12 >> 0x17];
    bVar3 = (&DAT_0043fcb8)[uVar12 >> 0x17];
    puVar4[3] = bVar3 + 1;
    uVar11 = uVar16 + bVar2;
    if (uVar9 <= uVar16 + bVar2) {
      uVar11 = uVar9;
    }
    *(uint *)(param_1 + 0x4f0) = uVar11;
    if (1 < bVar3 + 1) {
LAB_0013ccb4:
      uVar16 = *(uint *)(iVar17 + (uVar11 >> 3));
      uVar16 = (uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
               uVar16 >> 0x18) << (uVar11 & 7);
      if (uVar16 < 0x8000000) {
        uVar12 = (0x1f - LZCOUNT(uVar16 | 1)) * 2 - 0x1f;
        uVar11 = (uVar11 + 0x20) - uVar12;
        uVar12 = (uVar16 >> (uVar12 & 0xff)) - 1;
        if (uVar11 <= uVar9) {
          uVar9 = uVar11;
        }
        *(uint *)(param_1 + 0x4f0) = uVar9;
      }
      else {
        uVar12 = (uint)(byte)(&DAT_0043fcb8)[uVar16 >> 0x17];
        if (uVar11 + (byte)(&DAT_0043feb8)[uVar16 >> 0x17] <= uVar9) {
          uVar9 = uVar11 + (byte)(&DAT_0043feb8)[uVar16 >> 0x17];
        }
        *(uint *)(param_1 + 0x4f0) = uVar9;
      }
      uVar6 = *(undefined4 *)(param_1 + 4);
      puVar4[4] = uVar12;
      av_log(uVar6,0x10,"FMO not supported\n");
      uVar11 = *(uint *)(param_1 + 0x4f0);
      uVar9 = *(uint *)(param_1 + 0x4f8);
      iVar17 = *(int *)(param_1 + 0x4e8);
    }
  }
  uVar16 = *(uint *)(iVar17 + (uVar11 >> 3));
  uVar16 = (uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
           uVar16 >> 0x18) << (uVar11 & 7);
  if (uVar16 < 0x8000000) {
    uVar14 = (0x1f - LZCOUNT(uVar16 | 1)) * 2 - 0x1f;
    uVar12 = (uVar11 + 0x20) - uVar14;
    uVar14 = (uVar16 >> (uVar14 & 0xff)) - 1;
    if (uVar9 <= uVar12) {
      uVar12 = uVar9;
    }
    *(uint *)(param_1 + 0x4f0) = uVar12;
  }
  else {
    uVar14 = (uint)(byte)(&DAT_0043fcb8)[uVar16 >> 0x17];
    uVar12 = (byte)(&DAT_0043feb8)[uVar16 >> 0x17] + uVar11;
    if (uVar9 <= (byte)(&DAT_0043feb8)[uVar16 >> 0x17] + uVar11) {
      uVar12 = uVar9;
    }
    *(uint *)(param_1 + 0x4f0) = uVar12;
  }
  puVar4[5] = uVar14 + 1;
  uVar16 = *(uint *)(iVar17 + (uVar12 >> 3));
  uVar16 = (uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
           uVar16 >> 0x18) << (uVar12 & 7);
  if (uVar16 < 0x8000000) {
    uVar10 = (0x1f - LZCOUNT(uVar16 | 1)) * 2 - 0x1f;
    uVar11 = (uVar12 + 0x20) - uVar10;
    uVar10 = (uVar16 >> (uVar10 & 0xff)) - 1;
    if (uVar9 <= uVar11) {
      uVar11 = uVar9;
    }
    *(uint *)(param_1 + 0x4f0) = uVar11;
  }
  else {
    uVar10 = (uint)(byte)(&DAT_0043fcb8)[uVar16 >> 0x17];
    uVar11 = (byte)(&DAT_0043feb8)[uVar16 >> 0x17] + uVar12;
    if (uVar9 <= (byte)(&DAT_0043feb8)[uVar16 >> 0x17] + uVar12) {
      uVar11 = uVar9;
    }
    *(uint *)(param_1 + 0x4f0) = uVar11;
  }
  puVar4[6] = uVar10 + 1;
  if ((0x1f < uVar14) || (0x1f < uVar10)) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"reference overflow (pps)\n");
LAB_0013cf4e:
    av_free(puVar4);
    return 0xffffffff;
  }
  uVar16 = uVar11 >> 3;
  uVar14 = uVar11 & 7;
  uVar12 = uVar11;
  if ((int)uVar11 < (int)uVar9) {
    uVar12 = uVar11 + 1;
  }
  bVar2 = *(byte *)(iVar17 + uVar16);
  *(uint *)(param_1 + 0x4f0) = uVar12;
  if ((int)uVar11 < (int)uVar9) {
    uVar16 = uVar12 >> 3;
  }
  uVar10 = (uint)bVar2 << uVar14;
  if ((int)uVar11 < (int)uVar9) {
    uVar14 = uVar12 & 7;
  }
  puVar4[7] = (uVar10 & 0xff) >> 7;
  uVar11 = *(uint *)(iVar17 + uVar16);
  uVar16 = uVar12 + 2;
  if (uVar9 <= uVar12 + 2) {
    uVar16 = uVar9;
  }
  *(uint *)(param_1 + 0x4f0) = uVar16;
  puVar4[8] = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
               uVar11 >> 0x18) << uVar14) >> 0x1e;
  uVar11 = *(uint *)(iVar17 + (uVar16 >> 3));
  uVar11 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
           uVar11 >> 0x18) << (uVar16 & 7);
  if (uVar11 < 0x8000000) {
    uVar16 = uVar16 + LZCOUNT(uVar11 | 1);
    uVar11 = 0x1f - LZCOUNT(uVar11 | 1);
    if (uVar9 <= uVar16) {
      uVar16 = uVar9;
    }
    uVar12 = (0x20 - uVar11) + uVar16;
    uVar14 = *(uint *)(iVar17 + (uVar16 >> 3));
    if (uVar9 <= uVar12) {
      uVar12 = uVar9;
    }
    *(uint *)(param_1 + 0x4f0) = uVar12;
    uVar11 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
              uVar14 >> 0x18) << (uVar16 & 7)) >> (uVar11 & 0xff);
    uVar16 = uVar11 >> 1;
    if ((uVar11 & 1) != 0) {
      uVar16 = -uVar16;
    }
  }
  else {
    uVar12 = uVar16 + (byte)(&DAT_0043feb8)[uVar11 >> 0x17];
    if (uVar9 <= uVar16 + (byte)(&DAT_0043feb8)[uVar11 >> 0x17]) {
      uVar12 = uVar9;
    }
    *(uint *)(param_1 + 0x4f0) = uVar12;
    uVar16 = (uint)(char)(&DAT_0043fab8)[uVar11 >> 0x17];
  }
  puVar4[9] = uVar16 + 0x1a + iVar19;
  uVar16 = *(uint *)(iVar17 + (uVar12 >> 3));
  uVar16 = (uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
           uVar16 >> 0x18) << (uVar12 & 7);
  if (uVar16 < 0x8000000) {
    uVar12 = uVar12 + LZCOUNT(uVar16 | 1);
    uVar16 = 0x1f - LZCOUNT(uVar16 | 1);
    if (uVar9 <= uVar12) {
      uVar12 = uVar9;
    }
    uVar11 = (0x20 - uVar16) + uVar12;
    uVar14 = *(uint *)(iVar17 + (uVar12 >> 3));
    if (uVar9 <= uVar11) {
      uVar11 = uVar9;
    }
    *(uint *)(param_1 + 0x4f0) = uVar11;
    uVar12 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
              uVar14 >> 0x18) << (uVar12 & 7)) >> (uVar16 & 0xff);
    uVar16 = uVar12 >> 1;
    if ((uVar12 & 1) != 0) {
      uVar16 = -uVar16;
    }
  }
  else {
    uVar11 = uVar12 + (byte)(&DAT_0043feb8)[uVar16 >> 0x17];
    if (uVar9 <= uVar12 + (byte)(&DAT_0043feb8)[uVar16 >> 0x17]) {
      uVar11 = uVar9;
    }
    *(uint *)(param_1 + 0x4f0) = uVar11;
    uVar16 = (uint)(char)(&DAT_0043fab8)[uVar16 >> 0x17];
  }
  puVar4[10] = uVar16 + 0x1a + iVar19;
  uVar16 = *(uint *)(iVar17 + (uVar11 >> 3));
  uVar16 = (uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
           uVar16 >> 0x18) << (uVar11 & 7);
  if (uVar16 < 0x8000000) {
    uVar11 = uVar11 + LZCOUNT(uVar16 | 1);
    uVar16 = 0x1f - LZCOUNT(uVar16 | 1);
    if (uVar9 <= uVar11) {
      uVar11 = uVar9;
    }
    uVar12 = (0x20 - uVar16) + uVar11;
    uVar14 = *(uint *)(iVar17 + (uVar11 >> 3));
    if (uVar9 <= uVar12) {
      uVar12 = uVar9;
    }
    *(uint *)(param_1 + 0x4f0) = uVar12;
    uVar11 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
              uVar14 >> 0x18) << (uVar11 & 7)) >> (uVar16 & 0xff);
    uVar16 = uVar11 >> 1;
    if ((uVar11 & 1) != 0) {
      uVar16 = -uVar16;
    }
  }
  else {
    uVar12 = (byte)(&DAT_0043feb8)[uVar16 >> 0x17] + uVar11;
    if (uVar9 <= (byte)(&DAT_0043feb8)[uVar16 >> 0x17] + uVar11) {
      uVar12 = uVar9;
    }
    *(uint *)(param_1 + 0x4f0) = uVar12;
    uVar16 = (uint)(char)(&DAT_0043fab8)[uVar16 >> 0x17];
  }
  uVar11 = uVar12 >> 3;
  puVar4[0xb] = uVar16;
  uVar14 = uVar12 & 7;
  uVar10 = ((uint)*(byte *)(iVar17 + uVar11) << uVar14 & 0xff) >> 7;
  if ((int)uVar12 < (int)uVar9) {
    uVar20 = uVar12 + 1;
    puVar4[0xd] = uVar10;
    *(uint *)(param_1 + 0x4f0) = uVar20;
    uVar14 = uVar20 & 7;
    uVar11 = uVar20 >> 3;
    uVar10 = ((uint)*(byte *)(iVar17 + uVar11) << uVar14 & 0xff) >> 7;
    if ((int)uVar9 <= (int)uVar20) goto LAB_0013cd0a;
    uVar14 = uVar12 + 2;
    puVar4[0xe] = uVar10;
    *(uint *)(param_1 + 0x4f0) = uVar14;
    if ((int)uVar14 < (int)uVar9) {
      uVar20 = uVar12 + 3;
    }
    else {
      uVar20 = uVar14;
    }
    uVar11 = uVar14;
    if ((int)uVar14 < (int)uVar9) {
      uVar11 = uVar20;
    }
    uVar14 = (uint)*(byte *)(iVar17 + (uVar14 >> 3)) << (uVar14 & 7);
  }
  else {
    *(uint *)(param_1 + 0x4f0) = uVar12;
    puVar4[0xd] = uVar10;
    uVar10 = ((uint)*(byte *)(iVar17 + uVar11) << uVar14 & 0xff) >> 7;
    uVar20 = uVar12;
LAB_0013cd0a:
    puVar4[0xe] = uVar10;
    uVar14 = (uint)*(byte *)(iVar17 + uVar11) << uVar14;
    uVar11 = uVar20;
  }
  uVar12 = *puVar4;
  *(uint *)(param_1 + 0x4f0) = uVar11;
  puVar4[0xf] = (uVar14 & 0xff) >> 7;
  *(undefined4 *)(param_1 + 0x67154) = 0xffffffff;
  puVar4[0x10] = 0;
  iVar13 = *(int *)(param_1 + (uVar12 + 0x19b34) * 4 + 4);
  memcpy(puVar4 + 0x11,(void *)(iVar13 + 0x2a0),0x60);
  memcpy(puVar4 + 0x29,(void *)(iVar13 + 0x300),0x180);
  if ((int)(param_2 - uVar11) < 1) {
LAB_0013ca40:
    iVar17 = *(int *)(iVar5 + 0x4a0);
    puVar4[0xc] = uVar16;
    iVar17 = iVar17 + -8;
    iVar5 = iVar17 * 6;
    uVar11 = iVar5 + 0x33;
    uVar9 = uVar16;
    if (-1 < (int)uVar11) {
LAB_0013ca5a:
      puVar7 = (undefined1 *)((int)puVar4 + 0x223);
      puVar22 = (undefined1 *)((int)puVar4 + iVar5 + 599);
      uVar12 = uVar9;
      do {
        while (-1 < (int)uVar12) {
          uVar14 = uVar12;
          if ((int)uVar11 <= (int)uVar12) {
            uVar14 = uVar11;
          }
          puVar7 = puVar7 + 1;
          *puVar7 = (&DAT_0044581c + iVar17 * 0x58)[uVar14];
          uVar12 = uVar12 + 1;
          if (puVar22 == puVar7) goto LAB_0013ca94;
        }
        uVar12 = uVar12 + 1;
        puVar7 = puVar7 + 1;
        *puVar7 = (&DAT_0044581c)[iVar17 * 0x58];
      } while (puVar7 != puVar22);
LAB_0013ca94:
      puVar22 = (undefined1 *)((int)puVar4 + iVar5 + 0x2af);
      puVar7 = (undefined1 *)((int)puVar4 + 0x27b);
      uVar12 = uVar16;
      do {
        while (-1 < (int)uVar12) {
          uVar14 = uVar12;
          if ((int)uVar11 <= (int)uVar12) {
            uVar14 = uVar11;
          }
          puVar7 = puVar7 + 1;
          *puVar7 = (&DAT_0044581c + iVar17 * 0x58)[uVar14];
          uVar12 = uVar12 + 1;
          if (puVar7 == puVar22) goto LAB_0013cac4;
        }
        uVar12 = uVar12 + 1;
        puVar7 = puVar7 + 1;
        *puVar7 = (&DAT_0044581c)[iVar17 * 0x58];
      } while (puVar7 != puVar22);
      goto LAB_0013cac4;
    }
  }
  else {
    uVar16 = *(int *)(iVar13 + 4) - 0x42;
    if (((uVar16 < 0x17) && ((int)((0x400801U >> (uVar16 & 0xff)) << 0x1f) < 0)) &&
       ((*(uint *)(iVar13 + 0x4ac) & 7) != 0)) {
      av_log(*(undefined4 *)(param_1 + 4),0x28,
             "Current profile doesn\'t provide more RBSP data in PPS, skipping\n");
      uVar16 = puVar4[0xb];
      goto LAB_0013ca40;
    }
    bVar2 = *(byte *)(iVar17 + (uVar20 >> 3));
    if ((int)uVar11 < (int)uVar9) {
      uVar11 = uVar20 + 1;
    }
    *(uint *)(param_1 + 0x4f0) = uVar11;
    puVar4[0x10] = ((uint)bVar2 << (uVar20 & 7) & 0xff) >> 7;
    FUN_0013ad94(param_1,iVar13,puVar4 + 0x10,0,puVar4 + 0x11,puVar4 + 0x29);
    uVar9 = *(uint *)(param_1 + 0x4f0);
    uVar16 = *(uint *)(param_1 + 0x4f8);
    uVar11 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar9 >> 3));
    uVar11 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
             uVar11 >> 0x18) << (uVar9 & 7);
    if (uVar11 < 0x8000000) {
      uVar9 = uVar9 + LZCOUNT(uVar11 | 1);
      uVar11 = 0x1f - LZCOUNT(uVar11 | 1);
      if (uVar16 <= uVar9) {
        uVar9 = uVar16;
      }
      uVar14 = (0x20 - uVar11) + uVar9;
      uVar12 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar9 >> 3));
      if (uVar14 <= uVar16) {
        uVar16 = uVar14;
      }
      *(uint *)(param_1 + 0x4f0) = uVar16;
      uVar16 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                uVar12 >> 0x18) << (uVar9 & 7)) >> (uVar11 & 0xff);
      if ((int)(uVar16 << 0x1f) < 0) {
        uVar16 = -(uVar16 >> 1);
      }
      else {
        uVar16 = uVar16 >> 1;
      }
    }
    else {
      if (uVar9 + (byte)(&DAT_0043feb8)[uVar11 >> 0x17] <= uVar16) {
        uVar16 = uVar9 + (byte)(&DAT_0043feb8)[uVar11 >> 0x17];
      }
      *(uint *)(param_1 + 0x4f0) = uVar16;
      uVar16 = (uint)(char)(&DAT_0043fab8)[uVar11 >> 0x17];
    }
    uVar9 = puVar4[0xb];
    iVar17 = *(int *)(iVar5 + 0x4a0);
    puVar4[0xc] = uVar16;
    iVar17 = iVar17 + -8;
    iVar5 = iVar17 * 6;
    uVar11 = iVar5 + 0x33;
    if (-1 < (int)uVar11) goto LAB_0013ca5a;
LAB_0013cac4:
    if (uVar9 != uVar16) {
      puVar4[0xb5] = 1;
    }
  }
  if (-1 < *(int *)(*(int *)(param_1 + 4) + 0x2b0) << 0x1f) goto LAB_0013cb74;
  if (puVar4[1] == 0) {
    pcVar23 = "CAVLC";
  }
  else {
    pcVar23 = "CABAC";
  }
  if (puVar4[7] == 0) {
    pcVar21 = "";
  }
  else {
    pcVar21 = "weighted";
  }
  if (puVar4[0xd] == 0) {
    puVar24 = &DAT_0040159c;
  }
  else {
    puVar24 = &DAT_004455ac;
  }
  if (puVar4[0xe] == 0) {
    pcVar8 = "";
    if (puVar4[0xf] == 0) goto LAB_0013cb2c;
LAB_0013ce22:
    puVar18 = &DAT_004455bc;
    if (puVar4[0x10] != 0) goto LAB_0013ce30;
LAB_0013cb3a:
    pcVar15 = "";
  }
  else {
    pcVar8 = "CONSTR";
    if (puVar4[0xf] != 0) goto LAB_0013ce22;
LAB_0013cb2c:
    puVar18 = &DAT_0040159c;
    if (puVar4[0x10] == 0) goto LAB_0013cb3a;
LAB_0013ce30:
    pcVar15 = "8x8DCT";
  }
  av_log(*(int *)(param_1 + 4),0x30,
         "pps:%u sps:%u %s slice_groups:%d ref:%u/%u %s qp:%d/%d/%d/%d %s %s %s %s\n",local_3c,
         *puVar4,pcVar23,puVar4[3],puVar4[5],puVar4[6],pcVar21,puVar4[9],puVar4[10],uVar9,uVar16,
         puVar24,pcVar8,puVar18,pcVar15);
LAB_0013cb74:
  param_1 = param_1 + local_3c * 4;
  av_free(*(undefined4 *)(param_1 + 0x66d54));
  *(uint **)(param_1 + 0x66d54) = puVar4;
  return 0;
}
