// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 av_log、avpriv_request_sample、mismatch、FUN_00225e64，使用字符串 "Invalid band header sequence! "，并访问全局量 LAB_00219866，根据条件分支处理。
// 名称：FUN_002197d4
// 地址：0x2197d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002197d4(int *param_1,uint *param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  undefined1 *puVar16;
  bool bVar17;

  uVar8 = param_1[2];
  uVar3 = param_1[4];
  iVar5 = *param_1;
  uVar9 = *(uint *)(iVar5 + (uVar8 >> 3));
  uVar6 = uVar8 + 2;
  if (uVar3 <= uVar8 + 2) {
    uVar6 = uVar3;
  }
  uVar13 = *param_2;
  param_1[2] = uVar6;
  uVar15 = *(uint *)(iVar5 + (uVar6 >> 3));
  uVar7 = uVar6 + 4;
  if (uVar3 <= uVar6 + 4) {
    uVar7 = uVar3;
  }
  param_1[2] = uVar7;
  if ((uVar13 != (uVar9 >> (uVar8 & 7) & 3)) || (param_2[1] != (uVar15 >> (uVar6 & 7) & 0xf))) {
    av_log(param_3,0x10,"Invalid band header sequence!\n");
    return 0xbebbb1b7;
  }
  uVar6 = (int)(uint)*(byte *)(iVar5 + (uVar7 >> 3)) >> (uVar7 & 7) & 1;
  if ((int)uVar7 < (int)uVar3) {
    uVar8 = uVar7 + 1;
    param_1[2] = uVar8;
    param_2[0xf] = uVar6;
    if (uVar6 == 0) {
      if ((int)uVar8 < (int)uVar3) {
        uVar7 = uVar7 + 2;
      }
      if ((int)uVar3 <= (int)uVar8) {
        uVar7 = uVar8;
      }
      uVar9 = param_2[0x11];
      uVar6 = uVar8;
      if ((int)uVar8 < (int)uVar3) {
        uVar6 = uVar7;
      }
      uVar8 = (int)(uint)*(byte *)(iVar5 + (uVar8 >> 3)) >> (uVar8 & 7);
      goto LAB_00219866;
    }
  }
  else {
    param_2[0xf] = uVar6;
    if (uVar6 == 0) {
      uVar9 = param_2[0x11];
      uVar8 = (int)(uint)*(byte *)(iVar5 + (uVar7 >> 3)) >> (uVar7 & 7);
      uVar6 = uVar7;
LAB_00219866:
      param_1[2] = uVar6;
      if ((uVar8 & 1) != 0) {
        uVar7 = uVar7 + 0x10;
        if ((uint)param_1[4] <= uVar7) {
          uVar7 = param_1[4];
        }
        param_1[2] = uVar7;
      }
      uVar8 = *(uint *)(iVar5 + (uVar7 >> 3));
      uVar6 = uVar7 + 2;
      if (uVar3 <= uVar7 + 2) {
        uVar6 = uVar3;
      }
      param_1[2] = uVar6;
      uVar8 = uVar8 >> (uVar7 & 7);
      uVar7 = uVar8 & 3;
      param_2[0x12] = uVar7;
      if ((int)(uVar8 << 0x1e) < 0) {
        av_log(param_3,0x10,"Invalid/unsupported mv resolution: %d!\n",uVar7);
        return 0xbebbb1b7;
      }
      uVar8 = uVar6 >> 3;
      uVar13 = uVar6 & 7;
      bVar2 = *(byte *)(iVar5 + uVar8);
      uVar7 = uVar6;
      if ((int)uVar6 < (int)uVar3) {
        uVar7 = uVar6 + 1;
      }
      param_1[2] = uVar7;
      if ((int)uVar6 < (int)uVar3) {
        uVar8 = uVar7 >> 3;
      }
      puVar14 = (uint *)(iVar5 + uVar8);
      uVar8 = (int)(uint)bVar2 >> uVar13;
      if ((int)uVar6 < (int)uVar3) {
        uVar13 = uVar7 & 7;
      }
      uVar8 = uVar8 & 1;
      param_2[0x4e] = uVar8;
      if (uVar8 != 0) {
        uVar7 = uVar7 + 0x10;
        if (uVar3 <= uVar7) {
          uVar7 = uVar3;
        }
        uVar6 = *puVar14 >> uVar13;
        puVar14 = (uint *)(iVar5 + (uVar7 >> 3));
        uVar13 = uVar7 & 7;
        param_1[2] = uVar7;
        param_2[0x4d] = uVar6 & 0xffff;
      }
      uVar6 = uVar7 + 2;
      if (uVar3 <= uVar7 + 2) {
        uVar6 = uVar3;
      }
      uVar8 = *puVar14 >> uVar13 & 3;
      param_1[2] = uVar6;
      if (uVar8 == 3) {
        av_log(param_3,0x10,"Invalid block size!\n");
        return 0xbebbb1b7;
      }
      uVar7 = uVar6 >> 3;
      uVar15 = 8 >> ((int)uVar8 >> 1);
      param_2[0x10] = 0x10 >> uVar8;
      uVar13 = uVar6 & 7;
      param_2[0x11] = uVar15;
      uVar8 = (int)(uint)*(byte *)(iVar5 + uVar7) >> uVar13 & 1;
      if ((int)uVar6 < (int)uVar3) {
        uVar10 = uVar6 + 1;
        param_1[2] = uVar10;
        param_2[0x13] = uVar8;
        uVar7 = uVar10 >> 3;
        uVar13 = uVar10 & 7;
        if ((int)uVar10 < (int)uVar3) {
          uVar6 = uVar6 + 2;
        }
        pbVar1 = (byte *)(iVar5 + uVar7);
        if ((int)uVar10 < (int)uVar3) {
          uVar7 = uVar6 >> 3;
        }
        else {
          uVar6 = uVar10;
        }
        uVar8 = (int)(uint)*pbVar1 >> uVar13;
        if ((int)uVar10 < (int)uVar3) {
          uVar13 = uVar6 & 7;
        }
      }
      else {
        param_1[2] = uVar6;
        param_2[0x13] = uVar8;
        uVar8 = (int)(uint)*(byte *)(iVar5 + uVar7) >> uVar13;
      }
      param_1[2] = uVar6;
      param_2[0x14] = uVar8 & 1;
      uVar7 = *(uint *)(iVar5 + uVar7);
      uVar8 = uVar6 + 5;
      if (uVar3 <= uVar6 + 5) {
        uVar8 = uVar3;
      }
      param_1[2] = uVar8;
      param_2[0x17] = uVar7 >> uVar13 & 0x1f;
      bVar2 = *(byte *)(iVar5 + (uVar8 >> 3));
      uVar6 = uVar8;
      if ((int)uVar8 < (int)uVar3) {
        uVar6 = uVar8 + 1;
      }
      param_1[2] = uVar6;
      uVar7 = uVar8;
      if ((int)uVar8 < (int)uVar3) {
        uVar7 = uVar6;
      }
      if ((((int)(uint)bVar2 >> (uVar8 & 7) & 1U) == 0) || (param_1[0x48b] == 0)) {
        uVar9 = *(uint *)(iVar5 + (uVar6 >> 3));
        uVar8 = uVar6 + 5;
        if (uVar3 <= uVar6 + 5) {
          uVar8 = uVar3;
        }
        param_1[2] = uVar8;
        uVar6 = uVar9 >> (uVar6 & 7) & 0x1f;
        if (0x11 < uVar6) {
LAB_00219d34:
          avpriv_request_sample(param_3,"Transform %d");
          return 0xbaa8beb0;
        }
        iVar11 = uVar6 * 0xc;
        if (*(uint *)(&DAT_005bd96c + iVar11) == 0) goto LAB_00219d34;
        bVar17 = 0x10 < uVar6;
        if (uVar6 != 0x11) {
          bVar17 = 1 < uVar6 - 7;
        }
        if (!bVar17 || (uVar6 == 0x11 || uVar6 - 7 == 2)) {
          avpriv_request_sample(param_3,"DCT transform");
          return 0xbaa8beb0;
        }
        if (uVar6 < 10 && uVar15 != 8) {
          av_log(param_3,0x10,"wrong transform size!\n");
          return 0xbebbb1b7;
        }
        uVar7 = *(uint *)(&DAT_005bd970 + iVar11);
        uVar9 = *(uint *)(&DAT_005bd974 + iVar11);
        param_2[0x49] = *(uint *)(&DAT_005bd96c + iVar11);
        param_2[0x4c] = uVar9;
        param_2[0x4b] = uVar7;
        if (uVar6 < 10) {
          param_2[0x4a] = 8;
          uVar6 = 8;
        }
        else {
          param_2[0x4a] = 4;
          if (uVar15 != 4) {
            av_log(param_3,0x10,"transform and block size mismatch (%d != %d)\n",4,uVar15);
            return 0xbebbb1b7;
          }
          uVar6 = 4;
        }
        uVar7 = *(uint *)(iVar5 + (uVar8 >> 3));
        uVar9 = uVar8 + 4;
        if (uVar3 <= uVar8 + 4) {
          uVar9 = uVar3;
        }
        param_1[2] = uVar9;
        uVar8 = uVar7 >> (uVar8 & 7) & 0xf;
        if (uVar8 == 0xf) {
          av_log(param_3,0x10,"Custom scan pattern encountered!\n");
          return 0xbebbb1b7;
        }
        if (uVar8 - 5 < 5) {
          if (uVar6 != 4) {
LAB_00219cd2:
            av_log(param_3,0x10,"mismatching scan table!\n");
            return 0xbebbb1b7;
          }
        }
        else if (uVar6 != 8) goto LAB_00219cd2;
        param_2[0x19] = uVar6;
        uVar6 = uVar9 + 5;
        if (uVar3 <= uVar9 + 5) {
          uVar6 = uVar3;
        }
        param_2[0x18] = (uint)(&PTR_DAT_005bda44)[uVar8];
        uVar8 = *(uint *)(iVar5 + (uVar9 >> 3));
        param_1[2] = uVar6;
        uVar8 = uVar8 >> (uVar9 & 7) & 0x1f;
        if (uVar8 == 0x1f) {
          av_log(param_3,0x10,"Custom quant matrix encountered!\n");
          return 0xbebbb1b7;
        }
        if (0x15 < uVar8) {
          avpriv_request_sample(param_3,"Quantization matrix %d");
          return 0xbebbb1b7;
        }
        param_2[0x16] = uVar8;
        uVar7 = uVar6;
        if (uVar15 == 4 && 4 < (byte)(&DAT_004540cc)[uVar8]) goto LAB_00219e46;
      }
      else {
        if (uVar15 != uVar9) {
          av_log(param_3,0x10,"The band block size does not match the configuration inherited\n");
          return 0xbebbb1b7;
        }
        if (uVar15 == 4 && 4 < (byte)(&DAT_004540cc)[param_2[0x16]]) {
LAB_00219e46:
          av_log(param_3,0x10,"Invalid quant matrix for 4x4 block encountered!\n");
          param_2[0x16] = 0;
          return 0xbebbb1b7;
        }
        if (uVar15 != param_2[0x19]) goto LAB_00219cd2;
      }
      if (param_2[0x4a] == 8 && uVar15 != 8) {
        av_log(param_3,0x10,"mismatching transform_size!\n");
        return 0xbebbb1b7;
      }
      bVar2 = *(byte *)(iVar5 + (uVar6 >> 3));
      uVar8 = uVar6;
      if ((int)uVar6 < (int)uVar3) {
        uVar8 = uVar6 + 1;
      }
      param_1[2] = uVar8;
      if ((int)uVar6 < (int)uVar3) {
        uVar7 = uVar8;
      }
      if (((int)(uint)bVar2 >> (uVar6 & 7) & 1U) == 0) {
        param_2[0x1b] = param_1[0x4b3];
      }
      else {
        iVar5 = FUN_00225e64(param_1,1,1,param_2 + 0x1a,param_3);
        if (iVar5 != 0) {
          return 0xbebbb1b7;
        }
        uVar8 = param_1[2];
        iVar5 = *param_1;
        uVar3 = param_1[4];
        uVar7 = uVar8;
      }
      uVar6 = uVar8 >> 3;
      uVar13 = uVar8 & 7;
      pbVar1 = (byte *)(iVar5 + uVar6);
      uVar9 = uVar7;
      if ((int)uVar7 < (int)uVar3) {
        uVar9 = uVar8 + 1;
        uVar6 = uVar9 >> 3;
        uVar8 = uVar9;
      }
      puVar14 = (uint *)(iVar5 + uVar6);
      uVar6 = (int)(uint)*pbVar1 >> uVar13;
      param_1[2] = uVar9;
      if ((int)uVar7 < (int)uVar3) {
        uVar13 = uVar8 & 7;
      }
      if ((uVar6 & 1) == 0) {
        uVar6 = 8;
      }
      else {
        uVar8 = uVar8 + 3;
        if (uVar3 <= uVar8) {
          uVar8 = uVar3;
        }
        uVar6 = *puVar14 >> uVar13 & 7;
        puVar14 = (uint *)(iVar5 + (uVar8 >> 3));
        uVar13 = uVar8 & 7;
        param_1[2] = uVar8;
        uVar9 = uVar8;
      }
      param_2[0x45] = uVar6;
      param_2[0x25] = 0;
      uVar6 = *puVar14;
      if ((int)uVar9 < (int)uVar3) {
        uVar9 = uVar8 + 1;
        uVar8 = uVar9;
      }
      param_1[2] = uVar9;
      if (((int)(uint)(byte)uVar6 >> uVar13 & 1U) == 0) goto LAB_00219bd6;
      uVar9 = *(uint *)(iVar5 + (uVar8 >> 3));
      uVar6 = uVar8 + 8;
      if (uVar3 <= uVar8 + 8) {
        uVar6 = uVar3;
      }
      param_1[2] = uVar6;
      uVar6 = uVar9 >> (uVar8 & 7) & 0xff;
      param_2[0x25] = uVar6;
      if (0x3d < uVar6) {
        av_log(param_3,0x10,"Too many corrections: %d\n");
        return 0xbebbb1b7;
      }
      if (uVar6 != 0) {
        puVar12 = (undefined1 *)((int)param_2 + 0x97);
        puVar16 = puVar12 + uVar6 * 2;
        do {
          uVar8 = param_1[2];
          uVar9 = *(uint *)(iVar5 + (uVar8 >> 3));
          uVar6 = uVar8 + 8;
          if (uVar3 <= uVar8 + 8) {
            uVar6 = uVar3;
          }
          param_1[2] = uVar6;
          puVar12 = puVar12 + 1;
          *puVar12 = (char)(uVar9 >> (uVar8 & 7));
        } while (puVar16 != puVar12);
      }
    }
  }
  uVar9 = param_1[2];
LAB_00219bd6:
  if (param_2[0x11] == 8) {
    bVar2 = (&DAT_004540cc)[param_2[0x16]];
    param_2[0x50] = (uint)(&UNK_004540e4 + (uint)bVar2 * 0x80);
    param_2[0x51] = (uint)(&UNK_00454564 + (uint)bVar2 * 0x80);
  }
  else {
    bVar2 = (&DAT_004540cc)[param_2[0x16]];
    param_2[0x50] = (uint)(&UNK_004549e4 + (uint)bVar2 * 0x20);
    param_2[0x51] = (uint)(&UNK_00454a84 + (uint)bVar2 * 0x20);
  }
  param_2[0x52] = 0;
  param_2[0x53] = 0;
  if ((-uVar9 & 7) != 0) {
    uVar9 = (-uVar9 & 7) + uVar9;
    if ((uint)param_1[4] <= uVar9) {
      uVar9 = param_1[4];
    }
    param_1[2] = uVar9;
  }
  uVar4 = 0;
  if (param_2[0x18] == 0) {
    av_log(param_3,0x10,"band->scan not set\n");
    uVar4 = 0xbebbb1b7;
  }
  return uVar4;
}
