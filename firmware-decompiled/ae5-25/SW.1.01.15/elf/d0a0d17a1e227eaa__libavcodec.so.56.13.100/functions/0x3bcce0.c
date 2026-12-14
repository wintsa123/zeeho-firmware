// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_003bcce0
// 地址：0x3bcce0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bcce0(byte *param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  byte bVar21;
  uint uVar22;
  byte *pbVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  byte *pbVar39;
  int iVar40;
  uint uVar41;
  uint uVar42;
  int iVar43;
  bool bVar44;
  byte local_50;

  iVar26 = param_2 * 2;
  iVar14 = param_2 * -2;
  iVar15 = -param_2;
  pbVar16 = param_1 + 8;
  pbVar23 = param_1 + param_2 * -4 + param_2;
  pbVar39 = param_1 + param_2 * -4;
  do {
    while( true ) {
      bVar21 = *pbVar39;
      uVar20 = (uint)bVar21;
      bVar12 = *pbVar23;
      uVar22 = (uint)bVar12;
      iVar18 = uVar20 - uVar22;
      if (iVar18 < 0) {
        iVar18 = -iVar18;
      }
      if (iVar18 <= param_4) break;
joined_r0x003bd3ec:
      param_1 = param_1 + 1;
      pbVar23 = pbVar23 + 1;
      pbVar39 = pbVar39 + 1;
      if (param_1 == pbVar16) {
        return;
      }
    }
    bVar2 = param_1[iVar14];
    uVar19 = (uint)bVar2;
    iVar18 = uVar22 - uVar19;
    if (iVar18 < 0) {
      iVar18 = -iVar18;
    }
    if (param_4 < iVar18) goto joined_r0x003bd3ec;
    bVar3 = param_1[iVar15];
    uVar17 = (uint)bVar3;
    iVar24 = uVar19 - uVar17;
    iVar18 = iVar24;
    if (iVar24 < 0) {
      iVar18 = -iVar24;
    }
    if (param_4 < iVar18) goto joined_r0x003bd3ec;
    bVar1 = *param_1;
    uVar25 = (uint)bVar1;
    bVar13 = param_1[param_2];
    uVar42 = (uint)bVar13;
    uVar38 = uVar42 - uVar25;
    iVar43 = (uVar38 ^ (int)uVar38 >> 0x1f) - ((int)uVar38 >> 0x1f);
    if (param_4 < iVar43) goto joined_r0x003bd3ec;
    bVar4 = param_1[iVar26];
    uVar27 = (uint)bVar4;
    iVar40 = uVar27 - uVar42;
    if (iVar40 < 0) {
      iVar40 = -iVar40;
    }
    if (param_4 < iVar40) goto joined_r0x003bd3ec;
    bVar5 = param_1[param_2 * 3];
    uVar28 = (uint)bVar5;
    iVar40 = uVar28 - uVar27;
    if (iVar40 < 0) {
      iVar40 = -iVar40;
    }
    if (param_4 < iVar40) goto joined_r0x003bd3ec;
    iVar29 = uVar19 - uVar42;
    iVar40 = iVar29;
    if (iVar29 < 0) {
      iVar40 = -iVar29;
    }
    iVar30 = uVar17 - uVar25;
    if (iVar30 < 0) {
      iVar30 = -iVar30;
    }
    if (param_3 < (iVar40 >> 1) + iVar30 * 2) goto joined_r0x003bd3ec;
    uVar41 = (uint)param_1[param_2 * -7];
    bVar6 = param_1[param_2 * -8];
    uVar31 = (uint)bVar6;
    bVar7 = param_1[param_2 * -6];
    uVar32 = (uint)bVar7;
    bVar8 = param_1[param_2 * -5];
    uVar33 = (uint)bVar8;
    bVar9 = param_1[param_2 * 4];
    uVar34 = (uint)bVar9;
    bVar10 = param_1[param_2 * 5];
    uVar35 = (uint)bVar10;
    bVar11 = param_1[param_2 * 6];
    uVar36 = (uint)bVar11;
    uVar37 = (uint)param_1[param_2 * 7];
    if (((((uVar31 - uVar17) + 1 < 3) && ((uVar41 - uVar17) + 1 < 3)) && ((uVar32 - uVar17) + 1 < 3)
        ) && ((((uVar33 - uVar17) + 1 < 3 && ((uVar34 - uVar25) + 1 < 3)) &&
              (((uVar35 - uVar25) + 1 < 3 && ((uVar36 - uVar25) + 1 < 3)))))) {
      bVar44 = (uVar37 - uVar25) + 1 < 3;
    }
    else {
      bVar44 = false;
    }
    if (((2 < (uVar20 - uVar17) + 1) || (2 < (uVar22 - uVar17) + 1)) ||
       ((2 < iVar24 + 1U ||
        (((2 < uVar38 + 1 || (2 < (uVar27 - uVar25) + 1)) || (2 < (uVar28 - uVar25) + 1)))))) {
      if (iVar18 < iVar43) {
        iVar18 = iVar43;
      }
      if (param_5 < iVar18) {
        if ((iVar29 + 0x80U & 0xffffff00) == 0) {
          local_50 = (byte)iVar29;
        }
        else {
          local_50 = (byte)(iVar29 >> 0x1f) ^ 0x7f;
        }
        iVar18 = (uVar25 - uVar17) * 3 + (int)(char)local_50;
        bVar21 = (byte)iVar18;
        if ((iVar18 + 0x80U & 0xffffff00) != 0) {
          bVar21 = (byte)(iVar18 >> 0x1f) ^ 0x7f;
        }
        iVar24 = (int)(char)bVar21;
        iVar18 = iVar24;
        if (0x7b < iVar24) {
          iVar18 = 0x7c;
        }
        uVar17 = uVar17 + (iVar18 + 3 >> 3);
        if (0x7a < iVar24) {
          iVar24 = 0x7b;
        }
        if ((uVar17 & 0xffffff00) != 0) {
          uVar17 = (int)-uVar17 >> 0x1f;
        }
        iVar18 = iVar24 + 4 >> 3;
        uVar20 = uVar25 - iVar18;
        param_1[iVar15] = (byte)uVar17;
        if ((uVar20 & 0xffffff00) != 0) {
          uVar20 = (int)(iVar18 - uVar25) >> 0x1f;
        }
        *param_1 = (byte)uVar20;
      }
      else {
        iVar18 = (uVar25 - uVar17) * 3;
        if ((iVar18 + 0x80U & 0xffffff00) == 0) {
          bVar21 = (byte)iVar18;
        }
        else {
          bVar21 = (byte)(iVar18 >> 0x1f) ^ 0x7f;
        }
        iVar24 = (int)(char)bVar21;
        iVar18 = iVar24;
        if (0x7b < iVar24) {
          iVar18 = 0x7c;
        }
        uVar17 = uVar17 + (iVar18 + 3 >> 3);
        if (0x7a < iVar24) {
          iVar24 = 0x7b;
        }
        if ((uVar17 & 0xffffff00) != 0) {
          uVar17 = (int)-uVar17 >> 0x1f;
        }
        iVar18 = iVar24 + 4 >> 3;
        uVar20 = uVar25 - iVar18;
        param_1[iVar15] = (byte)uVar17;
        bVar44 = (uVar20 & 0xffffff00) != 0;
        if (bVar44) {
          uVar20 = iVar18 - uVar25;
        }
        iVar18 = iVar18 + 1 >> 1;
        if (bVar44) {
          uVar20 = (int)uVar20 >> 0x1f;
        }
        uVar19 = uVar19 + iVar18;
        bVar44 = (uVar19 & 0xffffff00) != 0;
        if (bVar44) {
          uVar19 = -uVar19;
        }
        *param_1 = (byte)uVar20;
        if (bVar44) {
          uVar19 = (int)uVar19 >> 0x1f;
        }
        param_1[iVar14] = (byte)uVar19;
        if ((uVar42 - iVar18 & 0xffffff00) == 0) {
          bVar21 = (byte)(uVar42 - iVar18);
        }
        else {
          bVar21 = (byte)((int)(iVar18 - uVar42) >> 0x1f);
        }
        param_1[param_2] = bVar21;
      }
      goto joined_r0x003bd3ec;
    }
    if (bVar44) {
      iVar29 = (short)(ushort)bVar6 * 6 + uVar41;
      iVar18 = iVar29 - uVar31;
      iVar40 = iVar18 - uVar31;
      iVar43 = iVar40 - uVar31;
      iVar24 = iVar43 - uVar31;
      param_1[param_2 * -7] =
           (byte)((int)(uVar22 + (short)(ushort)bVar6 * 7 + uVar41 * 2 + uVar32 + uVar33 + uVar20 +
                        uVar19 + uVar17 + uVar25 + 8) >> 4);
      param_1[param_2 * -6] =
           (byte)((int)(uVar42 + (short)(ushort)bVar7 * 2 + iVar29 + uVar33 + uVar20 + uVar22 +
                                 uVar19 + uVar17 + uVar25 + 8) >> 4);
      param_1[param_2 * -5] =
           (byte)((int)((short)(ushort)bVar8 * 2 + uVar32 + iVar18 + uVar20 + uVar22 + uVar19 +
                        uVar17 + uVar25 + uVar42 + uVar27 + 8) >> 4);
      *pbVar39 = (byte)((int)((short)(ushort)bVar21 * 2 + iVar40 + uVar32 + uVar33 + uVar22 + uVar19
                              + uVar17 + uVar25 + uVar42 + uVar27 + uVar28 + 8) >> 4);
      *pbVar23 = (byte)((int)((short)(ushort)bVar12 * 2 + iVar43 + uVar32 + uVar33 + uVar20 + uVar19
                              + uVar17 + uVar25 + uVar42 + uVar27 + uVar28 + uVar34 + 8) >> 4);
      param_1[iVar14] =
           (byte)((int)((short)(ushort)bVar2 * 2 + iVar24 + uVar32 + uVar33 + uVar20 + uVar22 +
                        uVar17 + uVar25 + uVar42 + uVar27 + uVar28 + uVar34 + uVar35 + 8) >> 4);
      param_1[iVar15] =
           (byte)((int)((short)(ushort)bVar3 * 2 +
                        (iVar24 - uVar31) + uVar32 + uVar33 + uVar20 + uVar22 + uVar19 + uVar25 +
                        uVar42 + uVar27 + uVar28 + uVar34 + uVar35 + uVar36 + 8) >> 4);
      *param_1 = (byte)((int)((short)(ushort)bVar1 * 2 +
                              uVar33 + uVar41 + uVar32 + uVar20 + uVar22 + uVar19 + uVar17 + uVar42
                              + uVar27 + uVar28 + uVar34 + uVar35 + uVar36 + uVar37 + 8) >> 4);
      param_1[param_2] =
           (byte)((int)((short)(ushort)bVar13 * 2 +
                        uVar32 + uVar33 + uVar20 + uVar22 + uVar19 + uVar17 + uVar25 + uVar27 +
                        uVar28 + uVar34 + uVar35 + uVar36 + uVar37 * 2 + 8) >> 4);
      param_1[iVar26] =
           (byte)((int)(uVar28 + (short)(ushort)bVar4 * 2 +
                                 uVar20 + uVar33 + uVar22 + uVar19 + uVar17 + uVar25 + uVar42 +
                        uVar34 + uVar35 + uVar36 + uVar37 * 3 + 8) >> 4);
      param_1[param_2 * 3] =
           (byte)((int)((short)(ushort)bVar5 * 2 +
                        uVar25 + uVar20 + uVar22 + uVar19 + uVar17 + uVar42 + uVar27 + uVar34 +
                        uVar35 + uVar36 + uVar37 * 4 + 8) >> 4);
      param_1[param_2 * 4] =
           (byte)((int)((short)(ushort)bVar9 * 2 +
                        uVar22 + uVar19 + uVar17 + uVar25 + uVar42 + uVar27 + uVar28 + uVar35 +
                        uVar36 + uVar37 * 5 + 8) >> 4);
      param_1[param_2 * 5] =
           (byte)((int)((short)(ushort)bVar10 * 2 +
                        uVar19 + uVar17 + uVar25 + uVar42 + uVar27 + uVar28 + uVar34 + uVar36 +
                        uVar37 * 6 + 8) >> 4);
      param_1[param_2 * 6] =
           (byte)((int)((short)(ushort)bVar11 * 2 +
                        uVar28 + uVar17 + uVar25 + uVar42 + uVar27 + uVar34 + uVar35 + uVar37 * 7 +
                       8) >> 4);
      goto joined_r0x003bd3ec;
    }
    iVar18 = (short)(ushort)bVar21 * 2 + uVar22;
    *pbVar23 = (byte)((int)((short)(ushort)bVar21 * 3 + uVar22 * 2 + uVar19 + uVar17 + uVar25 + 4)
                     >> 3);
    param_1[iVar14] =
         (byte)((int)((short)(ushort)bVar2 * 2 + iVar18 + uVar17 + uVar25 + uVar42 + 4) >> 3);
    param_1[iVar15] =
         (byte)((int)((short)(ushort)bVar3 * 2 + (iVar18 - uVar20) + uVar19 + uVar25 + uVar42 +
                      uVar27 + 4) >> 3);
    *param_1 = (byte)((int)((short)(ushort)bVar1 * 2 + uVar22 + uVar19 + uVar17 + uVar42 + uVar27 +
                            uVar28 + 4) >> 3);
    param_1[param_2] =
         (byte)((int)((short)(ushort)bVar13 * 2 + uVar19 + uVar17 + uVar25 + uVar27 + uVar28 * 2 + 4
                     ) >> 3);
    param_1[iVar26] =
         (byte)((int)((short)(ushort)bVar4 * 2 + uVar17 + uVar25 + uVar42 + uVar28 * 3 + 4) >> 3);
    param_1 = param_1 + 1;
    pbVar23 = pbVar23 + 1;
    pbVar39 = pbVar39 + 1;
    if (param_1 == pbVar16) {
      return;
    }
  } while( true );
}
