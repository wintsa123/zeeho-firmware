// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c29c4
// 地址：0x3c29c4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c29c4(int param_1,int param_2,void *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  short *psVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  bool bVar47;
  byte *local_2cc;
  short *local_2c8;
  undefined1 *local_2c4;
  short *local_2c0;
  undefined1 *local_2bc;
  undefined1 *local_2b8;
  undefined1 *local_2b4;
  undefined1 *local_2b0;
  undefined1 *local_2ac;
  undefined1 *local_2a8;
  undefined1 *local_2a4;
  undefined1 *local_2a0;
  undefined1 *local_29c;
  undefined1 *local_298;
  short local_290;
  short local_284;
  short local_228 [258];

  local_2cc = (byte *)((int)param_3 + -2);
  local_2c0 = local_228;
  do {
    psVar25 = (short *)((int)local_2cc + 2);
    iVar17 = *(short *)((int)local_2cc + 0x22) * 0x646 +
             *(short *)((int)local_2cc + 0x1e2) * -0x3fb1 + 0x2000 >> 0xe;
    iVar26 = *(short *)((int)local_2cc + 0xa2) * 0x3871 +
             *(short *)((int)local_2cc + 0x162) * 0x1e2b + 0x2000 >> 0xe;
    iVar19 = *(short *)((int)local_2cc + 0x122) * 0x3179 +
             *(short *)((int)local_2cc + 0xe2) * -0x289a + 0x2000 >> 0xe;
    iVar43 = *(short *)((int)local_2cc + 0xa2) * 0x1e2b +
             *(short *)((int)local_2cc + 0x162) * -0x3871 + 0x2000 >> 0xe;
    iVar22 = *(short *)((int)local_2cc + 0x1a2) * 0x1294 +
             *(short *)((int)local_2cc + 0x62) * 0x3d3f + 0x2000 >> 0xe;
    iVar39 = iVar17 - iVar19;
    iVar17 = iVar17 + iVar19;
    iVar19 = *(short *)((int)local_2cc + 0x1a2) * 0x3d3f +
             *(short *)((int)local_2cc + 0x62) * -0x1294 + 0x2000 >> 0xe;
    iVar27 = iVar19 - iVar43;
    iVar23 = iVar22 - iVar26;
    iVar21 = *(short *)((int)local_2cc + 0x142) * 0x3537 +
             *(short *)((int)local_2cc + 0xc2) * -0x238e + 0x2000 >> 0xe;
    iVar15 = *(short *)((int)local_2cc + 0x122) * 0x289a +
             *(short *)((int)local_2cc + 0xe2) * 0x3179 + 0x2000 >> 0xe;
    iVar42 = *(short *)((int)local_2cc + 0x22) * 0x3fb1 + *(short *)((int)local_2cc + 0x1e2) * 0x646
             + 0x2000 >> 0xe;
    iVar18 = iVar42 - iVar15;
    iVar20 = *(short *)((int)local_2cc + 0x42) * 0xc7c +
             *(short *)((int)local_2cc + 0x1c2) * -0x3ec5 + 0x2000 >> 0xe;
    iVar16 = *(short *)((int)local_2cc + 0x42) * 0x3ec5 + *(short *)((int)local_2cc + 0x1c2) * 0xc7c
             + 0x2000 >> 0xe;
    iVar29 = *(short *)((int)local_2cc + 0x142) * 0x238e +
             *(short *)((int)local_2cc + 0xc2) * 0x3537 + 0x2000 >> 0xe;
    iVar42 = iVar42 + iVar15;
    iVar24 = iVar18 * 0x3b21 + iVar39 * 0x187e + 0x2000 >> 0xe;
    iVar18 = iVar18 * 0x187e + iVar39 * -0x3b21 + 0x2000 >> 0xe;
    iVar43 = iVar43 + iVar19;
    iVar39 = iVar20 - iVar21;
    iVar19 = iVar23 * 0x187e + iVar27 * -0x3b21 + 0x2000 >> 0xe;
    iVar26 = iVar26 + iVar22;
    iVar22 = iVar27 * -0x187e + iVar23 * -0x3b21 + 0x2000 >> 0xe;
    iVar23 = iVar16 - iVar29;
    iVar15 = iVar18 - iVar22;
    sVar4 = (short)iVar18 + (short)iVar22;
    iVar22 = iVar24 - iVar19;
    iVar18 = iVar17 - iVar43;
    iVar27 = iVar42 - iVar26;
    sVar12 = (short)iVar20 + (short)iVar21;
    local_298._0_2_ = (short)iVar24 + (short)iVar19;
    sVar14 = (short)iVar16 + (short)iVar29;
    sVar1 = (short)(*(short *)((int)local_2cc + 0x82) * 0x187e +
                    *(short *)((int)local_2cc + 0x182) * -0x3b21 + 0x2000 >> 0xe);
    sVar10 = (short)(((int)*psVar25 - (int)*(short *)((int)local_2cc + 0x102)) * 0x2d41 + 0x2000 >>
                    0xe);
    sVar9 = sVar10 - sVar1;
    local_2a4._0_2_ = (short)iVar17 + (short)iVar43;
    sVar10 = sVar10 + sVar1;
    sVar5 = (short)iVar26 + (short)iVar42;
    sVar13 = (short)(*(short *)((int)local_2cc + 0x82) * 0x3b21 +
                     *(short *)((int)local_2cc + 0x182) * 0x187e + 0x2000 >> 0xe);
    sVar1 = (short)(((int)*(short *)((int)local_2cc + 0x102) + (int)*psVar25) * 0x2d41 + 0x2000 >>
                   0xe);
    sVar11 = sVar1 - sVar13;
    sVar13 = sVar13 + sVar1;
    sVar1 = (short)((iVar23 - iVar39) * 0x2d41 + 0x2000 >> 0xe);
    sVar8 = sVar9 + sVar1;
    sVar9 = sVar9 - sVar1;
    sVar1 = (short)((iVar39 + iVar23) * 0x2d41 + 0x2000 >> 0xe);
    sVar2 = sVar10 + sVar1;
    sVar10 = sVar10 - sVar1;
    sVar6 = sVar13 - sVar14;
    sVar7 = (short)(((iVar15 + iVar22) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
    sVar3 = sVar11 + sVar12;
    sVar11 = sVar11 - sVar12;
    sVar13 = sVar13 + sVar14;
    local_2c0[0xd] = sVar8 - sVar7;
    sVar1 = (short)(((iVar22 - iVar15) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
    local_2c0[5] = sVar1 + sVar9;
    local_2c0[2] = sVar7 + sVar8;
    local_2c0[10] = sVar9 - sVar1;
    local_2c0[1] = (short)local_298 + sVar2;
    local_2c0[0xe] = sVar2 - (short)local_298;
    local_2c0[9] = sVar10 - sVar4;
    sVar1 = (short)(((iVar18 + iVar27) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
    local_2c0[3] = sVar1 + sVar3;
    sVar9 = (short)(((iVar27 - iVar18) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
    local_2c0[0xb] = sVar11 - sVar9;
    local_2c0[4] = sVar9 + sVar11;
    local_2c0[6] = sVar4 + sVar10;
    local_2c0[0xc] = sVar3 - sVar1;
    *local_2c0 = sVar5 + sVar13;
    local_2c0[0xf] = sVar13 - sVar5;
    local_2c0[7] = (short)local_2a4 + sVar6;
    local_2c0[8] = sVar6 - (short)local_2a4;
    local_2cc = (byte *)psVar25;
    local_2c0 = local_2c0 + 0x10;
  } while ((short *)((int)param_3 + 0x1e) != psVar25);
  memset(param_3,0,0x200);
  local_2a4 = (undefined1 *)(param_1 + param_2 * 9 + -1);
  local_2ac = (undefined1 *)(param_1 + param_2 * 7 + -1);
  local_2a8 = (undefined1 *)(param_1 + param_2 * 8 + -1);
  local_2b4 = (undefined1 *)(param_1 + param_2 * 5 + -1);
  local_2b8 = (undefined1 *)(param_1 + param_2 * 4 + -1);
  local_2bc = (undefined1 *)(param_1 + param_2 * 3 + -1);
  local_2c0 = (short *)(param_1 + param_2 * 2 + -1);
  local_298 = (undefined1 *)(param_2 * 0xc + param_1 + -1);
  local_29c = (undefined1 *)(param_2 * 0xb + param_1 + -1);
  local_2a0 = (undefined1 *)(param_2 * 10 + param_1 + -1);
  local_2b0 = (undefined1 *)(param_2 * 6 + param_1 + -1);
  local_2c4 = (undefined1 *)(param_1 + param_2 + -1);
  iVar43 = param_2 * 0xf;
  local_2cc = (byte *)(param_1 + -1);
  local_2c8 = local_228;
  do {
    while( true ) {
      psVar25 = local_2c8 + 1;
      iVar40 = local_2c8[0x50] * 0x36e5 + local_2c8[0xa0] * -0x20e7;
      iVar26 = local_2c8[0xd0] * 0xf8d + local_2c8[0x20] * -0x3e15;
      iVar16 = local_2c8[0x90] * 0x3368 + local_2c8[0x60] * 0x2620;
      iVar37 = local_2c8[0xd0] * 0x3e15 + local_2c8[0x20] * 0xf8d;
      iVar35 = local_2c8[0x10] * 0x964 + local_2c8[0xe0] * 0x3f4f;
      iVar38 = local_2c8[0x50] * 0x20e7 + local_2c8[0xa0] * 0x36e5;
      iVar39 = local_2c8[0x90] * 0x2620 + local_2c8[0x60] * -0x3368;
      iVar22 = local_2c8[0x10] * 0x3f4f + local_2c8[0xe0] * -0x964;
      iVar33 = local_2c8[0xb0] * 0x39db + local_2c8[0x40] * 0x1b5d;
      iVar41 = local_2c8[0xb0] * 0x1b5d + local_2c8[0x40] * -0x39db;
      iVar27 = local_2c8[0x30] * 0x1590 + local_2c8[0xc0] * 0x3c42;
      iVar18 = local_2c8[0x30] * 0x3c42 + local_2c8[0xc0] * -0x1590;
      iVar30 = local_2c8[0x70] * 0x2f6c + local_2c8[0x80] * -0x2afb;
      iVar45 = local_2c8[0x70] * 0x2afb + local_2c8[0x80] * 0x2f6c;
      iVar23 = (iVar26 - iVar40) + 0x2000 >> 0xe;
      iVar21 = (iVar33 - iVar27) + 0x2000 >> 0xe;
      iVar29 = local_2c8[0xf0] * 0x324 + *local_2c8 * -0x3fec;
      iVar46 = local_2c8[0xf0] * 0x3fec + *local_2c8 * 0x324;
      iVar19 = (iVar37 - iVar38) + 0x2000 >> 0xe;
      iVar17 = (iVar16 - iVar35) + 0x2000 >> 0xe;
      iVar20 = (iVar29 - iVar30) + 0x2000 >> 0xe;
      iVar15 = (iVar39 - iVar22) + 0x2000 >> 0xe;
      iVar31 = iVar19 * 0x238e + iVar23 * 0x3537;
      iVar24 = (iVar46 - iVar45) + 0x2000 >> 0xe;
      iVar42 = (iVar41 - iVar18) + 0x2000 >> 0xe;
      iVar44 = iVar19 * 0x3537 + iVar23 * -0x238e;
      iVar19 = iVar39 + iVar22 + 0x2000 >> 0xe;
      iVar34 = iVar15 * 0x238e + iVar17 * -0x3537;
      iVar36 = iVar24 * 0xc7c + iVar20 * -0x3ec5;
      iVar20 = iVar24 * 0x3ec5 + iVar20 * 0xc7c;
      iVar39 = (iVar31 - iVar34) + 0x2000 >> 0xe;
      iVar32 = iVar42 * 0xc7c + iVar21 * 0x3ec5;
      iVar23 = iVar15 * 0x3537 + iVar17 * 0x238e;
      iVar15 = iVar38 + iVar37 + 0x2000 >> 0xe;
      iVar21 = iVar42 * 0x3ec5 + iVar21 * -0xc7c;
      iVar35 = iVar35 + iVar16 + 0x2000 >> 0xe;
      iVar42 = iVar26 + iVar40 + 0x2000 >> 0xe;
      iVar24 = iVar29 + iVar30 + 0x2000 >> 0xe;
      iVar16 = iVar33 + iVar27 + 0x2000 >> 0xe;
      iVar17 = iVar46 + iVar45 + 0x2000 >> 0xe;
      iVar37 = iVar18 + iVar41 + 0x2000 >> 0xe;
      iVar18 = (iVar44 - iVar23) + 0x2000 >> 0xe;
      iVar30 = (iVar36 - iVar32) + 0x2000 >> 0xe;
      iVar27 = (iVar20 - iVar21) + 0x2000 >> 0xe;
      iVar38 = iVar15 - iVar35;
      iVar26 = iVar20 + iVar21 + 0x2000 >> 0xe;
      iVar21 = iVar17 - iVar16;
      iVar41 = iVar24 - iVar37;
      iVar45 = iVar42 - iVar19;
      iVar22 = iVar18 * 0x3b21 + iVar39 * -0x187e;
      iVar40 = iVar18 * 0x187e + iVar39 * 0x3b21;
      iVar29 = iVar27 * 0x3b21 + iVar30 * 0x187e;
      iVar18 = iVar36 + iVar32 + 0x2000 >> 0xe;
      iVar20 = iVar31 + iVar34 + 0x2000 >> 0xe;
      iVar30 = iVar27 * 0x187e + iVar30 * -0x3b21;
      iVar33 = iVar23 + iVar44 + 0x2000 >> 0xe;
      iVar23 = iVar21 * 0x3b21 + iVar41 * 0x187e;
      iVar34 = iVar21 * 0x187e + iVar41 * -0x3b21;
      iVar17 = iVar17 + iVar16;
      iVar16 = (iVar29 - iVar22) + 0x2000 >> 0xe;
      iVar15 = iVar15 + iVar35;
      iVar36 = iVar45 * 0x187e + iVar38 * 0x3b21;
      iVar38 = iVar45 * 0x3b21 + iVar38 * -0x187e;
      iVar24 = iVar24 + iVar37;
      iVar19 = iVar19 + iVar42;
      iVar21 = iVar24 - iVar19;
      iVar39 = iVar26 - iVar20;
      iVar31 = iVar17 - iVar15;
      iVar35 = (iVar30 - iVar40) + 0x2000 >> 0xe;
      iVar42 = (iVar23 - iVar38) + 0x2000 >> 0xe;
      iVar27 = (iVar34 - iVar36) + 0x2000 >> 0xe;
      iVar32 = iVar18 - iVar33;
      local_2cc = local_2cc + 1;
      local_290 = -(short)(iVar38 + iVar23 + 0x2000 >> 0xe);
      local_284 = (short)iVar18 + (short)iVar33;
      uVar28 = (uint)*local_2cc + ((short)((short)iVar15 + (short)iVar17) + 0x20 >> 6);
      bVar47 = (uVar28 & 0xffffff00) != 0;
      if (bVar47) {
        uVar28 = -uVar28;
      }
      if (bVar47) {
        uVar28 = (int)uVar28 >> 0x1f;
      }
      *local_2cc = (byte)uVar28;
      uVar28 = (uint)(byte)local_2c4[1] + ((short)-((short)iVar26 + (short)iVar20) + 0x20 >> 6);
      if ((uVar28 & 0xffffff00) != 0) {
        uVar28 = (int)-uVar28 >> 0x1f;
      }
      local_2c4 = local_2c4 + 1;
      *local_2c4 = (char)uVar28;
      uVar28 = (uint)*(byte *)((int)local_2c0 + 1) +
               (((iVar29 + iVar22 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar28 & 0xffffff00) != 0) {
        uVar28 = (int)-uVar28 >> 0x1f;
      }
      local_2c0 = (short *)((int)local_2c0 + 1);
      *(char *)local_2c0 = (char)uVar28;
      uVar28 = (uint)(byte)local_2bc[1] + (local_290 + 0x20 >> 6);
      if ((uVar28 & 0xffffff00) != 0) {
        uVar28 = (int)-uVar28 >> 0x1f;
      }
      local_2bc = local_2bc + 1;
      *local_2bc = (char)uVar28;
      uVar28 = (uint)(byte)local_2b8[1] +
               ((((iVar42 + iVar27) * 0x2d41 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar28 & 0xffffff00) != 0) {
        uVar28 = (int)-uVar28 >> 0x1f;
      }
      local_2b8 = local_2b8 + 1;
      *local_2b8 = (char)uVar28;
      uVar28 = (uint)(byte)local_2b4[1] +
               ((((iVar16 + iVar35) * -0x2d41 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar28 & 0xffffff00) != 0) {
        uVar28 = (int)-uVar28 >> 0x1f;
      }
      local_2b4 = local_2b4 + 1;
      *local_2b4 = (char)uVar28;
      uVar28 = (uint)(byte)local_2b0[1] +
               ((((iVar39 + iVar32) * 0x2d41 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar28 & 0xffffff00) != 0) {
        uVar28 = (int)-uVar28 >> 0x1f;
      }
      local_2b0 = local_2b0 + 1;
      *local_2b0 = (char)uVar28;
      uVar28 = (uint)(byte)local_2ac[1] +
               ((((iVar31 + iVar21) * -0x2d41 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar28 & 0xffffff00) != 0) {
        uVar28 = (int)-uVar28 >> 0x1f;
      }
      local_2ac = local_2ac + 1;
      *local_2ac = (char)uVar28;
      uVar28 = (uint)(byte)local_2a8[1] +
               ((((iVar31 - iVar21) * 0x2d41 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar28 & 0xffffff00) != 0) {
        uVar28 = (int)-uVar28 >> 0x1f;
      }
      local_2a8 = local_2a8 + 1;
      *local_2a8 = (char)uVar28;
      uVar28 = (uint)(byte)local_2a4[1] +
               ((((iVar32 - iVar39) * 0x2d41 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar28 & 0xffffff00) != 0) {
        uVar28 = (int)-uVar28 >> 0x1f;
      }
      local_2a4 = local_2a4 + 1;
      *local_2a4 = (char)uVar28;
      uVar28 = (uint)(byte)local_2a0[1] +
               ((((iVar16 - iVar35) * 0x2d41 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar28 & 0xffffff00) != 0) {
        uVar28 = (int)-uVar28 >> 0x1f;
      }
      local_2a0 = local_2a0 + 1;
      *local_2a0 = (char)uVar28;
      uVar28 = (uint)(byte)local_29c[1] +
               ((((iVar27 - iVar42) * 0x2d41 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar28 & 0xffffff00) != 0) {
        uVar28 = (int)-uVar28 >> 0x1f;
      }
      local_29c = local_29c + 1;
      *local_29c = (char)uVar28;
      uVar28 = (uint)(byte)local_298[1] + (((iVar34 + iVar36 + 0x2000) * 4 >> 0x10) + 0x20 >> 6);
      if ((uVar28 & 0xffffff00) != 0) {
        uVar28 = (int)-uVar28 >> 0x1f;
      }
      local_298 = local_298 + 1;
      *local_298 = (char)uVar28;
      uVar28 = (uint)local_2cc[param_2 * 0xd] +
               ((short)-(short)(iVar30 + iVar40 + 0x2000 >> 0xe) + 0x20 >> 6);
      if ((uVar28 & 0xffffff00) != 0) {
        uVar28 = (int)-uVar28 >> 0x1f;
      }
      local_2cc[param_2 * 0xd] = (byte)uVar28;
      uVar28 = (uint)local_2cc[param_2 * 0xe] + (local_284 + 0x20 >> 6);
      if ((uVar28 & 0xffffff00) != 0) {
        uVar28 = (int)-uVar28 >> 0x1f;
      }
      local_2cc[param_2 * 0xe] = (byte)uVar28;
      uVar28 = (uint)local_2cc[iVar43] + ((short)-((short)iVar19 + (short)iVar24) + 0x20 >> 6);
      local_2c8 = psVar25;
      if ((uVar28 & 0xffffff00) != 0) break;
      local_2cc[iVar43] = (byte)uVar28;
      if (local_228 + 0x10 == psVar25) {
        return;
      }
    }
    local_2cc[iVar43] = (byte)((int)-uVar28 >> 0x1f);
  } while (local_228 + 0x10 != psVar25);
  return;
}
