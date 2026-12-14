// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c3654
// 地址：0x3c3654
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c3654(int param_1,int param_2,void *param_3)

{
  int iVar1;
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
  short sVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short *psVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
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
  short *local_2c0;
  byte *local_2bc;
  short *local_2b8;
  undefined1 *local_2b0;
  undefined1 *local_2ac;
  undefined1 *local_2a8;
  undefined1 *local_2a4;
  undefined1 *local_2a0;
  undefined1 *local_29c;
  undefined1 *local_298;
  undefined1 *local_294;
  undefined1 *local_290;
  undefined1 *local_28c;
  undefined1 *local_288;
  undefined1 *local_284;
  short local_274;
  short local_270;
  short local_268;
  short local_25c;
  short local_228 [258];

  local_2bc = (byte *)((int)param_3 + -2);
  local_2b8 = local_228;
  do {
    psVar19 = (short *)((int)local_2bc + 2);
    iVar29 = *(short *)((int)local_2bc + 0x1a2) * 0xf8d +
             *(short *)((int)local_2bc + 0x42) * -0x3e15;
    iVar38 = *(short *)((int)local_2bc + 0xa2) * 0x36e5 +
             *(short *)((int)local_2bc + 0x142) * -0x20e7;
    iVar25 = *(short *)((int)local_2bc + 0x122) * 0x3368 +
             *(short *)((int)local_2bc + 0xc2) * 0x2620;
    iVar34 = *(short *)((int)local_2bc + 0x1a2) * 0x3e15 + *(short *)((int)local_2bc + 0x42) * 0xf8d
    ;
    iVar21 = *(short *)((int)local_2bc + 0xa2) * 0x20e7 +
             *(short *)((int)local_2bc + 0x142) * 0x36e5;
    iVar43 = *(short *)((int)local_2bc + 0x122) * 0x2620 +
             *(short *)((int)local_2bc + 0xc2) * -0x3368;
    iVar40 = *(short *)((int)local_2bc + 0x22) * 0x3f4f +
             *(short *)((int)local_2bc + 0x1c2) * -0x964;
    iVar39 = *(short *)((int)local_2bc + 0x22) * 0x964 + *(short *)((int)local_2bc + 0x1c2) * 0x3f4f
    ;
    iVar41 = *(short *)((int)local_2bc + 0x162) * 0x1b5d +
             *(short *)((int)local_2bc + 0x82) * -0x39db;
    iVar44 = *(short *)((int)local_2bc + 0x162) * 0x39db +
             *(short *)((int)local_2bc + 0x82) * 0x1b5d;
    iVar32 = (iVar29 - iVar38) + 0x2000 >> 0xe;
    iVar45 = *(short *)((int)local_2bc + 0x62) * 0x1590 +
             *(short *)((int)local_2bc + 0x182) * 0x3c42;
    iVar30 = *(short *)((int)local_2bc + 0xe2) * 0x2f6c +
             *(short *)((int)local_2bc + 0x102) * -0x2afb;
    iVar1 = (iVar34 - iVar21) + 0x2000 >> 0xe;
    iVar26 = *(short *)((int)local_2bc + 0x62) * 0x3c42 +
             *(short *)((int)local_2bc + 0x182) * -0x1590;
    iVar37 = *(short *)((int)local_2bc + 0xe2) * 0x2afb +
             *(short *)((int)local_2bc + 0x102) * 0x2f6c;
    iVar27 = *(short *)((int)local_2bc + 0x1e2) * 0x324 + *psVar19 * -0x3fec;
    iVar23 = (iVar44 - iVar45) + 0x2000 >> 0xe;
    iVar42 = *(short *)((int)local_2bc + 0x1e2) * 0x3fec + *psVar19 * 0x324;
    iVar18 = (iVar25 - iVar39) + 0x2000 >> 0xe;
    iVar16 = (iVar27 - iVar30) + 0x2000 >> 0xe;
    iVar22 = (iVar41 - iVar26) + 0x2000 >> 0xe;
    iVar28 = (iVar43 - iVar40) + 0x2000 >> 0xe;
    iVar17 = (iVar42 - iVar37) + 0x2000 >> 0xe;
    iVar24 = iVar1 * 0x238e + iVar32 * 0x3537;
    iVar31 = iVar29 + iVar38 + 0x2000 >> 0xe;
    iVar33 = iVar1 * 0x3537 + iVar32 * -0x238e;
    iVar35 = iVar28 * 0x238e + iVar18 * -0x3537;
    iVar36 = iVar17 * 0xc7c + iVar16 * -0x3ec5;
    iVar32 = (iVar24 - iVar35) + 0x2000 >> 0xe;
    iVar1 = iVar37 + iVar42 + 0x2000 >> 0xe;
    iVar42 = iVar22 * 0xc7c + iVar23 * 0x3ec5;
    iVar29 = iVar28 * 0x3537 + iVar18 * 0x238e;
    iVar23 = iVar22 * 0x3ec5 + iVar23 * -0xc7c;
    iVar22 = iVar17 * 0x3ec5 + iVar16 * 0xc7c;
    iVar34 = iVar34 + iVar21 + 0x2000 >> 0xe;
    iVar37 = iVar39 + iVar25 + 0x2000 >> 0xe;
    iVar28 = (iVar33 - iVar29) + 0x2000 >> 0xe;
    iVar17 = (iVar36 - iVar42) + 0x2000 >> 0xe;
    iVar38 = iVar27 + iVar30 + 0x2000 >> 0xe;
    iVar16 = (iVar22 - iVar23) + 0x2000 >> 0xe;
    iVar26 = iVar26 + iVar41 + 0x2000 >> 0xe;
    iVar39 = iVar43 + iVar40 + 0x2000 >> 0xe;
    iVar18 = iVar44 + iVar45 + 0x2000 >> 0xe;
    iVar23 = iVar23 + iVar22 + 0x2000 >> 0xe;
    iVar27 = iVar34 - iVar37;
    iVar40 = iVar1 - iVar18;
    iVar30 = iVar38 - iVar26;
    iVar41 = iVar28 * 0x3b21 + iVar32 * -0x187e;
    iVar25 = iVar28 * 0x187e + iVar32 * 0x3b21;
    iVar22 = iVar31 - iVar39;
    iVar21 = iVar16 * 0x3b21 + iVar17 * 0x187e;
    iVar32 = iVar16 * 0x187e + iVar17 * -0x3b21;
    iVar43 = iVar40 * 0x3b21 + iVar30 * 0x187e;
    iVar28 = iVar24 + iVar35 + 0x2000 >> 0xe;
    iVar30 = iVar40 * 0x187e + iVar30 * -0x3b21;
    iVar17 = iVar29 + iVar33 + 0x2000 >> 0xe;
    iVar16 = iVar42 + iVar36 + 0x2000 >> 0xe;
    iVar33 = iVar22 * 0x187e + iVar27 * 0x3b21;
    iVar24 = iVar22 * 0x3b21 + iVar27 * -0x187e;
    iVar34 = iVar34 + iVar37;
    iVar18 = iVar18 + iVar1;
    iVar1 = (iVar21 - iVar41) + 0x2000 >> 0xe;
    iVar38 = iVar38 + iVar26;
    iVar39 = iVar39 + iVar31;
    iVar27 = (iVar32 - iVar25) + 0x2000 >> 0xe;
    iVar40 = iVar18 - iVar34;
    iVar37 = iVar38 - iVar39;
    iVar31 = iVar23 - iVar28;
    iVar22 = (iVar43 - iVar24) + 0x2000 >> 0xe;
    iVar29 = iVar16 - iVar17;
    iVar26 = (iVar30 - iVar33) + 0x2000 >> 0xe;
    local_2b8[2] = (short)(iVar21 + iVar41 + 0x2000 >> 0xe);
    local_2b8[0xd] = -(short)(iVar25 + iVar32 + 0x2000 >> 0xe);
    local_2b8[0xf] = -((short)iVar38 + (short)iVar39);
    local_2b8[5] = (short)((iVar1 + iVar27) * -0x2d41 + 0x2000 >> 0xe);
    *local_2b8 = (short)iVar18 + (short)iVar34;
    local_2b8[7] = (short)((iVar40 + iVar37) * -0x2d41 + 0x2000 >> 0xe);
    local_2b8[10] = (short)((iVar1 - iVar27) * 0x2d41 + 0x2000 >> 0xe);
    local_2b8[8] = (short)((iVar40 - iVar37) * 0x2d41 + 0x2000 >> 0xe);
    local_2b8[1] = -((short)iVar23 + (short)iVar28);
    local_2b8[0xe] = (short)iVar16 + (short)iVar17;
    local_2b8[3] = -(short)(iVar24 + iVar43 + 0x2000 >> 0xe);
    local_2b8[9] = (short)((iVar29 - iVar31) * 0x2d41 + 0x2000 >> 0xe);
    local_2b8[6] = (short)((iVar31 + iVar29) * 0x2d41 + 0x2000 >> 0xe);
    local_2b8[4] = (short)((iVar22 + iVar26) * 0x2d41 + 0x2000 >> 0xe);
    local_2b8[0xb] = (short)((iVar26 - iVar22) * 0x2d41 + 0x2000 >> 0xe);
    local_2b8[0xc] = (short)(iVar33 + iVar30 + 0x2000 >> 0xe);
    local_2bc = (byte *)psVar19;
    local_2b8 = local_2b8 + 0x10;
  } while ((short *)((int)param_3 + 0x1e) != psVar19);
  memset(param_3,0,0x200);
  local_290 = (undefined1 *)(param_1 + param_2 * 9 + -1);
  local_2ac = (undefined1 *)(param_1 + param_2 * 2 + -1);
  local_284 = (undefined1 *)(param_2 * 0xc + param_1 + -1);
  local_288 = (undefined1 *)(param_2 * 0xb + param_1 + -1);
  local_28c = (undefined1 *)(param_2 * 10 + param_1 + -1);
  local_29c = (undefined1 *)(param_2 * 6 + param_1 + -1);
  local_2b0 = (undefined1 *)(param_1 + param_2 + -1);
  local_298 = (undefined1 *)(param_1 + param_2 * 7 + -1);
  iVar1 = param_2 * 0xf;
  local_2bc = (byte *)(param_1 + -1);
  local_294 = (undefined1 *)(param_1 + param_2 * 8 + -1);
  local_2a0 = (undefined1 *)(param_1 + param_2 * 5 + -1);
  local_2a4 = (undefined1 *)(param_1 + param_2 * 4 + -1);
  local_2a8 = (undefined1 *)(param_1 + param_2 * 3 + -1);
  local_2c0 = local_228;
  do {
    while( true ) {
      psVar19 = local_2c0 + 1;
      iVar24 = local_2c0[0x10] * 0x646 + local_2c0[0xf0] * -0x3fb1 + 0x2000 >> 0xe;
      iVar25 = local_2c0[0x50] * 0x3871 + local_2c0[0xb0] * 0x1e2b + 0x2000 >> 0xe;
      iVar28 = local_2c0[0x50] * 0x1e2b + local_2c0[0xb0] * -0x3871 + 0x2000 >> 0xe;
      iVar17 = local_2c0[0xd0] * 0x3d3f + local_2c0[0x30] * -0x1294 + 0x2000 >> 0xe;
      iVar16 = local_2c0[0x90] * 0x3179 + local_2c0[0x70] * -0x289a + 0x2000 >> 0xe;
      iVar32 = local_2c0[0xd0] * 0x1294 + local_2c0[0x30] * 0x3d3f + 0x2000 >> 0xe;
      iVar21 = iVar24 - iVar16;
      iVar24 = iVar24 + iVar16;
      iVar16 = local_2c0[0x10] * 0x3fb1 + local_2c0[0xf0] * 0x646 + 0x2000 >> 0xe;
      iVar22 = iVar32 - iVar25;
      iVar34 = local_2c0[0x90] * 0x289a + local_2c0[0x70] * 0x3179 + 0x2000 >> 0xe;
      iVar29 = iVar17 - iVar28;
      iVar30 = iVar16 - iVar34;
      iVar26 = local_2c0[0xa0] * 0x238e + local_2c0[0x60] * 0x3537 + 0x2000 >> 0xe;
      iVar37 = local_2c0[0x20] * 0x3ec5 + local_2c0[0xe0] * 0xc7c + 0x2000 >> 0xe;
      iVar23 = local_2c0[0x20] * 0xc7c + local_2c0[0xe0] * -0x3ec5 + 0x2000 >> 0xe;
      iVar18 = local_2c0[0xa0] * 0x3537 + local_2c0[0x60] * -0x238e + 0x2000 >> 0xe;
      iVar27 = iVar29 * -0x187e + iVar22 * -0x3b21 + 0x2000 >> 0xe;
      iVar22 = iVar22 * 0x187e + iVar29 * -0x3b21 + 0x2000 >> 0xe;
      iVar29 = iVar30 * 0x187e + iVar21 * -0x3b21 + 0x2000 >> 0xe;
      iVar21 = iVar30 * 0x3b21 + iVar21 * 0x187e + 0x2000 >> 0xe;
      iVar16 = iVar16 + iVar34;
      iVar28 = iVar28 + iVar17;
      iVar25 = iVar25 + iVar32;
      iVar30 = iVar23 - iVar18;
      iVar34 = iVar37 - iVar26;
      sVar15 = (short)iVar37 + (short)iVar26;
      iVar17 = iVar29 - iVar27;
      iVar26 = iVar16 - iVar25;
      sVar4 = (short)iVar16 + (short)iVar25;
      iVar32 = iVar21 - iVar22;
      iVar16 = iVar24 - iVar28;
      local_25c = (short)iVar29 + (short)iVar27;
      local_268 = (short)iVar22 + (short)iVar21;
      sVar12 = (short)(((int)*local_2c0 + (int)local_2c0[0x80]) * 0x2d41 + 0x2000 >> 0xe);
      sVar2 = (short)(local_2c0[0x40] * 0x3b21 + local_2c0[0xc0] * 0x187e + 0x2000 >> 0xe);
      sVar14 = sVar12 + sVar2;
      sVar3 = sVar14 + sVar15;
      sVar13 = (short)iVar23 + (short)iVar18;
      sVar5 = (short)(local_2c0[0x40] * 0x187e + local_2c0[0xc0] * -0x3b21 + 0x2000 >> 0xe);
      sVar10 = (short)(((int)*local_2c0 - (int)local_2c0[0x80]) * 0x2d41 + 0x2000 >> 0xe);
      sVar11 = sVar10 - sVar5;
      sVar10 = sVar10 + sVar5;
      sVar9 = (short)iVar24 + (short)iVar28;
      sVar12 = sVar12 - sVar2;
      sVar2 = (short)((iVar34 - iVar30) * 0x2d41 + 0x2000 >> 0xe);
      sVar5 = sVar11 + sVar2;
      sVar11 = sVar11 - sVar2;
      sVar14 = sVar14 - sVar15;
      sVar2 = (short)((iVar34 + iVar30) * 0x2d41 + 0x2000 >> 0xe);
      sVar15 = sVar10 + sVar2;
      sVar10 = sVar10 - sVar2;
      sVar7 = sVar12 + sVar13;
      sVar12 = sVar12 - sVar13;
      sVar13 = (short)(((iVar17 + iVar32) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
      sVar8 = (short)(((iVar32 - iVar17) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
      sVar2 = local_268 + sVar15;
      sVar15 = sVar15 - local_268;
      local_270 = sVar10 - local_25c;
      sVar6 = (short)(((iVar16 + iVar26) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
      local_268 = (short)(((iVar26 - iVar16) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
      local_274 = local_268 + sVar12;
      local_268 = sVar12 - local_268;
      local_2bc = local_2bc + 1;
      uVar20 = (uint)*local_2bc + ((short)(sVar3 + sVar4) + 0x20 >> 6);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      *local_2bc = (byte)uVar20;
      uVar20 = (uint)(byte)local_2b0[1] + (sVar2 + 0x20 >> 6);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      local_2b0 = local_2b0 + 1;
      *local_2b0 = (char)uVar20;
      uVar20 = (uint)(byte)local_2ac[1] + ((short)(sVar13 + sVar5) + 0x20 >> 6);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      local_2ac = local_2ac + 1;
      *local_2ac = (char)uVar20;
      uVar20 = (uint)(byte)local_2a8[1] + ((short)(sVar6 + sVar7) + 0x20 >> 6);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      local_2a8 = local_2a8 + 1;
      *local_2a8 = (char)uVar20;
      uVar20 = (uint)(byte)local_2a4[1] + (local_274 + 0x20 >> 6);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      local_2a4 = local_2a4 + 1;
      *local_2a4 = (char)uVar20;
      uVar20 = (uint)(byte)local_2a0[1] + ((short)(sVar8 + sVar11) + 0x20 >> 6);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      local_2a0 = local_2a0 + 1;
      *local_2a0 = (char)uVar20;
      uVar20 = (uint)(byte)local_29c[1] + ((short)(local_25c + sVar10) + 0x20 >> 6);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      local_29c = local_29c + 1;
      *local_29c = (char)uVar20;
      uVar20 = (uint)(byte)local_298[1] + ((short)(sVar9 + sVar14) + 0x20 >> 6);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      local_298 = local_298 + 1;
      *local_298 = (char)uVar20;
      uVar20 = (uint)(byte)local_294[1] + ((short)(sVar14 - sVar9) + 0x20 >> 6);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      local_294 = local_294 + 1;
      *local_294 = (char)uVar20;
      uVar20 = (uint)(byte)local_290[1] + (local_270 + 0x20 >> 6);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      local_290 = local_290 + 1;
      *local_290 = (char)uVar20;
      uVar20 = (uint)(byte)local_28c[1] + ((short)(sVar11 - sVar8) + 0x20 >> 6);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      local_28c = local_28c + 1;
      *local_28c = (char)uVar20;
      uVar20 = (uint)(byte)local_288[1] + (local_268 + 0x20 >> 6);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      local_288 = local_288 + 1;
      *local_288 = (char)uVar20;
      uVar20 = (uint)(byte)local_284[1] + ((short)(sVar7 - sVar6) + 0x20 >> 6);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      local_284 = local_284 + 1;
      *local_284 = (char)uVar20;
      uVar20 = (uint)local_2bc[param_2 * 0xd] + ((short)(sVar5 - sVar13) + 0x20 >> 6);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      local_2bc[param_2 * 0xd] = (byte)uVar20;
      uVar20 = (uint)local_2bc[param_2 * 0xe] + (sVar15 + 0x20 >> 6);
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      local_2bc[param_2 * 0xe] = (byte)uVar20;
      uVar20 = (uint)local_2bc[iVar1] + ((short)(sVar3 - sVar4) + 0x20 >> 6);
      local_2c0 = psVar19;
      if ((uVar20 & 0xffffff00) == 0) break;
      local_2bc[iVar1] = (byte)((int)-uVar20 >> 0x1f);
      if (local_228 + 0x10 == psVar19) {
        return;
      }
    }
    local_2bc[iVar1] = (byte)uVar20;
  } while (local_228 + 0x10 != psVar19);
  return;
}
