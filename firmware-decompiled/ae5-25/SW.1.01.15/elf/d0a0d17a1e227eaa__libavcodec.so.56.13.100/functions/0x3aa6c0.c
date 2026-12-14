// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0058074c、DAT_005829ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003aa6c0
// 地址：0x3aa6c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003aa6c0(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8,short *param_9,short *param_10)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  byte bVar15;
  short sVar16;
  short sVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  undefined4 uVar21;
  short *psVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  byte *pbVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  ushort *puVar31;
  int local_444;
  byte abStack_428 [1028];

  uVar23 = param_1[4];
  iVar29 = 0;
  iVar28 = 0;
  local_444 = (int)*param_9;
  iVar20 = param_6 * 0xb;
  iVar27 = *param_1;
  uVar18 = param_1[1];
  do {
    pbVar26 = (byte *)(iVar20 + param_5);
    uVar19 = (uint)(byte)(&DAT_0058074c)[iVar27];
    bVar15 = *pbVar26;
    iVar27 = iVar27 << uVar19;
    uVar23 = uVar23 << uVar19;
    uVar19 = uVar19 + uVar18;
    *param_1 = iVar27;
    if ((-1 < (int)uVar19) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
      param_1[2] = (int)(puVar31 + 1);
      uVar18 = uVar19 & 0xff;
      uVar19 = uVar19 - 0x10;
      uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
    }
    param_1[1] = uVar19;
    iVar20 = ((int)((uint)bVar15 * (iVar27 + -1)) >> 8) + 1;
    if (uVar23 < (uint)(iVar20 * 0x10000)) {
      *param_1 = iVar20;
      param_1[4] = uVar23;
      iVar20 = iVar28 * 0x30 + param_6 * 8;
      *(int *)(param_4 + iVar20) = *(int *)(param_4 + iVar20) + 1;
      return iVar29;
    }
    param_1[4] = uVar23 + iVar20 * -0x10000;
    *param_1 = iVar27 - iVar20;
    iVar20 = iVar28 * 0x30 + param_4 + param_6 * 8;
    *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
    psVar22 = (short *)(param_8 + iVar29 * 4);
    while( true ) {
      iVar27 = iVar28 * 0x48 + param_6 * 0xc;
      uVar18 = (uint)(byte)(&DAT_0058074c)[*param_1];
      bVar15 = pbVar26[1];
      iVar20 = *param_1 << uVar18;
      uVar23 = param_1[4] << uVar18;
      uVar18 = uVar18 + param_1[1];
      *param_1 = iVar20;
      if (-1 < (int)uVar18) {
        puVar31 = (ushort *)param_1[2];
        if (puVar31 < (ushort *)param_1[3]) {
          param_1[2] = (int)(puVar31 + 1);
          uVar19 = uVar18 & 0xff;
          uVar18 = uVar18 - 0x10;
          uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar19;
        }
      }
      param_1[1] = uVar18;
      iVar24 = ((int)((uint)bVar15 * (iVar20 + -1)) >> 8) + 1;
      if ((uint)(iVar24 * 0x10000) <= uVar23) break;
      param_1[4] = uVar23;
      *param_1 = iVar24;
      *(int *)(param_3 + iVar27) = *(int *)(param_3 + iVar27) + 1;
      sVar16 = *psVar22;
      local_444 = local_444 + -1;
      if (local_444 == 0) {
        iVar28 = iVar28 + 1;
        local_444 = (int)param_9[iVar28];
      }
      iVar20 = iVar29 * 2;
      iVar29 = iVar29 + 1;
      sVar17 = psVar22[1];
      abStack_428[*(short *)(param_7 + iVar20)] = 0;
      param_6 = (int)(abStack_428[sVar16] + 1 + (uint)abStack_428[sVar17]) >> 1;
      pbVar26 = (byte *)(iVar28 * 0x42 + param_6 * 0xb + param_5);
      psVar22 = psVar22 + 2;
      if (iVar29 == 0x400) {
        return 0x400;
      }
    }
    iVar20 = iVar20 - iVar24;
    iVar27 = uVar23 + iVar24 * -0x10000;
    *param_1 = iVar20;
    uVar23 = (uint)(byte)(&DAT_0058074c)[iVar20];
    param_1[4] = iVar27;
    uVar18 = uVar18 + uVar23;
    bVar15 = pbVar26[2];
    iVar24 = (int)*(short *)(param_7 + iVar29 * 2);
    iVar20 = iVar20 << uVar23;
    uVar23 = iVar27 << uVar23;
    *param_1 = iVar20;
    if ((-1 < (int)uVar18) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
      param_1[2] = (int)(puVar31 + 1);
      uVar19 = uVar18 & 0xff;
      uVar18 = uVar18 - 0x10;
      uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar19;
    }
    param_1[1] = uVar18;
    iVar27 = ((int)((uint)bVar15 * (iVar20 + -1)) >> 8) + 1;
    if (uVar23 < (uint)(iVar27 * 0x10000)) {
      *param_1 = iVar27;
      param_1[4] = uVar23;
      iVar30 = 1;
      abStack_428[iVar24] = 1;
      iVar20 = param_6 * 0xc + iVar28 * 0x48 + param_3;
      *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
      iVar20 = *param_1;
      uVar19 = param_1[1];
      uVar23 = param_1[4];
    }
    else {
      *param_1 = iVar20 - iVar27;
      param_1[4] = uVar23 + iVar27 * -0x10000;
      if (pbVar26[3] == 0) {
        uVar21 = *(undefined4 *)(&DAT_005829ec + (uint)pbVar26[2] * 8);
        *(undefined4 *)(pbVar26 + 3) = *(undefined4 *)(&DAT_005829e8 + (uint)pbVar26[2] * 8);
        *(undefined4 *)(pbVar26 + 7) = uVar21;
      }
      iVar20 = param_6 * 0xc + iVar28 * 0x48 + param_3;
      *(int *)(iVar20 + 8) = *(int *)(iVar20 + 8) + 1;
      uVar23 = (uint)(byte)(&DAT_0058074c)[*param_1];
      bVar15 = pbVar26[3];
      uVar19 = uVar23 + param_1[1];
      iVar20 = *param_1 << uVar23;
      uVar23 = param_1[4] << uVar23;
      *param_1 = iVar20;
      if ((-1 < (int)uVar19) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
        param_1[2] = (int)(puVar31 + 1);
        uVar18 = uVar19 & 0xff;
        uVar19 = uVar19 - 0x10;
        uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
      }
      param_1[1] = uVar19;
      iVar27 = (int)((uint)bVar15 * (iVar20 + -1)) >> 8;
      iVar30 = iVar27 + 1;
      if (uVar23 < (uint)(iVar30 * 0x10000)) {
        *param_1 = iVar30;
        param_1[4] = uVar23;
        uVar18 = (uint)(byte)(&DAT_0058074d)[iVar27];
        bVar15 = pbVar26[4];
        iVar30 = iVar30 << uVar18;
        uVar23 = uVar23 << uVar18;
        uVar19 = uVar19 + uVar18;
        *param_1 = iVar30;
        if ((-1 < (int)uVar19) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3]))
        {
          param_1[2] = (int)(puVar31 + 1);
          uVar18 = uVar19 & 0xff;
          uVar19 = uVar19 - 0x10;
          uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
        }
        param_1[1] = uVar19;
        iVar20 = ((int)((uint)bVar15 * (iVar30 + -1)) >> 8) + 1;
        if (uVar23 < (uint)(iVar20 * 0x10000)) {
          param_1[4] = uVar23;
          iVar30 = 2;
          abStack_428[iVar24] = 2;
        }
        else {
          iVar30 = iVar30 - iVar20;
          iVar20 = uVar23 + iVar20 * -0x10000;
          *param_1 = iVar30;
          param_1[4] = iVar20;
          uVar23 = (uint)(byte)(&DAT_0058074c)[iVar30];
          bVar15 = pbVar26[5];
          uVar19 = uVar19 + uVar23;
          iVar30 = iVar30 << uVar23;
          uVar23 = iVar20 << uVar23;
          *param_1 = iVar30;
          if ((-1 < (int)uVar19) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])
             ) {
            param_1[2] = (int)(puVar31 + 1);
            uVar18 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
          }
          param_1[1] = uVar19;
          iVar20 = ((int)((uint)bVar15 * (iVar30 + -1)) >> 8) + 1;
          bVar1 = (uint)(iVar20 * 0x10000) <= uVar23;
          if (bVar1) {
            uVar23 = uVar23 + iVar20 * -0x10000;
            iVar20 = iVar30 - iVar20;
          }
          iVar30 = bVar1 + 3;
          param_1[4] = uVar23;
          abStack_428[iVar24] = 3;
        }
      }
      else {
        iVar27 = uVar23 + iVar30 * -0x10000;
        iVar20 = iVar20 - iVar30;
        param_1[4] = iVar27;
        *param_1 = iVar20;
        uVar23 = (uint)(byte)(&DAT_0058074c)[iVar20];
        bVar15 = pbVar26[6];
        uVar19 = uVar19 + uVar23;
        iVar20 = iVar20 << uVar23;
        uVar23 = iVar27 << uVar23;
        *param_1 = iVar20;
        if ((-1 < (int)uVar19) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3]))
        {
          param_1[2] = (int)(puVar31 + 1);
          uVar18 = uVar19 & 0xff;
          uVar19 = uVar19 - 0x10;
          uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
        }
        param_1[1] = uVar19;
        iVar27 = (int)((uint)bVar15 * (iVar20 + -1)) >> 8;
        iVar30 = iVar27 + 1;
        if (uVar23 < (uint)(iVar30 * 0x10000)) {
          *param_1 = iVar30;
          param_1[4] = uVar23;
          uVar18 = (uint)(byte)(&DAT_0058074d)[iVar27];
          bVar15 = pbVar26[7];
          uVar19 = uVar19 + uVar18;
          iVar30 = iVar30 << uVar18;
          uVar23 = uVar23 << uVar18;
          *param_1 = iVar30;
          abStack_428[iVar24] = 4;
          if ((-1 < (int)uVar19) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])
             ) {
            param_1[2] = (int)(puVar31 + 1);
            uVar18 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
          }
          param_1[1] = uVar19;
          iVar20 = (int)((uint)bVar15 * (iVar30 + -1)) >> 8;
          iVar27 = iVar20 + 1;
          if (uVar23 < (uint)(iVar27 * 0x10000)) {
            param_1[4] = uVar23;
            uVar18 = (uint)(byte)(&DAT_0058074d)[iVar20];
            iVar27 = iVar27 << uVar18;
            uVar23 = uVar23 << uVar18;
            uVar19 = uVar19 + uVar18;
            *param_1 = iVar27;
            if ((-1 < (int)uVar19) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar18 = uVar19 & 0xff;
              uVar19 = uVar19 - 0x10;
              uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
            }
            param_1[1] = uVar19;
            iVar20 = ((iVar27 + -1) * 0x9f >> 8) + 1;
            bVar1 = (uint)(iVar20 * 0x10000) <= uVar23;
            if (bVar1) {
              uVar23 = uVar23 + iVar20 * -0x10000;
              iVar20 = iVar27 - iVar20;
            }
            param_1[4] = uVar23;
            iVar30 = bVar1 + 5;
          }
          else {
            iVar25 = uVar23 + iVar27 * -0x10000;
            param_1[4] = iVar25;
            uVar18 = (uint)(byte)(&DAT_0058074c)[iVar30 - iVar27];
            iVar20 = iVar30 - iVar27 << uVar18;
            uVar23 = iVar25 << uVar18;
            uVar19 = uVar19 + uVar18;
            *param_1 = iVar20;
            if ((-1 < (int)uVar19) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar18 = uVar19 & 0xff;
              uVar19 = uVar19 - 0x10;
              uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
            }
            param_1[1] = uVar19;
            iVar27 = ((iVar20 + -1) * 0xa5 >> 8) + 1;
            bVar1 = (uint)(iVar27 * 0x10000) <= uVar23;
            if (bVar1) {
              uVar23 = uVar23 + iVar27 * -0x10000;
              iVar27 = iVar20 - iVar27;
            }
            param_1[4] = uVar23;
            uVar18 = (uint)(byte)(&DAT_0058074c)[iVar27];
            uVar19 = uVar19 + uVar18;
            iVar27 = iVar27 << uVar18;
            uVar23 = uVar23 << uVar18;
            *param_1 = iVar27;
            if ((-1 < (int)uVar19) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar18 = uVar19 & 0xff;
              uVar19 = uVar19 - 0x10;
              uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
            }
            param_1[1] = uVar19;
            iVar20 = ((iVar27 + -1) * 0x91 >> 8) + 1;
            bVar2 = (uint)(iVar20 * 0x10000) <= uVar23;
            if (bVar2) {
              uVar23 = uVar23 + iVar20 * -0x10000;
              iVar20 = iVar27 - iVar20;
            }
            param_1[4] = uVar23;
            iVar30 = (uint)bVar2 + (uint)bVar1 * 2 + 7;
          }
        }
        else {
          iVar27 = uVar23 + iVar30 * -0x10000;
          iVar20 = iVar20 - iVar30;
          param_1[4] = iVar27;
          *param_1 = iVar20;
          uVar18 = (uint)(byte)(&DAT_0058074c)[iVar20];
          abStack_428[iVar24] = 5;
          iVar20 = iVar20 << uVar18;
          uVar23 = iVar27 << uVar18;
          uVar19 = uVar19 + uVar18;
          bVar15 = pbVar26[8];
          *param_1 = iVar20;
          if ((-1 < (int)uVar19) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])
             ) {
            param_1[2] = (int)(puVar31 + 1);
            uVar18 = uVar19 & 0xff;
            uVar19 = uVar19 - 0x10;
            uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
          }
          param_1[1] = uVar19;
          iVar27 = (int)((uint)bVar15 * (iVar20 + -1)) >> 8;
          iVar30 = iVar27 + 1;
          if (uVar23 < (uint)(iVar30 * 0x10000)) {
            *param_1 = iVar30;
            param_1[4] = uVar23;
            uVar18 = (uint)(byte)(&DAT_0058074d)[iVar27];
            bVar15 = pbVar26[9];
            uVar19 = uVar19 + uVar18;
            iVar30 = iVar30 << uVar18;
            uVar23 = uVar23 << uVar18;
            *param_1 = iVar30;
            if ((-1 < (int)uVar19) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar18 = uVar19 & 0xff;
              uVar19 = uVar19 - 0x10;
              uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
            }
            param_1[1] = uVar19;
            iVar20 = (int)((uint)bVar15 * (iVar30 + -1)) >> 8;
            iVar27 = iVar20 + 1;
            if (uVar23 < (uint)(iVar27 * 0x10000)) {
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074d)[iVar20];
              uVar19 = uVar19 + uVar18;
              iVar27 = iVar27 << uVar18;
              uVar23 = uVar23 << uVar18;
              *param_1 = iVar27;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar20 = ((iVar27 + -1) * 0xad >> 8) + 1;
              bVar1 = (uint)(iVar20 * 0x10000) <= uVar23;
              if (bVar1) {
                uVar23 = uVar23 + iVar20 * -0x10000;
                iVar20 = iVar27 - iVar20;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar20];
              uVar19 = uVar19 + uVar18;
              iVar20 = iVar20 << uVar18;
              uVar23 = uVar23 << uVar18;
              *param_1 = iVar20;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar27 = ((iVar20 + -1) * 0x94 >> 8) + 1;
              bVar2 = (uint)(iVar27 * 0x10000) <= uVar23;
              if (bVar2) {
                uVar23 = uVar23 + iVar27 * -0x10000;
                iVar27 = iVar20 - iVar27;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar27];
              iVar30 = (uint)bVar1 * 4 + 0xb + (uint)bVar2 * 2;
              iVar27 = iVar27 << uVar18;
              uVar23 = uVar23 << uVar18;
              uVar19 = uVar19 + uVar18;
              *param_1 = iVar27;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              iVar20 = iVar27 + -1;
              iVar25 = 0x8c;
            }
            else {
              iVar20 = uVar23 + iVar27 * -0x10000;
              param_1[4] = iVar20;
              uVar23 = (uint)(byte)(&DAT_0058074c)[iVar30 - iVar27];
              uVar19 = uVar19 + uVar23;
              iVar27 = iVar30 - iVar27 << uVar23;
              uVar23 = iVar20 << uVar23;
              *param_1 = iVar27;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar20 = ((iVar27 + -1) * 0xb0 >> 8) + 1;
              bVar1 = (uint)(iVar20 * 0x10000) <= uVar23;
              if (bVar1) {
                uVar23 = uVar23 + iVar20 * -0x10000;
                iVar20 = iVar27 - iVar20;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar20];
              uVar19 = uVar19 + uVar18;
              iVar20 = iVar20 << uVar18;
              uVar23 = uVar23 << uVar18;
              *param_1 = iVar20;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar30 = ((iVar20 + -1) * 0x9b >> 8) + 1;
              bVar2 = (uint)(iVar30 * 0x10000) <= uVar23;
              if (bVar2) {
                uVar23 = uVar23 + iVar30 * -0x10000;
                iVar30 = iVar20 - iVar30;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar30];
              uVar19 = uVar19 + uVar18;
              iVar30 = iVar30 << uVar18;
              uVar23 = uVar23 << uVar18;
              *param_1 = iVar30;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar27 = ((iVar30 + -1) * 0x8c >> 8) + 1;
              bVar14 = (uint)(iVar27 * 0x10000) <= uVar23;
              if (bVar14) {
                uVar23 = uVar23 + iVar27 * -0x10000;
                iVar27 = iVar30 - iVar27;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar27];
              iVar30 = (uint)bVar1 * 8 + 0x13 + (uint)bVar2 * 4 + (uint)bVar14 * 2;
              iVar27 = iVar27 << uVar18;
              uVar23 = uVar23 << uVar18;
              uVar19 = uVar19 + uVar18;
              *param_1 = iVar27;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              iVar20 = iVar27 + -1;
              iVar25 = 0x87;
            }
          }
          else {
            iVar20 = iVar20 - iVar30;
            iVar27 = uVar23 + iVar30 * -0x10000;
            *param_1 = iVar20;
            param_1[4] = iVar27;
            uVar23 = (uint)(byte)(&DAT_0058074c)[iVar20];
            bVar15 = pbVar26[10];
            uVar19 = uVar19 + uVar23;
            iVar20 = iVar20 << uVar23;
            uVar23 = iVar27 << uVar23;
            *param_1 = iVar20;
            if ((-1 < (int)uVar19) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar18 = uVar19 & 0xff;
              uVar19 = uVar19 - 0x10;
              uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
            }
            param_1[1] = uVar19;
            iVar27 = (int)((uint)bVar15 * (iVar20 + -1)) >> 8;
            iVar30 = iVar27 + 1;
            if ((uint)(iVar30 * 0x10000) <= uVar23) {
              iVar27 = uVar23 + iVar30 * -0x10000;
              param_1[4] = iVar27;
              uVar23 = (uint)(byte)(&DAT_0058074c)[iVar20 - iVar30];
              uVar19 = uVar19 + uVar23;
              iVar20 = iVar20 - iVar30 << uVar23;
              uVar23 = iVar27 << uVar23;
              *param_1 = iVar20;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar27 = ((iVar20 + -1) * 0xfe >> 8) + 1;
              bVar1 = (uint)(iVar27 * 0x10000) <= uVar23;
              if (bVar1) {
                uVar23 = uVar23 + iVar27 * -0x10000;
                iVar27 = iVar20 - iVar27;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar27];
              uVar19 = uVar19 + uVar18;
              iVar27 = iVar27 << uVar18;
              uVar23 = uVar23 << uVar18;
              *param_1 = iVar27;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar20 = ((iVar27 + -1) * 0xfe >> 8) + 1;
              bVar2 = (uint)(iVar20 * 0x10000) <= uVar23;
              if (bVar2) {
                uVar23 = uVar23 + iVar20 * -0x10000;
                iVar20 = iVar27 - iVar20;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar20];
              uVar19 = uVar19 + uVar18;
              iVar20 = iVar20 << uVar18;
              uVar23 = uVar23 << uVar18;
              *param_1 = iVar20;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar27 = ((iVar20 + -1) * 0xfe >> 8) + 1;
              bVar14 = (uint)(iVar27 * 0x10000) <= uVar23;
              if (bVar14) {
                uVar23 = uVar23 + iVar27 * -0x10000;
                iVar27 = iVar20 - iVar27;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar27];
              uVar19 = uVar19 + uVar18;
              iVar27 = iVar27 << uVar18;
              uVar23 = uVar23 << uVar18;
              *param_1 = iVar27;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar20 = ((iVar27 + -1) * 0xfc >> 8) + 1;
              bVar4 = (uint)(iVar20 * 0x10000) <= uVar23;
              if (bVar4) {
                uVar23 = uVar23 + iVar20 * -0x10000;
                iVar20 = iVar27 - iVar20;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar20];
              uVar19 = uVar19 + uVar18;
              iVar20 = iVar20 << uVar18;
              uVar23 = uVar23 << uVar18;
              *param_1 = iVar20;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar27 = ((iVar20 + -1) * 0xf9 >> 8) + 1;
              bVar5 = (uint)(iVar27 * 0x10000) <= uVar23;
              if (bVar5) {
                uVar23 = uVar23 + iVar27 * -0x10000;
                iVar27 = iVar20 - iVar27;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar27];
              uVar19 = uVar19 + uVar18;
              iVar27 = iVar27 << uVar18;
              uVar23 = uVar23 << uVar18;
              *param_1 = iVar27;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar20 = ((iVar27 + -1) * 0xf3 >> 8) + 1;
              bVar6 = (uint)(iVar20 * 0x10000) <= uVar23;
              if (bVar6) {
                uVar23 = uVar23 + iVar20 * -0x10000;
                iVar20 = iVar27 - iVar20;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar20];
              uVar19 = uVar19 + uVar18;
              iVar20 = iVar20 << uVar18;
              uVar23 = uVar23 << uVar18;
              *param_1 = iVar20;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar27 = ((iVar20 + -1) * 0xe6 >> 8) + 1;
              bVar7 = (uint)(iVar27 * 0x10000) <= uVar23;
              if (bVar7) {
                uVar23 = uVar23 + iVar27 * -0x10000;
                iVar27 = iVar20 - iVar27;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar27];
              uVar19 = uVar19 + uVar18;
              iVar27 = iVar27 << uVar18;
              uVar23 = uVar23 << uVar18;
              *param_1 = iVar27;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar20 = ((iVar27 + -1) * 0xc4 >> 8) + 1;
              bVar8 = (uint)(iVar20 * 0x10000) <= uVar23;
              if (bVar8) {
                uVar23 = uVar23 + iVar20 * -0x10000;
                iVar20 = iVar27 - iVar20;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar20];
              uVar19 = uVar19 + uVar18;
              iVar20 = iVar20 << uVar18;
              uVar23 = uVar23 << uVar18;
              *param_1 = iVar20;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar27 = ((iVar20 + -1) * 0xb1 >> 8) + 1;
              bVar9 = (uint)(iVar27 * 0x10000) <= uVar23;
              if (bVar9) {
                uVar23 = uVar23 + iVar27 * -0x10000;
                iVar27 = iVar20 - iVar27;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar27];
              uVar19 = uVar19 + uVar18;
              iVar27 = iVar27 << uVar18;
              uVar23 = uVar23 << uVar18;
              *param_1 = iVar27;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar20 = ((iVar27 + -1) * 0x99 >> 8) + 1;
              bVar10 = (uint)(iVar20 * 0x10000) <= uVar23;
              if (bVar10) {
                uVar23 = uVar23 + iVar20 * -0x10000;
                iVar20 = iVar27 - iVar20;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar20];
              uVar19 = uVar19 + uVar18;
              iVar20 = iVar20 << uVar18;
              uVar23 = uVar23 << uVar18;
              *param_1 = iVar20;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar27 = ((iVar20 + -1) * 0x8c >> 8) + 1;
              bVar11 = (uint)(iVar27 * 0x10000) <= uVar23;
              if (bVar11) {
                uVar23 = uVar23 + iVar27 * -0x10000;
                iVar27 = iVar20 - iVar27;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar27];
              uVar19 = uVar19 + uVar18;
              iVar27 = iVar27 << uVar18;
              uVar23 = uVar23 << uVar18;
              *param_1 = iVar27;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar20 = ((iVar27 + -1) * 0x85 >> 8) + 1;
              bVar12 = (uint)(iVar20 * 0x10000) <= uVar23;
              if (bVar12) {
                uVar23 = uVar23 + iVar20 * -0x10000;
                iVar20 = iVar27 - iVar20;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar20];
              uVar19 = uVar19 + uVar18;
              iVar20 = iVar20 << uVar18;
              uVar23 = uVar23 << uVar18;
              *param_1 = iVar20;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar27 = ((iVar20 + -1) * 0x82 >> 8) + 1;
              bVar13 = (uint)(iVar27 * 0x10000) <= uVar23;
              if (bVar13) {
                uVar23 = uVar23 + iVar27 * -0x10000;
                iVar27 = iVar20 - iVar27;
              }
              param_1[4] = uVar23;
              uVar18 = (uint)(byte)(&DAT_0058074c)[iVar27];
              iVar27 = iVar27 << uVar18;
              uVar23 = uVar23 << uVar18;
              uVar19 = uVar19 + uVar18;
              *param_1 = iVar27;
              if ((-1 < (int)uVar19) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar18 = uVar19 & 0xff;
                uVar19 = uVar19 - 0x10;
                uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
              }
              param_1[1] = uVar19;
              iVar20 = ((iVar27 + -1) * 0x81 >> 8) + 1;
              bVar3 = (uint)(iVar20 * 0x10000) <= uVar23;
              if (bVar3) {
                uVar23 = uVar23 + iVar20 * -0x10000;
                iVar20 = iVar27 - iVar20;
              }
              param_1[4] = uVar23;
              iVar30 = (uint)bVar3 +
                       (uint)bVar1 * 0x2000 + 0x43 + (uint)bVar2 * 0x1000 + (uint)bVar14 * 0x800 +
                       (uint)bVar4 * 0x400 + (uint)bVar5 * 0x200 + (uint)bVar6 * 0x100 +
                       (uint)bVar7 * 0x80 + (uint)bVar8 * 0x40 + (uint)bVar9 * 0x20 +
                       (uint)bVar10 * 0x10 + (uint)bVar11 * 8 + (uint)bVar12 * 4 + (uint)bVar13 * 2;
              goto LAB_003aa910;
            }
            param_1[4] = uVar23;
            uVar18 = (uint)(byte)(&DAT_0058074d)[iVar27];
            uVar19 = uVar19 + uVar18;
            iVar30 = iVar30 << uVar18;
            uVar23 = uVar23 << uVar18;
            *param_1 = iVar30;
            if ((-1 < (int)uVar19) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar18 = uVar19 & 0xff;
              uVar19 = uVar19 - 0x10;
              uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
            }
            param_1[1] = uVar19;
            iVar20 = ((iVar30 + -1) * 0xb4 >> 8) + 1;
            bVar1 = (uint)(iVar20 * 0x10000) <= uVar23;
            if (bVar1) {
              uVar23 = uVar23 + iVar20 * -0x10000;
              iVar20 = iVar30 - iVar20;
            }
            param_1[4] = uVar23;
            uVar18 = (uint)(byte)(&DAT_0058074c)[iVar20];
            uVar19 = uVar19 + uVar18;
            iVar20 = iVar20 << uVar18;
            uVar23 = uVar23 << uVar18;
            *param_1 = iVar20;
            if ((-1 < (int)uVar19) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar18 = uVar19 & 0xff;
              uVar19 = uVar19 - 0x10;
              uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
            }
            param_1[1] = uVar19;
            iVar27 = ((iVar20 + -1) * 0x9d >> 8) + 1;
            bVar2 = (uint)(iVar27 * 0x10000) <= uVar23;
            if (bVar2) {
              uVar23 = uVar23 + iVar27 * -0x10000;
              iVar27 = iVar20 - iVar27;
            }
            param_1[4] = uVar23;
            uVar18 = (uint)(byte)(&DAT_0058074c)[iVar27];
            uVar19 = uVar19 + uVar18;
            iVar27 = iVar27 << uVar18;
            uVar23 = uVar23 << uVar18;
            *param_1 = iVar27;
            if ((-1 < (int)uVar19) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar18 = uVar19 & 0xff;
              uVar19 = uVar19 - 0x10;
              uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
            }
            param_1[1] = uVar19;
            iVar20 = ((iVar27 + -1) * 0x8d >> 8) + 1;
            bVar14 = (uint)(iVar20 * 0x10000) <= uVar23;
            if (bVar14) {
              uVar23 = uVar23 + iVar20 * -0x10000;
              iVar20 = iVar27 - iVar20;
            }
            param_1[4] = uVar23;
            uVar18 = (uint)(byte)(&DAT_0058074c)[iVar20];
            uVar19 = uVar19 + uVar18;
            iVar20 = iVar20 << uVar18;
            uVar23 = uVar23 << uVar18;
            *param_1 = iVar20;
            if ((-1 < (int)uVar19) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar18 = uVar19 & 0xff;
              uVar19 = uVar19 - 0x10;
              uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
            }
            param_1[1] = uVar19;
            iVar27 = ((iVar20 + -1) * 0x86 >> 8) + 1;
            bVar4 = (uint)(iVar27 * 0x10000) <= uVar23;
            if (bVar4) {
              uVar23 = uVar23 + iVar27 * -0x10000;
              iVar27 = iVar20 - iVar27;
            }
            param_1[4] = uVar23;
            uVar18 = (uint)(byte)(&DAT_0058074c)[iVar27];
            iVar30 = (uint)bVar1 * 0x10 + 0x23 + (uint)bVar2 * 8 + (uint)bVar14 * 4 +
                     (uint)bVar4 * 2;
            iVar27 = iVar27 << uVar18;
            uVar23 = uVar23 << uVar18;
            uVar19 = uVar19 + uVar18;
            *param_1 = iVar27;
            if ((-1 < (int)uVar19) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar18 = uVar19 & 0xff;
              uVar19 = uVar19 - 0x10;
              uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
            }
            iVar20 = iVar27 + -1;
            iVar25 = 0x82;
          }
          param_1[1] = uVar19;
          iVar20 = (iVar25 * iVar20 >> 8) + 1;
          bVar1 = (uint)(iVar20 * 0x10000) <= uVar23;
          if (bVar1) {
            uVar23 = uVar23 + iVar20 * -0x10000;
            iVar20 = iVar27 - iVar20;
          }
          param_1[4] = uVar23;
          iVar30 = (uint)bVar1 + iVar30;
        }
      }
    }
LAB_003aa910:
    local_444 = local_444 + -1;
    if (local_444 == 0) {
      iVar28 = iVar28 + 1;
      local_444 = (int)param_9[iVar28];
    }
    uVar18 = (uint)(byte)(&DAT_0058074c)[iVar20];
    iVar20 = iVar20 << uVar18;
    uVar23 = uVar23 << uVar18;
    uVar18 = uVar18 + uVar19;
    *param_1 = iVar20;
    if ((-1 < (int)uVar18) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
      param_1[2] = (int)(puVar31 + 1);
      uVar19 = uVar18 & 0xff;
      uVar18 = uVar18 - 0x10;
      uVar23 = uVar23 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar19;
    }
    param_1[1] = uVar18;
    iVar27 = ((iVar20 + -1) * 0x80 >> 8) + 1;
    if ((uint)(iVar27 * 0x10000) <= uVar23) {
      uVar23 = uVar23 + iVar27 * -0x10000;
      iVar27 = iVar20 - iVar27;
      iVar30 = -iVar30;
    }
    *param_1 = iVar27;
    param_1[4] = uVar23;
    psVar22 = param_10;
    if (iVar29 != 0) {
      psVar22 = param_10 + 1;
    }
    iVar25 = iVar29 * 4;
    *(short *)(param_2 + iVar24 * 2) = (short)((iVar30 * *psVar22) / 2);
    iVar20 = iVar29 * 4;
    iVar29 = iVar29 + 1;
    param_6 = (int)(abStack_428[*(short *)(param_8 + iVar20)] + 1 +
                   (uint)abStack_428[*(short *)(param_8 + iVar25 + 2)]) >> 1;
    iVar20 = param_6 * 0xb + iVar28 * 0x42;
    if (0x3ff < iVar29) {
      return iVar29;
    }
  } while( true );
}
