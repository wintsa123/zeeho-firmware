// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、memcmp、av_malloc、LZCOUNT、avpriv_request_sample，使用字符串 "Setup header is too short "，并访问全局量 DAT_00000008，根据条件分支处理。
// 名称：FUN_00374880
// 地址：0x374880
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00374880(int param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 uVar14;
  bool bVar15;

  if ((int)param_3 < 7) {
    av_log(param_1,0x10,"Setup header is too short\n");
    return 0xbebbb1b7;
  }
  if (*param_2 != 5) {
    av_log(param_1,0x10,"Wrong packet type in Setup header\n");
    return 0xbebbb1b7;
  }
  iVar1 = memcmp(param_2 + 1,"vorbis",6);
  if (iVar1 != 0) {
    av_log(param_1,0x10,"Invalid packet signature in Setup header\n");
    return 0xbebbb1b7;
  }
  pbVar2 = (byte *)av_malloc(param_3);
  pbVar7 = param_2 + (int)param_3;
  pbVar3 = pbVar2 + -1;
  if (pbVar2 == (byte *)0x0) {
    av_log(param_1,0x10,"Out of memory\n");
    return 0xfffffff4;
  }
  do {
    pbVar7 = pbVar7 + -1;
    pbVar3 = pbVar3 + 1;
    *pbVar3 = *pbVar7;
  } while (pbVar7 != param_2);
  iVar1 = (int)param_3 * 8;
  pbVar7 = (byte *)((int)param_3 * 8);
  if (iVar1 < 0x7ffffff8) {
    param_3 = pbVar7 + 8;
  }
  pbVar3 = (byte *)0x0;
  pbVar12 = pbVar2;
  if (0x7ffffff7 < iVar1) {
    pbVar7 = (byte *)0x0;
    param_3 = &DAT_00000008;
    pbVar12 = pbVar7;
  }
  do {
    uVar8 = (uint)pbVar3 >> 3;
    uVar4 = (uint)pbVar3 & 7;
    if ((int)pbVar7 - (int)pbVar3 < 0x62) goto LAB_00374912;
    if ((int)pbVar3 < (int)param_3) {
      pbVar3 = pbVar3 + 1;
    }
  } while (-1 < (int)(((uint)pbVar12[uVar8] << uVar4) << 0x18));
  if ((pbVar3 != (byte *)0x0) && (0x60 < (int)pbVar7 - (int)pbVar3)) {
    pbVar9 = (byte *)0x0;
    pbVar6 = pbVar3;
    pbVar10 = pbVar9;
    pbVar13 = pbVar9;
    do {
      pbVar9 = pbVar9 + 1;
      uVar4 = *(uint *)(pbVar12 + ((uint)pbVar6 >> 3));
      pbVar5 = pbVar6 + 8;
      if (param_3 <= pbVar6 + 8) {
        pbVar5 = param_3;
      }
      if (0x3fffffff <
          (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
          ) << ((uint)pbVar6 & 7)) break;
      uVar4 = *(uint *)(pbVar12 + ((uint)pbVar5 >> 3));
      pbVar6 = pbVar5 + 0x10;
      if (param_3 <= pbVar5 + 0x10) {
        pbVar6 = param_3;
      }
      if (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
           uVar4 >> 0x18) << ((uint)pbVar5 & 7)) >> 0x10 != 0) break;
      uVar4 = *(uint *)(pbVar12 + ((uint)pbVar6 >> 3));
      pbVar5 = pbVar6 + 0x10;
      if (param_3 <= pbVar6 + 0x10) {
        pbVar5 = param_3;
      }
      if (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
           uVar4 >> 0x18) << ((uint)pbVar6 & 7)) >> 0x10 != 0) break;
      pbVar6 = pbVar5 + 1;
      if (param_3 <= pbVar5 + 1) {
        pbVar6 = param_3;
      }
      if (pbVar9 == (byte *)0x41) break;
      uVar4 = *(uint *)(pbVar12 + ((uint)pbVar6 >> 3));
      if ((byte *)((((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18) << ((uint)pbVar6 & 7)) >> 0x1a) + 1) == pbVar9) {
        pbVar13 = (byte *)0x1;
        pbVar10 = pbVar9;
      }
    } while (0x60 < (int)pbVar7 - (int)pbVar6);
    if (pbVar13 != (byte *)0x0) {
      uVar14 = 0;
      if ((int)pbVar10 < 3) {
        bVar15 = (int)pbVar3 < 0;
        if (bVar15) {
          pbVar3 = (byte *)0x0;
        }
        *(byte **)(param_1 + 0x118) = pbVar10;
        uVar4 = ((1 << (0x20U - LZCOUNT((uint)(pbVar10 + -1) | 1) & 0xff)) + -1) * 2;
        *(uint *)(param_1 + 0x11c) = uVar4;
        *(uint *)(param_1 + 0x120) = (uVar4 | 1) + 1;
        if (!bVar15) {
LAB_00374a22:
          if ((int)param_3 <= (int)pbVar3) {
            pbVar3 = param_3;
          }
        }
        if (pbVar10 == (byte *)0x0) goto LAB_00374926;
      }
      else {
        avpriv_request_sample
                  (param_1,"%d modes (either a false positive or a sample from an unknown encoder)",
                   pbVar10);
        if (0x3f < (int)pbVar10) {
          uVar14 = 0xbebbb1b7;
          av_log(param_1,0x10,"Unsupported mode count: %d\n");
          goto LAB_00374926;
        }
        *(byte **)(param_1 + 0x118) = pbVar10;
        uVar4 = ((1 << (0x20U - LZCOUNT((uint)(pbVar10 + -1) | 1) & 0xff)) + -1) * 2;
        *(uint *)(param_1 + 0x11c) = uVar4;
        *(uint *)(param_1 + 0x120) = (uVar4 | 1) + 1;
        if (-1 < (int)pbVar3) goto LAB_00374a22;
        pbVar3 = (byte *)0x0;
      }
      puVar11 = (uint *)(param_1 + (int)(pbVar10 + 6) * 4);
      do {
        if ((int)pbVar3 < -0x28) {
          uVar4 = (uint)(*pbVar12 >> 7);
          pbVar3 = pbVar13;
        }
        else {
          if ((int)param_3 - (int)pbVar3 < 0x29) {
            pbVar3 = pbVar3 + ((int)param_3 - (int)pbVar3);
          }
          else {
            pbVar3 = pbVar3 + 0x28;
          }
          uVar4 = (uint)pbVar3 & 7;
          uVar8 = (uint)pbVar3 >> 3;
          if ((int)pbVar3 < (int)param_3) {
            pbVar3 = pbVar3 + 1;
          }
          uVar4 = ((uint)pbVar12[uVar8] << uVar4 & 0xff) >> 7;
        }
        puVar11 = puVar11 + -1;
        *puVar11 = uVar4;
      } while (puVar11 != (uint *)(param_1 + 0x18));
      goto LAB_00374926;
    }
  }
LAB_00374912:
  uVar14 = 0xbebbb1b7;
  av_log(param_1,0x10,"Invalid Setup header\n");
LAB_00374926:
  av_free(pbVar2);
  return uVar14;
}
