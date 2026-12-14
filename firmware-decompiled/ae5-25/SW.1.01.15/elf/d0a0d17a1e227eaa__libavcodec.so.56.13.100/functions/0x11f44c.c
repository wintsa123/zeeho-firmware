// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002c23b4，操作全局量 DAT_000300f0、DAT_0004a370，根据条件分支处理，包含循环遍历。
// 名称：FUN_0011f44c
// 地址：0x11f44c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0011f44c(int param_1,uint *param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  short *psVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  ushort uVar16;
  ushort uVar17;
  int iVar18;
  uint *puVar19;
  uint uVar20;
  char *pcVar21;
  uint uVar22;
  byte *pbVar23;
  undefined *puVar24;
  byte bVar25;
  int iVar26;
  ushort *puVar27;
  int iVar28;
  int iVar29;
  bool bVar30;
  byte *local_88;
  uint local_80;
  char *local_7c;
  short *local_78;
  short *local_74;
  char *local_70;
  undefined *local_6c;
  char *local_68;
  short *local_64;
  char *local_60;
  short *local_5c;
  uint local_54;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30 [3];

  if (*(int *)(&DAT_000300f0 + param_1) == 0) {
    iVar4 = *(int *)(param_1 + 4);
    uVar5 = *param_2;
    local_88 = *(byte **)(param_1 + 0x13dc);
    uVar22 = uVar5 & 0x40;
    uVar11 = uVar5 & 0x80;
    local_80 = *(uint *)(param_1 + 0x66c74);
    iVar7 = *(int *)(param_1 + 0x66c94);
    if (*(int *)(iVar4 + 0x330) << 0x1f < 0) {
      uVar5 = local_80;
      if (uVar11 != 0) {
        uVar5 = local_80 + 1;
      }
      uVar11 = *(uint *)(param_1 + 0x4a5e4);
      iVar4 = (int)(uVar5 << 4) >> (uVar11 & 0xff);
      iVar18 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar11 & 0xff);
      if (iVar18 <= iVar4) {
        iVar4 = iVar18 + -1;
      }
      FUN_002c23b4(&DAT_0004a370 + param_1,iVar4,*(int *)(param_1 + 0x4a5ec) != 1 && uVar11 != 0);
      uVar5 = *param_2;
      iVar4 = *(int *)(param_1 + 4);
      uVar11 = uVar5 & 0x80;
    }
    iVar9 = iVar7 << 2;
    iVar18 = *(int *)(&DAT_0004a398 + param_1);
    local_30[0] = *(uint *)(iVar18 + iVar7 * 4);
    if ((local_30[0] & 0x80) == 0) {
      if (uVar11 == 0) {
        iVar15 = 2;
        goto LAB_0011f6cc;
      }
      iVar28 = *(int *)(param_1 + 0x66c8c);
      local_80 = *(uint *)(param_1 + 0x66c74) & 0xfffffffe;
      iVar15 = iVar28 * 4 + 2;
      local_88 = (byte *)((int)local_88 * 6);
      iVar7 = iVar28 * local_80 + *(int *)(param_1 + 0x66c70);
      local_30[0] = *(uint *)(iVar18 + iVar7 * 4);
      iVar9 = iVar7 * 4;
      local_30[1] = *(uint *)(iVar18 + (iVar28 + iVar7) * 4);
      if ((int)((local_30[0] ^ local_30[1]) << 0x18) < 0) {
        local_30[0] = local_30[0] & 0xffffff7f;
        local_30[1] = local_30[1] & 0xffffff7f;
      }
      if (((local_30[0] & 0xf) == 0) || (uVar22 != 0 || (local_30[1] & 0xf) == 0)) {
        uVar5 = uVar5 | 0xf040;
        uVar6 = 0x5108;
        *param_2 = uVar5;
      }
      else {
        uVar5 = uVar5 | 0xf110;
        uVar6 = 0x5108;
        *param_2 = uVar5;
      }
    }
    else {
      if (uVar11 == 0) {
        local_80 = (*(uint *)(param_1 + 0x66c74) & 0xfffffffe) + *(int *)(&DAT_000300f4 + param_1);
        iVar9 = *(int *)(param_1 + 0x66c8c) * local_80 + *(int *)(param_1 + 0x66c70);
        local_30[0] = *(uint *)(iVar18 + iVar9 * 4);
        iVar9 = iVar9 * 4;
        iVar15 = 0;
      }
      else {
        iVar15 = 2;
        local_80 = local_80 + *(int *)(&DAT_000300f8 + param_1);
        iVar7 = *(int *)(param_1 + 0x66c8c) * *(int *)(&DAT_000300f8 + param_1) + iVar7;
        local_30[0] = *(uint *)(iVar18 + iVar7 * 4);
        iVar9 = iVar7 * 4;
      }
LAB_0011f6cc:
      local_30[1] = local_30[0];
      if (uVar22 == 0) {
        if ((local_30[0] & 0xf) == 0) {
          if ((local_30[0] & 0x30) == 0) goto LAB_0011ffe4;
          uVar5 = uVar5 | local_30[0] & 0x30 | 0xf100;
          uVar6 = 0x5108;
          *param_2 = uVar5;
        }
        else {
          uVar5 = uVar5 | 0x5108;
          uVar6 = 0x5108;
          *param_2 = uVar5;
        }
      }
      else {
LAB_0011ffe4:
        iVar7 = *(int *)(param_1 + 0x1434);
        uVar5 = uVar5 | 0xf040;
        uVar6 = 0x5108;
        *param_2 = uVar5;
        if (iVar7 == 0) {
          uVar6 = 0x5140;
        }
      }
    }
    uVar11 = local_30[0];
    if (*(int *)(iVar4 + 0x330) << 0x1f < 0) {
      uVar5 = *(uint *)(param_1 + 0x4a5e4);
      iVar4 = (int)(local_80 << 4) >> (uVar5 & 0xff);
      iVar7 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar5 & 0xff);
      if (iVar7 <= iVar4) {
        iVar4 = iVar7 + -1;
      }
      FUN_002c23b4(&DAT_0004a370 + param_1,iVar4,*(int *)(param_1 + 0x4a5ec) != 1 && uVar5 != 0);
      uVar5 = *param_2;
    }
    local_7c = (char *)(*(int *)(&DAT_0004a3ac + param_1) + iVar9);
    local_68 = (char *)(*(int *)(&DAT_0004a3b0 + param_1) + iVar9);
    iVar4 = *(int *)(*(int *)(param_1 + 0x13d4) + iVar9) * 4;
    local_74 = (short *)(*(int *)(&DAT_0004a38c + param_1) + iVar4);
    local_78 = (short *)(*(int *)(&DAT_0004a390 + param_1) + iVar4);
    if ((iVar15 == 0) && (*(int *)(param_1 + 0x66c74) << 0x1f < 0)) {
      local_7c = local_7c + 2;
      local_68 = local_68 + 2;
      local_74 = local_74 + (int)local_88 * 4;
      local_78 = local_78 + (int)local_88 * 4;
    }
    local_6c = &UNK_0003027c + param_1;
    puVar24 = &DAT_000300fc + param_1;
    local_64 = (short *)(param_1 + 0x3033c);
    local_80 = (int)uVar11 >> 3;
    if (*(int *)(&DAT_0002afc0 + param_1) == 0) {
      local_80 = local_80 & *(int *)(param_1 + 0x4a5e0) << 4;
      if ((int)((uVar11 ^ uVar5) << 0x18) < 0) {
        iVar4 = 0;
        if ((uVar5 & 0x80) == 0) {
          iVar4 = 2;
        }
        goto LAB_0011fec8;
      }
    }
    else if ((int)(uVar5 << 0x18) < 0) {
      uVar8 = *(uint *)(param_1 + 0x66c74) & 1;
      iVar4 = uVar8 * 0x180;
      local_80 = local_80 & *(int *)(param_1 + 0x4a5e0) << 4;
      local_6c = (undefined *)(iVar4 + 0x303fc + param_1);
      local_64 = (short *)(iVar4 + 0x304bc + param_1);
      puVar24 = &DAT_0003017c + param_1 + uVar8 * 0x80;
      if ((int)((uVar11 ^ uVar5) << 0x18) < 0) {
        iVar4 = 0;
        goto LAB_0011fec8;
      }
    }
    else {
      local_80 = local_80 & *(int *)(param_1 + 0x4a5e0) << 4;
      if ((int)((uVar11 ^ uVar5) << 0x18) < 0) {
        iVar4 = 2;
LAB_0011fec8:
        uVar5 = 0;
        do {
          iVar7 = (int)uVar5 >> 1;
          if ((uVar22 == 0) ||
             ((int)((uint)*(ushort *)(&DAT_0002afd8 + uVar5 * 2 + param_1) << 0x17) < 0)) {
            iVar18 = iVar7 * iVar15 + (uVar5 & 1);
            uVar11 = (uint)(byte)(&DAT_00444a34)[uVar5 * 4];
            *(ushort *)(&DAT_0002afd8 + uVar5 * 2 + param_1) = uVar6;
            uVar8 = local_30[iVar7];
            *(undefined2 *)(param_1 + uVar11 + 0x1228) = 0;
            *(undefined2 *)(param_1 + uVar11 + 0x1228 + 8) = 0;
            if ((uVar8 & 7) == 0) {
              if (local_7c[iVar18] < 0) {
                iVar18 = *(int *)((int)local_64 + ((int)local_68[iVar18] + local_80) * 4);
                psVar10 = local_78;
              }
              else {
                iVar18 = *(int *)(local_6c + ((int)local_7c[iVar18] + local_80) * 4);
                psVar10 = local_74;
              }
              sVar2 = (short)iVar18 * 0x101;
              iVar9 = *(int *)(puVar24 + iVar18 * 4);
              *(short *)(param_1 + uVar11 + 0x1200) = sVar2;
              iVar7 = iVar7 * (int)local_88 + (uVar5 & 1) * 3;
              iVar29 = (uVar11 + 0x430) * 4;
              *(short *)(param_1 + uVar11 + 0x1200 + 8) = sVar2;
              iVar26 = iVar29 + 0xa0;
              iVar28 = param_1 + iVar26;
              iVar29 = iVar29 + param_1;
              sVar2 = psVar10[iVar7 * 2];
              uVar8 = sVar2 * iVar9 + 0x80;
              iVar18 = ((int)psVar10[iVar7 * 2 + 1] << iVar4) / 2;
              iVar9 = iVar18 * iVar9 + 0x80 >> 8;
              iVar7 = ((uVar8 & 0xffffff) >> 8) + iVar9 * 0x10000;
              *(int *)(param_1 + (uVar11 + 0x430) * 4) = iVar7;
              *(int *)(iVar29 + 4) = iVar7;
              iVar18 = (iVar9 - iVar18) * 0x10000 + (((int)uVar8 >> 8) - (int)sVar2 & 0xffffU);
              *(int *)(iVar29 + 0x20) = iVar7;
              *(int *)(iVar29 + 0x24) = iVar7;
              *(int *)(param_1 + iVar26) = iVar18;
              *(int *)(iVar28 + 4) = iVar18;
              *(int *)(iVar28 + 0x20) = iVar18;
              *(int *)(iVar28 + 0x24) = iVar18;
            }
            else {
              iVar9 = (uVar11 + 0x430) * 4;
              *(undefined2 *)(param_1 + uVar11 + 0x1200) = 0;
              iVar7 = iVar9 + 0xa0;
              *(undefined2 *)(param_1 + uVar11 + 0x1200 + 8) = 0;
              iVar9 = iVar9 + param_1;
              iVar18 = param_1 + iVar7;
              *(undefined4 *)(param_1 + (uVar11 + 0x430) * 4) = 0;
              *(undefined4 *)(iVar9 + 4) = 0;
              *(undefined4 *)(iVar9 + 0x20) = 0;
              *(undefined4 *)(iVar9 + 0x24) = 0;
              *(undefined4 *)(param_1 + iVar7) = 0;
              *(undefined4 *)(iVar18 + 4) = 0;
              *(undefined4 *)(iVar18 + 0x20) = 0;
              *(undefined4 *)(iVar18 + 0x24) = 0;
            }
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 != 4);
        return;
      }
    }
    if ((uVar5 & 8) != 0) {
      bVar30 = (uVar11 & 7) != 0;
      iVar4 = 0;
      *(undefined4 *)(param_1 + 0x1234) = 0;
      *(undefined4 *)(param_1 + 0x123c) = 0;
      *(undefined4 *)(param_1 + 0x1244) = 0;
      pcVar21 = local_68;
      if (bVar30) {
        pcVar21 = (char *)0x0;
      }
      *(undefined4 *)(param_1 + 0x124c) = 0;
      if (bVar30) {
        iVar7 = 0;
      }
      else {
        if (*local_7c < 0) {
          local_74 = local_78;
          iVar7 = *(int *)((int)local_64 + ((int)*local_68 + local_80) * 4);
          iVar4 = *(int *)(puVar24 + iVar7 * 4);
        }
        else {
          iVar7 = *(int *)(local_6c + ((int)*local_7c + local_80) * 4);
          iVar4 = *(int *)(puVar24 + iVar7 * 4);
        }
        pcVar21 = (char *)(iVar7 * 0x1010101);
        uVar5 = iVar4 * *local_74 + 0x80;
        iVar4 = iVar4 * local_74[1] + 0x80 >> 8;
        iVar7 = ((uVar5 & 0xffffff) >> 8) + iVar4 * 0x10000;
        iVar4 = (iVar4 - local_74[1]) * 0x10000 + (((int)uVar5 >> 8) - (int)*local_74 & 0xffffU);
      }
      *(char **)(param_1 + 0x120c) = pcVar21;
      *(char **)(param_1 + 0x1214) = pcVar21;
      *(char **)(param_1 + 0x121c) = pcVar21;
      *(char **)(param_1 + 0x1224) = pcVar21;
      *(int *)(param_1 + 0x10f0) = iVar7;
      *(int *)(param_1 + 0x10f4) = iVar7;
      *(int *)(param_1 + 0x10f8) = iVar7;
      *(int *)(param_1 + 0x10fc) = iVar7;
      *(int *)(param_1 + 0x1110) = iVar7;
      *(int *)(param_1 + 0x1114) = iVar7;
      *(int *)(param_1 + 0x1118) = iVar7;
      *(int *)(param_1 + 0x111c) = iVar7;
      *(int *)(param_1 + 0x1130) = iVar7;
      *(int *)(param_1 + 0x1134) = iVar7;
      *(int *)(param_1 + 0x1138) = iVar7;
      *(int *)(param_1 + 0x113c) = iVar7;
      *(int *)(param_1 + 0x1150) = iVar7;
      *(int *)(param_1 + 0x1154) = iVar7;
      *(int *)(param_1 + 0x1158) = iVar7;
      *(int *)(param_1 + 0x115c) = iVar7;
      *(int *)(param_1 + 0x1190) = iVar4;
      *(int *)(param_1 + 0x1194) = iVar4;
      *(int *)(param_1 + 0x1198) = iVar4;
      *(int *)(param_1 + 0x119c) = iVar4;
      *(int *)(param_1 + 0x11b0) = iVar4;
      *(int *)(param_1 + 0x11b4) = iVar4;
      *(int *)(param_1 + 0x11b8) = iVar4;
      *(int *)(param_1 + 0x11bc) = iVar4;
      *(int *)(param_1 + 0x11d0) = iVar4;
      *(int *)(param_1 + 0x11d4) = iVar4;
      *(int *)(param_1 + 0x11d8) = iVar4;
      *(int *)(param_1 + 0x11dc) = iVar4;
      *(int *)(param_1 + 0x11f0) = iVar4;
      *(int *)(param_1 + 0x11f4) = iVar4;
      *(int *)(param_1 + 0x11f8) = iVar4;
      *(int *)(param_1 + 0x11fc) = iVar4;
      return;
    }
    pbVar23 = &DAT_00444a34;
    uVar5 = 0;
    do {
      if ((uVar22 == 0) ||
         ((int)((uint)*(ushort *)(&DAT_0002afd8 + uVar5 * 2 + param_1) << 0x17) < 0)) {
        *(ushort *)(&DAT_0002afd8 + uVar5 * 2 + param_1) = uVar6;
        uVar8 = (uint)*pbVar23;
        *(undefined2 *)(param_1 + uVar8 + 0x1228) = 0;
        *(undefined2 *)(param_1 + uVar8 + 0x1228 + 8) = 0;
        if ((uVar11 & 7) == 0) {
          if (local_7c[uVar5] < 0) {
            iVar4 = *(int *)((int)local_64 + ((int)local_68[uVar5] + local_80) * 4);
            psVar10 = local_78;
          }
          else {
            iVar4 = *(int *)(local_6c + ((int)local_7c[uVar5] + local_80) * 4);
            psVar10 = local_74;
          }
          sVar2 = (short)iVar4 * 0x101;
          iVar4 = *(int *)(puVar24 + iVar4 * 4);
          *(short *)(param_1 + uVar8 + 0x1200) = sVar2;
          *(short *)(param_1 + uVar8 + 0x1200 + 8) = sVar2;
          if ((uVar6 & 8) == 0) {
            iVar18 = (uVar5 & 1) * 2;
            iVar28 = param_1 + (uVar8 + 0x430) * 4;
            iVar7 = ((int)uVar5 >> 1) * (int)local_88 * 2;
            iVar26 = iVar18 + iVar7;
            iVar29 = iVar7 + iVar18 + 1;
            iVar9 = iVar18 + iVar7 + (int)local_88;
            iVar15 = iVar18 + 1 + iVar7 + (int)local_88;
            iVar18 = (iVar4 * psVar10[iVar26 * 2] + 0x80) * 0x100;
            *(short *)(param_1 + (uVar8 + 0x430) * 4) = (short)((uint)iVar18 >> 0x10);
            iVar7 = (iVar4 * psVar10[iVar26 * 2 + 1] + 0x80) * 0x100;
            *(short *)(iVar28 + 2) = (short)((uint)iVar7 >> 0x10);
            *(uint *)(iVar28 + 0xa0) =
                 ((iVar7 >> 0x10) - (int)psVar10[iVar26 * 2 + 1]) * 0x10000 +
                 ((iVar18 >> 0x10) - (int)psVar10[iVar26 * 2] & 0xffffU);
            iVar28 = param_1 + (pbVar23[1] + 0x430) * 4;
            iVar18 = (iVar4 * psVar10[iVar29 * 2] + 0x80) * 0x100;
            *(short *)(param_1 + (pbVar23[1] + 0x430) * 4) = (short)((uint)iVar18 >> 0x10);
            iVar7 = (iVar4 * psVar10[iVar29 * 2 + 1] + 0x80) * 0x100;
            *(short *)(iVar28 + 2) = (short)((uint)iVar7 >> 0x10);
            *(uint *)(iVar28 + 0xa0) =
                 ((iVar7 >> 0x10) - (int)psVar10[iVar29 * 2 + 1]) * 0x10000 +
                 ((iVar18 >> 0x10) - (int)psVar10[iVar29 * 2] & 0xffffU);
            iVar28 = param_1 + (pbVar23[2] + 0x430) * 4;
            iVar7 = (iVar4 * psVar10[iVar9 * 2] + 0x80) * 0x100;
            *(short *)(param_1 + (pbVar23[2] + 0x430) * 4) = (short)((uint)iVar7 >> 0x10);
            iVar18 = (iVar4 * psVar10[iVar9 * 2 + 1] + 0x80) * 0x100;
            *(short *)(iVar28 + 2) = (short)((uint)iVar18 >> 0x10);
            *(uint *)(iVar28 + 0xa0) =
                 ((iVar18 >> 0x10) - (int)psVar10[iVar9 * 2 + 1]) * 0x10000 +
                 ((iVar7 >> 0x10) - (int)psVar10[iVar9 * 2] & 0xffffU);
            iVar18 = param_1 + (pbVar23[3] + 0x430) * 4;
            iVar7 = (iVar4 * psVar10[iVar15 * 2] + 0x80) * 0x100;
            *(short *)(param_1 + (pbVar23[3] + 0x430) * 4) = (short)((uint)iVar7 >> 0x10);
            iVar4 = (iVar4 * psVar10[iVar15 * 2 + 1] + 0x80) * 0x100;
            *(short *)(iVar18 + 2) = (short)((uint)iVar4 >> 0x10);
            *(uint *)(iVar18 + 0xa0) =
                 ((iVar4 >> 0x10) - (int)psVar10[iVar15 * 2 + 1]) * 0x10000 +
                 ((iVar7 >> 0x10) - (int)psVar10[iVar15 * 2] & 0xffffU);
          }
          else {
            iVar18 = ((int)uVar5 >> 1) * (int)local_88 + (uVar5 & 1);
            iVar9 = (uVar8 + 0x430) * 4;
            iVar15 = iVar9 + 0xa0;
            iVar9 = iVar9 + param_1;
            iVar28 = param_1 + iVar15;
            uVar12 = psVar10[iVar18 * 6] * iVar4 + 0x80;
            iVar4 = psVar10[iVar18 * 6 + 1] * iVar4 + 0x80 >> 8;
            iVar7 = ((uVar12 & 0xffffff) >> 8) + iVar4 * 0x10000;
            iVar4 = (iVar4 - psVar10[iVar18 * 6 + 1]) * 0x10000 +
                    (((int)uVar12 >> 8) - (int)psVar10[iVar18 * 6] & 0xffffU);
            *(int *)(param_1 + (uVar8 + 0x430) * 4) = iVar7;
            *(int *)(iVar9 + 4) = iVar7;
            *(int *)(iVar9 + 0x20) = iVar7;
            *(int *)(iVar9 + 0x24) = iVar7;
            *(int *)(param_1 + iVar15) = iVar4;
            *(int *)(iVar28 + 4) = iVar4;
            *(int *)(iVar28 + 0x20) = iVar4;
            *(int *)(iVar28 + 0x24) = iVar4;
          }
        }
        else {
          iVar7 = (uVar8 + 0x430) * 4;
          *(undefined2 *)(param_1 + uVar8 + 0x1200) = 0;
          iVar18 = iVar7 + 0xa0;
          iVar7 = iVar7 + param_1;
          iVar4 = param_1 + iVar18;
          *(undefined2 *)(param_1 + uVar8 + 0x1200 + 8) = 0;
          *(undefined4 *)(param_1 + (uVar8 + 0x430) * 4) = 0;
          *(undefined4 *)(iVar7 + 4) = 0;
          *(undefined4 *)(iVar7 + 0x20) = 0;
          *(undefined4 *)(iVar7 + 0x24) = 0;
          *(undefined4 *)(param_1 + iVar18) = 0;
          *(undefined4 *)(iVar4 + 4) = 0;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x24) = 0;
        }
      }
      uVar5 = uVar5 + 1;
      pbVar23 = pbVar23 + 4;
    } while (uVar5 != 4);
    return;
  }
  iVar4 = *(int *)(param_1 + 0x66c94);
  local_74 = *(short **)(param_1 + 0x13dc);
  uVar22 = *(uint *)(param_1 + 0x66c74);
  uVar5 = *param_2 & 0x40;
  if (*(int *)(*(int *)(param_1 + 4) + 0x330) << 0x1f < 0) {
    uVar11 = *(uint *)(param_1 + 0x4a5e4);
    iVar7 = (int)((uVar22 - ((int)(*param_2 << 0x18) >> 0x1f)) * 0x10) >> (uVar11 & 0xff);
    iVar18 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar11 & 0xff);
    if (iVar18 <= iVar7) {
      iVar7 = iVar18 + -1;
    }
    FUN_002c23b4(&DAT_0004a370 + param_1,iVar7,*(int *)(param_1 + 0x4a5ec) != 1 && uVar11 != 0);
  }
  uVar12 = (uint)*(char *)(param_1 + 0x1208);
  uVar11 = (uint)*(char *)(param_1 + 0x1204);
  uVar8 = (uint)*(char *)(param_1 + 0x120b);
  if (uVar12 == 0xfffffffe) {
    puVar19 = (uint *)(param_1 + 0x10cc);
    uVar12 = (uint)*(char *)(param_1 + 0x1203);
  }
  else {
    puVar19 = (uint *)(param_1 + 0x10e0);
  }
  local_38 = uVar11;
  if (uVar8 <= uVar11) {
    local_38 = uVar8;
  }
  if (uVar12 <= local_38) {
    local_38 = uVar12;
  }
  if ((int)local_38 < 0) {
    local_30[0] = 0;
    local_38 = 0xffffffff;
    if (uVar5 == 0) {
      *param_2 = *param_2 & 0xffffcfff;
    }
    uVar6 = 0xc000;
  }
  else {
    bVar25 = uVar8 == local_38;
    if (uVar11 == local_38) {
      bVar25 = bVar25 + 1;
    }
    if (local_38 == uVar12) {
      bVar25 = bVar25 + 1;
    }
    if (bVar25 < 2) {
      if (uVar8 == local_38) {
        uVar6 = 0xf000;
        local_30[0] = *(uint *)(param_1 + 0x10ec);
      }
      else {
        if (uVar11 == local_38) {
          local_30[0] = *(uint *)(param_1 + 0x10d0);
        }
        else {
          local_30[0] = *puVar19;
        }
        uVar6 = 0xf000;
      }
    }
    else {
      uVar6 = *(ushort *)(param_1 + 0x10ec);
      uVar16 = *(ushort *)(param_1 + 0x10d0);
      uVar17 = (ushort)*puVar19;
      if ((short)uVar16 < (short)uVar6) {
        if (((short)uVar16 < (short)uVar17) && (uVar16 = uVar17, (short)uVar6 <= (short)uVar17)) {
          uVar16 = uVar6;
        }
      }
      else if (((short)uVar17 < (short)uVar16) && (uVar16 = uVar17, (short)uVar17 < (short)uVar6)) {
        uVar16 = uVar6;
      }
      iVar9 = (int)*(short *)(param_1 + 0x10ee);
      iVar7 = (int)*(short *)(param_1 + 0x10d2);
      iVar18 = (int)(short)*(ushort *)((int)puVar19 + 2);
      if (iVar7 < iVar9) {
        if ((iVar7 < iVar18) && (iVar7 = iVar18, iVar9 <= iVar18)) {
          iVar7 = iVar9;
        }
      }
      else if ((iVar18 < iVar7) && (iVar7 = iVar18, iVar18 < iVar9)) {
        iVar7 = iVar9;
      }
      uVar6 = 0xf000;
      local_30[0] = (uint)uVar16 + iVar7 * 0x10000;
    }
  }
  uVar11 = local_30[0];
  uVar12 = (uint)*(char *)(param_1 + 0x1230);
  uVar20 = (uint)*(char *)(param_1 + 0x122c);
  uVar8 = (uint)*(char *)(param_1 + 0x1233);
  if (uVar12 == 0xfffffffe) {
    puVar27 = (ushort *)(param_1 + 0x116c);
    uVar12 = (uint)*(char *)(param_1 + 0x122b);
  }
  else {
    puVar27 = (ushort *)(param_1 + 0x1180);
  }
  local_34 = uVar8;
  if (uVar20 <= uVar8) {
    local_34 = uVar20;
  }
  if (uVar12 <= local_34) {
    local_34 = uVar12;
  }
  if ((int)local_34 < 0) {
    local_34 = 0xffffffff;
    local_30[1] = 0;
    if (uVar5 == 0) {
      uVar6 = uVar6 & 0x3fff;
      uVar8 = *param_2;
      *param_2 = uVar8 & 0xffff3fff;
      if (-1 < (int)local_38) goto LAB_0011fa4e;
      uVar6 = 0xf000;
      *param_2 = uVar8 & 0xffff3fff | 0xf000;
      local_80 = 0;
      local_7c = (char *)0x0;
      local_78 = (short *)0x0;
      local_68 = (char *)0x0;
      goto LAB_0011fa5c;
    }
    uVar6 = uVar6 & 0x3fff;
    if (-1 < (int)local_38) goto LAB_0011fa4e;
    local_78 = (short *)0x0;
    local_68 = (char *)0x0;
    local_80 = 0;
    local_7c = (char *)0x0;
    uVar6 = 0xf108;
  }
  else {
    bVar25 = uVar20 == local_34;
    if (uVar8 == local_34) {
      bVar25 = bVar25 + 1;
    }
    if (uVar12 == local_34) {
      bVar25 = bVar25 + 1;
    }
    if (bVar25 < 2) {
      if (uVar8 == local_34) {
        local_30[1] = *(int *)(param_1 + 0x118c);
      }
      else if (uVar20 == local_34) {
        local_30[1] = *(int *)(param_1 + 0x1170);
      }
      else {
        local_30[1] = *(uint *)puVar27;
      }
    }
    else {
      uVar16 = *(ushort *)(param_1 + 0x118c);
      uVar17 = *(ushort *)(param_1 + 0x1170);
      uVar1 = *puVar27;
      if ((short)uVar17 < (short)uVar16) {
        if (((short)uVar17 < (short)uVar1) && (uVar17 = uVar16, (short)uVar1 <= (short)uVar16)) {
          uVar17 = uVar1;
        }
      }
      else if (((short)uVar1 < (short)uVar17) && (uVar17 = uVar16, (short)uVar16 < (short)uVar1)) {
        uVar17 = uVar1;
      }
      iVar18 = (int)*(short *)(param_1 + 0x118e);
      iVar7 = (int)*(short *)(param_1 + 0x1172);
      iVar9 = (int)(short)puVar27[1];
      if (iVar7 < iVar18) {
        if ((iVar7 < iVar9) && (iVar7 = iVar18, iVar9 <= iVar18)) {
          iVar7 = iVar9;
        }
      }
      else if ((iVar9 < iVar7) && (iVar7 = iVar18, iVar18 < iVar9)) {
        iVar7 = iVar9;
      }
      local_30[1] = iVar7 * 0x10000 + (uint)uVar17;
    }
LAB_0011fa4e:
    local_80 = local_38;
    local_7c = (char *)(local_38 & 0xff);
    local_68 = (char *)local_34;
    local_78 = (short *)(local_34 & 0xff);
LAB_0011fa5c:
    if ((local_30[0] == 0 && local_30[1] == 0) && uVar5 == 0) {
      iVar7 = (int)local_7c * 0x1010101;
      iVar4 = (int)local_78 * 0x1010101;
      *(int *)(param_1 + 0x120c) = iVar7;
      *(int *)(param_1 + 0x1214) = iVar7;
      *(int *)(param_1 + 0x121c) = iVar7;
      *(int *)(param_1 + 0x1224) = iVar7;
      *(int *)(param_1 + 0x1234) = iVar4;
      *(int *)(param_1 + 0x123c) = iVar4;
      *(int *)(param_1 + 0x1244) = iVar4;
      *(int *)(param_1 + 0x124c) = iVar4;
      *(undefined4 *)(param_1 + 0x10f0) = 0;
      *(undefined4 *)(param_1 + 0x10f4) = 0;
      *(undefined4 *)(param_1 + 0x10f8) = 0;
      *(undefined4 *)(param_1 + 0x10fc) = 0;
      *(undefined4 *)(param_1 + 0x1110) = 0;
      *(undefined4 *)(param_1 + 0x1114) = 0;
      *(undefined4 *)(param_1 + 0x1118) = 0;
      *(undefined4 *)(param_1 + 0x111c) = 0;
      *(undefined4 *)(param_1 + 0x1130) = 0;
      *(undefined4 *)(param_1 + 0x1134) = 0;
      *(undefined4 *)(param_1 + 0x1138) = 0;
      *(undefined4 *)(param_1 + 0x113c) = 0;
      *(undefined4 *)(param_1 + 0x1150) = 0;
      *(undefined4 *)(param_1 + 0x1154) = 0;
      *(undefined4 *)(param_1 + 0x1158) = 0;
      *(undefined4 *)(param_1 + 0x115c) = 0;
      *(undefined4 *)(param_1 + 0x1190) = 0;
      *(undefined4 *)(param_1 + 0x1194) = 0;
      *(undefined4 *)(param_1 + 0x1198) = 0;
      *(undefined4 *)(param_1 + 0x119c) = 0;
      *(undefined4 *)(param_1 + 0x11b0) = 0;
      *(undefined4 *)(param_1 + 0x11b4) = 0;
      *(undefined4 *)(param_1 + 0x11b8) = 0;
      *(undefined4 *)(param_1 + 0x11bc) = 0;
      *(undefined4 *)(param_1 + 0x11d0) = 0;
      *(undefined4 *)(param_1 + 0x11d4) = 0;
      *(undefined4 *)(param_1 + 0x11d8) = 0;
      *(undefined4 *)(param_1 + 0x11dc) = 0;
      *(undefined4 *)(param_1 + 0x11f0) = 0;
      *(undefined4 *)(param_1 + 0x11f4) = 0;
      *(undefined4 *)(param_1 + 0x11f8) = 0;
      *(undefined4 *)(param_1 + 0x11fc) = 0;
      goto LAB_0011fe8e;
    }
    uVar6 = uVar6 | 0x108;
  }
  uVar8 = local_30[1];
  iVar7 = *(int *)(&DAT_0004a398 + param_1);
  iVar18 = iVar4 << 2;
  local_40 = *(uint *)(iVar7 + iVar4 * 4);
  uVar12 = *param_2;
  if ((int)(local_40 << 0x18) < 0) {
    if ((uVar12 & 0x80) == 0) {
      uVar22 = (*(uint *)(param_1 + 0x66c74) & 0xfffffffe) + *(int *)(&DAT_000300f4 + param_1);
      iVar18 = *(int *)(param_1 + 0x66c8c) * uVar22 + *(int *)(param_1 + 0x66c70);
      local_40 = *(uint *)(iVar7 + iVar18 * 4);
      iVar18 = iVar18 * 4;
      local_6c = (undefined *)0x0;
    }
    else {
      local_6c = (undefined *)0x2;
      uVar22 = uVar22 + *(int *)(&DAT_000300f8 + param_1);
      iVar4 = *(int *)(param_1 + 0x66c8c) * *(int *)(&DAT_000300f8 + param_1) + iVar4;
      local_40 = *(uint *)(iVar7 + iVar4 * 4);
      iVar18 = iVar4 * 4;
    }
LAB_00120496:
    local_3c = local_40;
    if (uVar5 != 0) {
LAB_001204b8:
      if (*(int *)(param_1 + 0x1434) == 0) {
        uVar6 = uVar6 + 0x38;
      }
      goto LAB_0011faf8;
    }
    if ((local_40 & 0xf) == 0) {
      if ((local_40 & 0x30) == 0) goto LAB_001204b8;
      uVar12 = uVar12 | local_40 & 0x30 | 0x100;
      *param_2 = uVar12;
    }
    else {
      uVar12 = uVar12 | 0x108;
      *param_2 = uVar12;
    }
  }
  else {
    if (-1 < (int)(uVar12 << 0x18)) {
      local_6c = (undefined *)0x2;
      goto LAB_00120496;
    }
    iVar4 = *(int *)(param_1 + 0x66c8c);
    uVar22 = *(uint *)(param_1 + 0x66c74) & 0xfffffffe;
    local_74 = (short *)((int)local_74 * 6);
    iVar9 = iVar4 * uVar22 + *(int *)(param_1 + 0x66c70);
    local_6c = (undefined *)(iVar4 * 4 + 2);
    local_40 = *(uint *)(iVar7 + iVar9 * 4);
    iVar18 = iVar9 * 4;
    local_3c = *(uint *)(iVar7 + (iVar4 + iVar9) * 4);
    if ((int)((local_40 ^ local_3c) << 0x18) < 0) {
      local_40 = local_40 & 0xffffff7f;
      local_3c = local_3c & 0xffffff7f;
    }
    if (((local_40 & 0xf) != 0) && (uVar5 == 0 && (local_3c & 0xf) != 0)) {
      uVar12 = uVar12 | 0x110;
      *param_2 = uVar12;
      goto LAB_0011fb00;
    }
LAB_0011faf8:
    uVar12 = uVar12 | 0x40;
    *param_2 = uVar12;
  }
LAB_0011fb00:
  if (*(int *)(*(int *)(param_1 + 4) + 0x330) << 0x1f < 0) {
    uVar12 = *(uint *)(param_1 + 0x4a5e4);
    iVar4 = (int)(uVar22 << 4) >> (uVar12 & 0xff);
    iVar7 = (*(int *)(param_1 + 0x66c84) << 4) >> (uVar12 & 0xff);
    if (iVar7 <= iVar4) {
      iVar4 = iVar7 + -1;
    }
    FUN_002c23b4(&DAT_0004a370 + param_1,iVar4,*(int *)(param_1 + 0x4a5ec) != 1 && uVar12 != 0);
    uVar12 = *param_2;
  }
  local_70 = (char *)(*(int *)(&DAT_0004a3ac + param_1) + iVar18);
  local_60 = (char *)(*(int *)(&DAT_0004a3b0 + param_1) + iVar18);
  iVar4 = *(int *)(*(int *)(param_1 + 0x13d4) + iVar18) * 4;
  local_64 = (short *)(*(int *)(&DAT_0004a38c + param_1) + iVar4);
  local_5c = (short *)(*(int *)(&DAT_0004a390 + param_1) + iVar4);
  if ((local_6c == (undefined *)0x0) && (*(int *)(param_1 + 0x66c74) << 0x1f < 0)) {
    local_70 = local_70 + 2;
    local_60 = local_60 + 2;
    local_64 = local_64 + (int)local_74 * 4;
    local_5c = local_5c + (int)local_74 * 4;
  }
  local_88 = (byte *)uVar8;
  if (-1 < (int)((local_40 ^ uVar12) << 0x18)) {
    if ((uVar12 & 8) != 0) {
      iVar7 = (int)local_7c * 0x1010101;
      iVar4 = (int)local_78 * 0x1010101;
      *(int *)(param_1 + 0x120c) = iVar7;
      *(int *)(param_1 + 0x1214) = iVar7;
      *(int *)(param_1 + 0x121c) = iVar7;
      *(int *)(param_1 + 0x1224) = iVar7;
      *(int *)(param_1 + 0x1234) = iVar4;
      *(int *)(param_1 + 0x123c) = iVar4;
      *(int *)(param_1 + 0x1244) = iVar4;
      *(int *)(param_1 + 0x124c) = iVar4;
      if (((local_40 & 7) != 0) || (*(int *)(&DAT_0004a3cc + param_1) != 0)) goto LAB_0012033e;
      if (*local_70 == '\0') {
        uVar5 = (uint)*local_64;
        if ((int)uVar5 < 0) {
          uVar5 = -uVar5;
        }
        if (1 < (uVar5 & 0xffff)) goto LAB_0012033e;
        uVar5 = (uint)local_64[1];
        if ((int)uVar5 < 0) {
          uVar5 = -uVar5;
        }
        if (1 < (uVar5 & 0xffff)) goto LAB_0012033e;
      }
      else {
        if ((-1 < *local_70) || (*local_60 != '\0')) goto LAB_0012033e;
        uVar5 = (uint)*local_5c;
        if ((int)uVar5 < 0) {
          uVar5 = -uVar5;
        }
        if (1 < (uVar5 & 0xffff)) goto LAB_0012033e;
        uVar5 = (uint)local_5c[1];
        if ((int)uVar5 < 0) {
          uVar5 = -uVar5;
        }
        if ((1 < (uVar5 & 0xffff)) || (*(uint *)(param_1 + 0x66c6c) < 0x22)) goto LAB_0012033e;
      }
      if ((int)local_80 < 1) {
        uVar11 = 0;
      }
      if ((int)local_68 < 1) {
        uVar8 = 0;
      }
      local_88 = (byte *)uVar8;
LAB_0012033e:
      *(uint *)(param_1 + 0x10f0) = uVar11;
      *(uint *)(param_1 + 0x10f4) = uVar11;
      *(uint *)(param_1 + 0x10f8) = uVar11;
      *(uint *)(param_1 + 0x10fc) = uVar11;
      *(uint *)(param_1 + 0x1110) = uVar11;
      *(uint *)(param_1 + 0x1114) = uVar11;
      *(uint *)(param_1 + 0x1118) = uVar11;
      *(uint *)(param_1 + 0x111c) = uVar11;
      *(uint *)(param_1 + 0x1130) = uVar11;
      *(uint *)(param_1 + 0x1134) = uVar11;
      *(uint *)(param_1 + 0x1138) = uVar11;
      *(uint *)(param_1 + 0x113c) = uVar11;
      *(uint *)(param_1 + 0x1150) = uVar11;
      *(uint *)(param_1 + 0x1154) = uVar11;
      *(uint *)(param_1 + 0x1158) = uVar11;
      *(uint *)(param_1 + 0x115c) = uVar11;
      *(byte **)(param_1 + 0x1190) = local_88;
      *(byte **)(param_1 + 0x1194) = local_88;
      *(byte **)(param_1 + 0x1198) = local_88;
      *(byte **)(param_1 + 0x119c) = local_88;
      *(byte **)(param_1 + 0x11b0) = local_88;
      *(byte **)(param_1 + 0x11b4) = local_88;
      *(byte **)(param_1 + 0x11b8) = local_88;
      *(byte **)(param_1 + 0x11bc) = local_88;
      *(byte **)(param_1 + 0x11d0) = local_88;
      *(byte **)(param_1 + 0x11d4) = local_88;
      *(byte **)(param_1 + 0x11d8) = local_88;
      *(byte **)(param_1 + 0x11dc) = local_88;
      *(byte **)(param_1 + 0x11f0) = local_88;
      *(byte **)(param_1 + 0x11f4) = local_88;
      *(byte **)(param_1 + 0x11f8) = local_88;
      *(byte **)(param_1 + 0x11fc) = local_88;
      return;
    }
    puVar27 = (ushort *)(&DAT_0002afd8 + param_1);
    sVar3 = (short)local_7c * 0x101;
    sVar2 = (short)local_78 * 0x101;
    local_88 = &DAT_00444a34;
    uVar22 = 0;
    local_54 = 0;
    do {
      if ((uVar5 == 0) || ((int)((uint)*puVar27 << 0x17) < 0)) {
        *puVar27 = uVar6;
        uVar12 = (uint)*local_88;
        iVar9 = uVar12 + 0x430;
        iVar4 = iVar9 * 4 + 0xa0;
        iVar18 = iVar9 * 4 + param_1;
        *(uint *)(param_1 + iVar9 * 4) = uVar11;
        iVar7 = param_1 + iVar4;
        *(uint *)(iVar18 + 4) = uVar11;
        *(uint *)(iVar18 + 0x20) = uVar11;
        *(uint *)(iVar18 + 0x24) = uVar11;
        *(uint *)(param_1 + iVar4) = uVar8;
        *(uint *)(iVar7 + 4) = uVar8;
        *(uint *)(iVar7 + 0x20) = uVar8;
        *(uint *)(iVar7 + 0x24) = uVar8;
        *(short *)(param_1 + uVar12 + 0x1200) = sVar3;
        *(short *)(param_1 + uVar12 + 0x1200 + 8) = sVar3;
        *(short *)(param_1 + uVar12 + 0x1228) = sVar2;
        *(short *)(param_1 + uVar12 + 0x1228 + 8) = sVar2;
        if (((local_40 & 7) == 0) && (*(int *)(&DAT_0004a3cc + param_1) == 0)) {
          if (local_70[uVar22] == '\0') {
            psVar10 = local_64;
          }
          else {
            if (((-1 < local_70[uVar22]) || (local_60[uVar22] != '\0')) ||
               (*(uint *)(param_1 + 0x66c6c) < 0x22)) goto LAB_001207d2;
            psVar10 = local_5c;
          }
          if ((uVar6 & 8) == 0) {
            iVar18 = (uVar22 & 1) * 2;
            iVar7 = ((int)uVar22 >> 1) * (int)local_74 * 2;
            uVar12 = (uint)psVar10[(iVar7 + iVar18) * 2];
            if ((int)uVar12 < 0) {
              uVar12 = -uVar12;
            }
            if ((uVar12 & 0xffff) < 2) {
              uVar12 = (uint)psVar10[(iVar7 + iVar18) * 2 + 1];
              if ((int)uVar12 < 0) {
                uVar12 = -uVar12;
              }
              if (1 < (uVar12 & 0xffff)) goto LAB_001209b8;
              if (local_80 == 0) {
                *(undefined4 *)(param_1 + iVar9 * 4) = 0;
              }
              uVar20 = 2;
              uVar12 = 1;
              if (local_68 == (char *)0x0) {
                uVar20 = 2;
                uVar12 = 1;
                *(undefined4 *)(param_1 + iVar4) = 0;
              }
            }
            else {
LAB_001209b8:
              uVar20 = 1;
              uVar12 = 0;
            }
            iVar4 = iVar18 + 1;
            uVar14 = (uint)psVar10[(iVar7 + iVar4) * 2];
            if ((int)uVar14 < 0) {
              uVar14 = -uVar14;
            }
            if ((uVar14 & 0xffff) < 2) {
              uVar14 = (uint)psVar10[(iVar7 + iVar4) * 2 + 1];
              if ((int)uVar14 < 0) {
                uVar14 = -uVar14;
              }
              if ((uVar14 & 0xffff) < 2) {
                if (local_80 == 0) {
                  *(undefined4 *)(param_1 + (local_88[1] + 0x430) * 4) = 0;
                }
                if (local_68 == (char *)0x0) {
                  *(undefined4 *)(param_1 + (local_88[1] + 0x458) * 4) = 0;
                }
                uVar12 = uVar20;
              }
            }
            iVar7 = iVar7 + (int)local_74;
            uVar20 = (uint)psVar10[(iVar18 + iVar7) * 2];
            if ((int)uVar20 < 0) {
              uVar20 = -uVar20;
            }
            if ((uVar20 & 0xffff) < 2) {
              uVar20 = (uint)psVar10[(iVar18 + iVar7) * 2 + 1];
              if ((int)uVar20 < 0) {
                uVar20 = -uVar20;
              }
              if (1 < (uVar20 & 0xffff)) goto LAB_001209f2;
              if (local_80 == 0) {
                *(undefined4 *)(param_1 + (local_88[2] + 0x430) * 4) = 0;
              }
              if (local_68 == (char *)0x0) {
                *(undefined4 *)(param_1 + (local_88[2] + 0x458) * 4) = 0;
              }
              uVar20 = uVar12 + 1;
              uVar12 = (uint)psVar10[(iVar7 + iVar4) * 2];
              if ((int)uVar12 < 0) {
                uVar12 = -uVar12;
              }
              if ((uVar12 & 0xffff) < 2) {
                uVar12 = (uint)psVar10[(iVar7 + iVar4) * 2 + 1];
                if ((int)uVar12 < 0) {
                  uVar12 = -uVar12;
                }
                if (1 < (uVar12 & 0xffff)) goto LAB_00120a16;
                goto LAB_00120a2e;
              }
            }
            else {
LAB_001209f2:
              uVar14 = (uint)psVar10[(iVar7 + iVar4) * 2];
              if ((int)uVar14 < 0) {
                uVar14 = -uVar14;
              }
              uVar20 = uVar12;
              if ((uVar14 & 0xffff) < 2) {
                uVar14 = (uint)psVar10[(iVar7 + iVar4) * 2 + 1];
                if ((int)uVar14 < 0) {
                  uVar14 = -uVar14;
                }
                if ((uVar14 & 0xffff) < 2) {
LAB_00120a2e:
                  if (local_80 == 0) {
                    *(undefined4 *)(param_1 + (local_88[3] + 0x430) * 4) = 0;
                  }
                  if (local_68 == (char *)0x0) {
                    *(undefined4 *)(param_1 + (local_88[3] + 0x458) * 4) = 0;
                  }
                  uVar20 = uVar20 + 1;
                  uVar12 = uVar20 & 3;
                }
              }
              if (uVar12 == 0) {
                *puVar27 = *puVar27 - 0x38;
              }
            }
LAB_00120a16:
            local_54 = local_54 + uVar20;
          }
          else {
            iVar15 = ((int)uVar22 >> 1) * (int)local_74 + (uVar22 & 1);
            uVar12 = (uint)psVar10[iVar15 * 6];
            if ((int)uVar12 < 0) {
              uVar12 = -uVar12;
            }
            if ((uVar12 & 0xffff) < 2) {
              uVar12 = (uint)psVar10[iVar15 * 6 + 1];
              if ((int)uVar12 < 0) {
                uVar12 = -uVar12;
              }
              if ((uVar12 & 0xffff) < 2) {
                if (local_80 == 0) {
                  *(undefined4 *)(param_1 + iVar9 * 4) = 0;
                  *(undefined4 *)(iVar18 + 4) = 0;
                  *(undefined4 *)(iVar18 + 0x20) = 0;
                  *(undefined4 *)(iVar18 + 0x24) = 0;
                }
                if (local_68 == (char *)0x0) {
                  *(undefined4 *)(param_1 + iVar4) = 0;
                  *(undefined4 *)(iVar7 + 4) = 0;
                  *(undefined4 *)(iVar7 + 0x20) = 0;
                  *(undefined4 *)(iVar7 + 0x24) = 0;
                }
                local_54 = local_54 + 4;
              }
            }
          }
        }
      }
LAB_001207d2:
      uVar22 = uVar22 + 1;
      puVar27 = puVar27 + 1;
      local_88 = local_88 + 4;
    } while (uVar22 != 4);
    if ((local_54 & 0xf) != 0 || uVar5 != 0) {
      return;
    }
    goto LAB_0011fe8e;
  }
  uVar22 = uVar11;
  if ((int)local_80 < 1) {
    uVar22 = 0;
  }
  sVar2 = (short)local_7c * 0x101;
  sVar3 = (short)local_78 * 0x101;
  uVar12 = uVar8;
  if ((int)local_68 < 1) {
    uVar12 = 0;
  }
  if ((uVar5 == 0) || (uVar20 = 0, (*(ushort *)(&DAT_0002afd8 + param_1) & 0x100) != 0)) {
    *(ushort *)(&DAT_0002afd8 + param_1) = uVar6;
    *(short *)(param_1 + 0x120c) = sVar2;
    *(short *)(param_1 + 0x1214) = sVar2;
    *(short *)(param_1 + 0x1234) = sVar3;
    *(short *)(param_1 + 0x123c) = sVar3;
    uVar14 = uVar8;
    uVar13 = uVar11;
    if ((local_40 & 7) == 0) {
      if (*(int *)(&DAT_0004a3cc + param_1) == 0) {
        if (*local_70 == '\0') {
          psVar10 = local_64;
        }
        else if ((-1 < *local_70) || (psVar10 = local_5c, *local_60 != '\0')) goto LAB_00120880;
        uVar20 = (uint)*psVar10;
        if ((int)uVar20 < 0) {
          uVar20 = -uVar20;
        }
        if ((uVar20 & 0xffff) < 2) {
          uVar20 = (uint)psVar10[1];
          if ((int)uVar20 < 0) {
            uVar20 = -uVar20;
          }
          if ((uVar20 & 0xffff) < 2) {
            uVar20 = 1;
            uVar14 = uVar12;
            uVar13 = uVar22;
            goto LAB_0011fc06;
          }
        }
      }
LAB_00120880:
      uVar20 = 0;
    }
    else {
      uVar20 = 0;
    }
LAB_0011fc06:
    *(uint *)(param_1 + 0x10f0) = uVar13;
    *(uint *)(param_1 + 0x10f4) = uVar13;
    *(uint *)(param_1 + 0x1110) = uVar13;
    *(uint *)(param_1 + 0x1114) = uVar13;
    *(uint *)(param_1 + 0x1190) = uVar14;
    *(uint *)(param_1 + 0x1194) = uVar14;
    *(uint *)(param_1 + 0x11b0) = uVar14;
    *(uint *)(param_1 + 0x11b4) = uVar14;
    if (uVar5 != 0) goto LAB_0012080e;
LAB_0011fc3e:
    *(ushort *)(&DAT_0002afda + param_1) = uVar6;
    *(short *)(param_1 + 0x120e) = sVar2;
    *(short *)(param_1 + 0x1216) = sVar2;
    *(short *)(param_1 + 0x1236) = sVar3;
    *(short *)(param_1 + 0x123e) = sVar3;
    if (((local_40 & 7) == 0) && (*(int *)(&DAT_0004a3cc + param_1) == 0)) {
      if (local_70[1] == '\0') {
        psVar10 = local_64;
      }
      else if ((-1 < local_70[1]) || (psVar10 = local_5c, local_60[1] != '\0')) goto LAB_0011fce2;
      uVar14 = (uint)psVar10[6];
      if ((int)uVar14 < 0) {
        uVar14 = -uVar14;
      }
      if (1 < (uVar14 & 0xffff)) goto LAB_0011fce2;
      uVar14 = (uint)psVar10[7];
      if ((int)uVar14 < 0) {
        uVar14 = -uVar14;
      }
      if (1 < (uVar14 & 0xffff)) goto LAB_0011fce2;
      uVar20 = uVar20 + 1;
      uVar14 = uVar12;
      uVar13 = uVar22;
    }
    else {
LAB_0011fce2:
      uVar14 = uVar8;
      uVar13 = uVar11;
    }
    *(uint *)(param_1 + 0x10f8) = uVar13;
    *(uint *)(param_1 + 0x10fc) = uVar13;
    *(uint *)(param_1 + 0x1118) = uVar13;
    *(uint *)(param_1 + 0x111c) = uVar13;
    *(uint *)(param_1 + 0x1198) = uVar14;
    *(uint *)(param_1 + 0x119c) = uVar14;
    *(uint *)(param_1 + 0x11b8) = uVar14;
    *(uint *)(param_1 + 0x11bc) = uVar14;
    if (uVar5 != 0) goto LAB_0012081c;
LAB_0011fd1e:
    *(ushort *)(&DAT_0002afdc + param_1) = uVar6;
    *(short *)(param_1 + 0x121c) = sVar2;
    *(short *)(param_1 + 0x1224) = sVar2;
    *(short *)(param_1 + 0x1244) = sVar3;
    *(short *)(param_1 + 0x124c) = sVar3;
    if (((local_3c & 7) == 0) && (*(int *)(&DAT_0004a3cc + param_1) == 0)) {
      if (local_70[(int)local_6c] == '\0') {
        psVar10 = local_64;
      }
      else if ((-1 < local_70[(int)local_6c]) ||
              (psVar10 = local_5c, local_60[(int)local_6c] != '\0')) goto LAB_0011fd94;
      uVar14 = (uint)psVar10[(int)local_74 * 2];
      if ((int)uVar14 < 0) {
        uVar14 = -uVar14;
      }
      if (1 < (uVar14 & 0xffff)) goto LAB_0011fd94;
      uVar14 = (uint)psVar10[(int)local_74 * 2 + 1];
      if ((int)uVar14 < 0) {
        uVar14 = -uVar14;
      }
      if (1 < (uVar14 & 0xffff)) goto LAB_0011fd94;
      uVar20 = uVar20 + 1;
      uVar8 = uVar12;
      uVar14 = uVar22;
    }
    else {
LAB_0011fd94:
      uVar14 = uVar11;
    }
    *(uint *)(param_1 + 0x1130) = uVar14;
    *(uint *)(param_1 + 0x1134) = uVar14;
    *(uint *)(param_1 + 0x1150) = uVar14;
    *(uint *)(param_1 + 0x1154) = uVar14;
    *(uint *)(param_1 + 0x11d0) = uVar8;
    *(uint *)(param_1 + 0x11d4) = uVar8;
    *(uint *)(param_1 + 0x11f0) = uVar8;
    *(uint *)(param_1 + 0x11f4) = uVar8;
    if (uVar5 != 0) goto LAB_00120826;
  }
  else {
LAB_0012080e:
    if ((int)((uint)*(ushort *)(&DAT_0002afda + param_1) << 0x17) < 0) goto LAB_0011fc3e;
LAB_0012081c:
    if ((int)((uint)*(ushort *)(&DAT_0002afdc + param_1) << 0x17) < 0) goto LAB_0011fd1e;
LAB_00120826:
    if (-1 < (int)((uint)*(ushort *)(&DAT_0002afde + param_1) << 0x17)) {
      return;
    }
  }
  *(ushort *)(&DAT_0002afde + param_1) = uVar6;
  *(short *)(param_1 + 0x121e) = sVar2;
  *(short *)(param_1 + 0x1226) = sVar2;
  *(short *)(param_1 + 0x1246) = sVar3;
  *(short *)(param_1 + 0x124e) = sVar3;
  if (((local_3c & 7) == 0) && (*(int *)(&DAT_0004a3cc + param_1) == 0)) {
    if (local_70[(int)local_6c + 1] != '\0') {
      if ((-1 < local_70[(int)local_6c + 1]) || (local_60[(int)local_6c + 1] != '\0'))
      goto LAB_0011fe48;
      local_64 = local_5c;
    }
    uVar8 = (uint)local_64[((int)local_74 + 3) * 2];
    if ((int)uVar8 < 0) {
      uVar8 = -uVar8;
    }
    if ((uVar8 & 0xffff) < 2) {
      uVar8 = (uint)local_64[((int)local_74 + 3) * 2 + 1];
      if ((int)uVar8 < 0) {
        uVar8 = -uVar8;
      }
      if ((uVar8 & 0xffff) < 2) {
        uVar20 = uVar20 + 1;
        uVar11 = uVar22;
        local_88 = (byte *)uVar12;
      }
    }
  }
LAB_0011fe48:
  *(uint *)(param_1 + 0x1138) = uVar11;
  *(uint *)(param_1 + 0x113c) = uVar11;
  *(uint *)(param_1 + 0x1158) = uVar11;
  *(uint *)(param_1 + 0x115c) = uVar11;
  *(byte **)(param_1 + 0x11d8) = local_88;
  *(byte **)(param_1 + 0x11dc) = local_88;
  *(byte **)(param_1 + 0x11f8) = local_88;
  *(byte **)(param_1 + 0x11fc) = local_88;
  if ((uVar20 & 3) != 0 || uVar5 != 0) {
    return;
  }
LAB_0011fe8e:
  *param_2 = *param_2 & 0xffff5e87 | 0x108;
  return;
}
