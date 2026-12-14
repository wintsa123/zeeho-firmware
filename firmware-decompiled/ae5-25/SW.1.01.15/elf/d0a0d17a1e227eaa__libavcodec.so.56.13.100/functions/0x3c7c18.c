// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c7c18
// 地址：0x3c7c18
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c7c18(int param_1,int param_2,void *param_3)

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
  short *psVar18;
  uint uVar19;
  int iVar20;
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
  byte *local_2a8;
  short *local_2a4;
  undefined1 *local_2a0;
  short *local_29c;
  undefined1 *local_298;
  undefined1 *local_294;
  undefined1 *local_290;
  undefined1 *local_28c;
  undefined1 *local_288;
  undefined1 *local_284;
  undefined1 *local_280;
  undefined1 *local_27c;
  undefined1 *local_278;
  undefined1 *local_274;
  short local_264;
  short local_25c;
  short local_254;
  short local_248;
  short local_228 [258];

  local_2a8 = (byte *)((int)param_3 + -2);
  local_29c = local_228;
  do {
    psVar18 = (short *)((int)local_2a8 + 2);
    iVar16 = *(short *)((int)local_2a8 + 0x22) * 0x646 +
             *(short *)((int)local_2a8 + 0x1e2) * -0x3fb1 + 0x2000 >> 0xe;
    iVar27 = *(short *)((int)local_2a8 + 0xa2) * 0x3871 +
             *(short *)((int)local_2a8 + 0x162) * 0x1e2b + 0x2000 >> 0xe;
    iVar20 = *(short *)((int)local_2a8 + 0x122) * 0x3179 +
             *(short *)((int)local_2a8 + 0xe2) * -0x289a + 0x2000 >> 0xe;
    iVar32 = *(short *)((int)local_2a8 + 0xa2) * 0x1e2b +
             *(short *)((int)local_2a8 + 0x162) * -0x3871 + 0x2000 >> 0xe;
    iVar24 = *(short *)((int)local_2a8 + 0x1a2) * 0x1294 +
             *(short *)((int)local_2a8 + 0x62) * 0x3d3f + 0x2000 >> 0xe;
    iVar30 = iVar16 - iVar20;
    iVar16 = iVar16 + iVar20;
    iVar20 = *(short *)((int)local_2a8 + 0x1a2) * 0x3d3f +
             *(short *)((int)local_2a8 + 0x62) * -0x1294 + 0x2000 >> 0xe;
    iVar28 = iVar20 - iVar32;
    iVar25 = iVar24 - iVar27;
    iVar22 = *(short *)((int)local_2a8 + 0x142) * 0x3537 +
             *(short *)((int)local_2a8 + 0xc2) * -0x238e + 0x2000 >> 0xe;
    iVar15 = *(short *)((int)local_2a8 + 0x122) * 0x289a +
             *(short *)((int)local_2a8 + 0xe2) * 0x3179 + 0x2000 >> 0xe;
    iVar31 = *(short *)((int)local_2a8 + 0x22) * 0x3fb1 + *(short *)((int)local_2a8 + 0x1e2) * 0x646
             + 0x2000 >> 0xe;
    iVar17 = iVar31 - iVar15;
    iVar21 = *(short *)((int)local_2a8 + 0x42) * 0xc7c +
             *(short *)((int)local_2a8 + 0x1c2) * -0x3ec5 + 0x2000 >> 0xe;
    iVar23 = *(short *)((int)local_2a8 + 0x42) * 0x3ec5 + *(short *)((int)local_2a8 + 0x1c2) * 0xc7c
             + 0x2000 >> 0xe;
    iVar29 = *(short *)((int)local_2a8 + 0x142) * 0x238e +
             *(short *)((int)local_2a8 + 0xc2) * 0x3537 + 0x2000 >> 0xe;
    iVar31 = iVar31 + iVar15;
    iVar26 = iVar17 * 0x3b21 + iVar30 * 0x187e + 0x2000 >> 0xe;
    iVar17 = iVar17 * 0x187e + iVar30 * -0x3b21 + 0x2000 >> 0xe;
    iVar32 = iVar32 + iVar20;
    iVar30 = iVar21 - iVar22;
    iVar20 = iVar25 * 0x187e + iVar28 * -0x3b21 + 0x2000 >> 0xe;
    iVar27 = iVar27 + iVar24;
    iVar24 = iVar28 * -0x187e + iVar25 * -0x3b21 + 0x2000 >> 0xe;
    iVar25 = iVar23 - iVar29;
    iVar15 = iVar17 - iVar24;
    sVar4 = (short)iVar17 + (short)iVar24;
    iVar24 = iVar26 - iVar20;
    iVar17 = iVar16 - iVar32;
    iVar28 = iVar31 - iVar27;
    sVar11 = (short)iVar21 + (short)iVar22;
    local_274._0_2_ = (short)iVar26 + (short)iVar20;
    sVar14 = (short)iVar23 + (short)iVar29;
    sVar1 = (short)(*(short *)((int)local_2a8 + 0x82) * 0x187e +
                    *(short *)((int)local_2a8 + 0x182) * -0x3b21 + 0x2000 >> 0xe);
    sVar9 = (short)(((int)*psVar18 - (int)*(short *)((int)local_2a8 + 0x102)) * 0x2d41 + 0x2000 >>
                   0xe);
    sVar8 = sVar9 - sVar1;
    local_280._0_2_ = (short)iVar16 + (short)iVar32;
    sVar9 = sVar9 + sVar1;
    sVar5 = (short)iVar27 + (short)iVar31;
    sVar13 = (short)(*(short *)((int)local_2a8 + 0x82) * 0x3b21 +
                     *(short *)((int)local_2a8 + 0x182) * 0x187e + 0x2000 >> 0xe);
    sVar1 = (short)(((int)*(short *)((int)local_2a8 + 0x102) + (int)*psVar18) * 0x2d41 + 0x2000 >>
                   0xe);
    sVar10 = sVar1 - sVar13;
    sVar13 = sVar13 + sVar1;
    sVar1 = (short)((iVar25 - iVar30) * 0x2d41 + 0x2000 >> 0xe);
    sVar7 = sVar8 + sVar1;
    sVar8 = sVar8 - sVar1;
    sVar1 = (short)((iVar30 + iVar25) * 0x2d41 + 0x2000 >> 0xe);
    sVar2 = sVar9 + sVar1;
    sVar9 = sVar9 - sVar1;
    sVar6 = sVar13 - sVar14;
    sVar12 = (short)(((iVar15 + iVar24) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
    sVar3 = sVar10 + sVar11;
    sVar10 = sVar10 - sVar11;
    sVar13 = sVar13 + sVar14;
    local_29c[0xd] = sVar7 - sVar12;
    sVar1 = (short)(((iVar24 - iVar15) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
    local_29c[5] = sVar1 + sVar8;
    local_29c[2] = sVar12 + sVar7;
    local_29c[10] = sVar8 - sVar1;
    local_29c[1] = (short)local_274 + sVar2;
    local_29c[0xe] = sVar2 - (short)local_274;
    local_29c[9] = sVar9 - sVar4;
    sVar1 = (short)(((iVar17 + iVar28) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
    local_29c[3] = sVar1 + sVar3;
    sVar8 = (short)(((iVar28 - iVar17) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
    local_29c[0xb] = sVar10 - sVar8;
    local_29c[4] = sVar8 + sVar10;
    local_29c[6] = sVar4 + sVar9;
    local_29c[0xc] = sVar3 - sVar1;
    *local_29c = sVar5 + sVar13;
    local_29c[0xf] = sVar13 - sVar5;
    local_29c[7] = (short)local_280 + sVar6;
    local_29c[8] = sVar6 - (short)local_280;
    local_2a8 = (byte *)psVar18;
    local_29c = local_29c + 0x10;
  } while ((short *)((int)param_3 + 0x1e) != psVar18);
  memset(param_3,0,0x200);
  local_280 = (undefined1 *)(param_1 + param_2 * 9 + -1);
  local_288 = (undefined1 *)(param_1 + param_2 * 7 + -1);
  local_284 = (undefined1 *)(param_1 + param_2 * 8 + -1);
  local_290 = (undefined1 *)(param_1 + param_2 * 5 + -1);
  local_294 = (undefined1 *)(param_1 + param_2 * 4 + -1);
  local_298 = (undefined1 *)(param_1 + param_2 * 3 + -1);
  local_29c = (short *)(param_1 + param_2 * 2 + -1);
  local_274 = (undefined1 *)(param_2 * 0xc + param_1 + -1);
  local_278 = (undefined1 *)(param_2 * 0xb + param_1 + -1);
  local_27c = (undefined1 *)(param_2 * 10 + param_1 + -1);
  local_28c = (undefined1 *)(param_2 * 6 + param_1 + -1);
  local_2a0 = (undefined1 *)(param_1 + param_2 + -1);
  iVar32 = param_2 * 0xf;
  local_2a8 = (byte *)(param_1 + -1);
  local_2a4 = local_228;
  do {
    while( true ) {
      psVar18 = local_2a4 + 1;
      iVar25 = local_2a4[0x10] * 0x646 + local_2a4[0xf0] * -0x3fb1 + 0x2000 >> 0xe;
      iVar26 = local_2a4[0x50] * 0x3871 + local_2a4[0xb0] * 0x1e2b + 0x2000 >> 0xe;
      iVar20 = local_2a4[0x50] * 0x1e2b + local_2a4[0xb0] * -0x3871 + 0x2000 >> 0xe;
      iVar15 = local_2a4[0xd0] * 0x3d3f + local_2a4[0x30] * -0x1294 + 0x2000 >> 0xe;
      iVar21 = local_2a4[0xd0] * 0x1294 + local_2a4[0x30] * 0x3d3f + 0x2000 >> 0xe;
      iVar22 = local_2a4[0x90] * 0x289a + local_2a4[0x70] * 0x3179 + 0x2000 >> 0xe;
      iVar23 = local_2a4[0x90] * 0x3179 + local_2a4[0x70] * -0x289a + 0x2000 >> 0xe;
      iVar31 = local_2a4[0x10] * 0x3fb1 + local_2a4[0xf0] * 0x646 + 0x2000 >> 0xe;
      iVar17 = iVar25 - iVar23;
      iVar25 = iVar25 + iVar23;
      iVar29 = iVar21 - iVar26;
      iVar30 = local_2a4[0xa0] * 0x238e + local_2a4[0x60] * 0x3537 + 0x2000 >> 0xe;
      iVar33 = iVar15 - iVar20;
      iVar27 = iVar31 - iVar22;
      iVar24 = local_2a4[0x20] * 0xc7c + local_2a4[0xe0] * -0x3ec5 + 0x2000 >> 0xe;
      iVar23 = local_2a4[0xa0] * 0x3537 + local_2a4[0x60] * -0x238e + 0x2000 >> 0xe;
      iVar16 = iVar27 * 0x3b21 + iVar17 * 0x187e + 0x2000 >> 0xe;
      iVar17 = iVar27 * 0x187e + iVar17 * -0x3b21 + 0x2000 >> 0xe;
      iVar28 = local_2a4[0x20] * 0x3ec5 + local_2a4[0xe0] * 0xc7c + 0x2000 >> 0xe;
      iVar27 = iVar33 * -0x187e + iVar29 * -0x3b21 + 0x2000 >> 0xe;
      iVar22 = iVar22 + iVar31;
      iVar31 = iVar29 * 0x187e + iVar33 * -0x3b21 + 0x2000 >> 0xe;
      iVar20 = iVar20 + iVar15;
      iVar26 = iVar26 + iVar21;
      iVar33 = iVar24 - iVar23;
      iVar29 = iVar28 - iVar30;
      sVar8 = (short)iVar28 + (short)iVar30;
      iVar30 = iVar22 - iVar26;
      sVar3 = (short)iVar22 + (short)iVar26;
      iVar15 = iVar17 - iVar27;
      iVar22 = iVar16 - iVar31;
      iVar21 = iVar25 - iVar20;
      local_248 = (short)iVar17 + (short)iVar27;
      local_254 = (short)iVar31 + (short)iVar16;
      sVar14 = (short)(((int)*local_2a4 + (int)local_2a4[0x80]) * 0x2d41 + 0x2000 >> 0xe);
      sVar1 = (short)(local_2a4[0x40] * 0x3b21 + local_2a4[0xc0] * 0x187e + 0x2000 >> 0xe);
      sVar11 = sVar14 + sVar1;
      sVar2 = sVar11 + sVar8;
      sVar10 = (short)iVar24 + (short)iVar23;
      sVar4 = (short)(local_2a4[0x40] * 0x187e + local_2a4[0xc0] * -0x3b21 + 0x2000 >> 0xe);
      sVar12 = (short)(((int)*local_2a4 - (int)local_2a4[0x80]) * 0x2d41 + 0x2000 >> 0xe);
      sVar6 = sVar12 - sVar4;
      sVar12 = sVar12 + sVar4;
      sVar7 = (short)iVar25 + (short)iVar20;
      sVar14 = sVar14 - sVar1;
      sVar1 = (short)((iVar29 - iVar33) * 0x2d41 + 0x2000 >> 0xe);
      sVar4 = sVar6 + sVar1;
      sVar6 = sVar6 - sVar1;
      sVar11 = sVar11 - sVar8;
      sVar1 = (short)((iVar29 + iVar33) * 0x2d41 + 0x2000 >> 0xe);
      sVar8 = sVar12 + sVar1;
      sVar12 = sVar12 - sVar1;
      sVar5 = sVar14 + sVar10;
      sVar14 = sVar14 - sVar10;
      sVar10 = (short)(((iVar15 + iVar22) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
      sVar13 = (short)(((iVar22 - iVar15) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
      sVar1 = local_254 + sVar8;
      sVar8 = sVar8 - local_254;
      local_264 = sVar12 - local_248;
      sVar9 = (short)(((iVar21 + iVar30) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
      local_254 = (short)(((iVar30 - iVar21) * 0x2d41 + 0x2000U & 0x3fffffff) >> 0xe);
      local_25c = local_254 + sVar14;
      local_254 = sVar14 - local_254;
      local_2a8 = local_2a8 + 1;
      uVar19 = (uint)*local_2a8 + ((short)(sVar2 + sVar3) + 0x20 >> 6);
      if ((uVar19 & 0xffffff00) != 0) {
        uVar19 = (int)-uVar19 >> 0x1f;
      }
      *local_2a8 = (byte)uVar19;
      uVar19 = (uint)(byte)local_2a0[1] + (sVar1 + 0x20 >> 6);
      if ((uVar19 & 0xffffff00) != 0) {
        uVar19 = (int)-uVar19 >> 0x1f;
      }
      local_2a0 = local_2a0 + 1;
      *local_2a0 = (char)uVar19;
      uVar19 = (uint)*(byte *)((int)local_29c + 1) + ((short)(sVar10 + sVar4) + 0x20 >> 6);
      if ((uVar19 & 0xffffff00) != 0) {
        uVar19 = (int)-uVar19 >> 0x1f;
      }
      local_29c = (short *)((int)local_29c + 1);
      *(char *)local_29c = (char)uVar19;
      uVar19 = (uint)(byte)local_298[1] + ((short)(sVar9 + sVar5) + 0x20 >> 6);
      if ((uVar19 & 0xffffff00) != 0) {
        uVar19 = (int)-uVar19 >> 0x1f;
      }
      local_298 = local_298 + 1;
      *local_298 = (char)uVar19;
      uVar19 = (uint)(byte)local_294[1] + (local_25c + 0x20 >> 6);
      if ((uVar19 & 0xffffff00) != 0) {
        uVar19 = (int)-uVar19 >> 0x1f;
      }
      local_294 = local_294 + 1;
      *local_294 = (char)uVar19;
      uVar19 = (uint)(byte)local_290[1] + ((short)(sVar13 + sVar6) + 0x20 >> 6);
      if ((uVar19 & 0xffffff00) != 0) {
        uVar19 = (int)-uVar19 >> 0x1f;
      }
      local_290 = local_290 + 1;
      *local_290 = (char)uVar19;
      uVar19 = (uint)(byte)local_28c[1] + ((short)(local_248 + sVar12) + 0x20 >> 6);
      if ((uVar19 & 0xffffff00) != 0) {
        uVar19 = (int)-uVar19 >> 0x1f;
      }
      local_28c = local_28c + 1;
      *local_28c = (char)uVar19;
      uVar19 = (uint)(byte)local_288[1] + ((short)(sVar7 + sVar11) + 0x20 >> 6);
      if ((uVar19 & 0xffffff00) != 0) {
        uVar19 = (int)-uVar19 >> 0x1f;
      }
      local_288 = local_288 + 1;
      *local_288 = (char)uVar19;
      uVar19 = (uint)(byte)local_284[1] + ((short)(sVar11 - sVar7) + 0x20 >> 6);
      if ((uVar19 & 0xffffff00) != 0) {
        uVar19 = (int)-uVar19 >> 0x1f;
      }
      local_284 = local_284 + 1;
      *local_284 = (char)uVar19;
      uVar19 = (uint)(byte)local_280[1] + (local_264 + 0x20 >> 6);
      if ((uVar19 & 0xffffff00) != 0) {
        uVar19 = (int)-uVar19 >> 0x1f;
      }
      local_280 = local_280 + 1;
      *local_280 = (char)uVar19;
      uVar19 = (uint)(byte)local_27c[1] + ((short)(sVar6 - sVar13) + 0x20 >> 6);
      if ((uVar19 & 0xffffff00) != 0) {
        uVar19 = (int)-uVar19 >> 0x1f;
      }
      local_27c = local_27c + 1;
      *local_27c = (char)uVar19;
      uVar19 = (uint)(byte)local_278[1] + (local_254 + 0x20 >> 6);
      if ((uVar19 & 0xffffff00) != 0) {
        uVar19 = (int)-uVar19 >> 0x1f;
      }
      local_278 = local_278 + 1;
      *local_278 = (char)uVar19;
      uVar19 = (uint)(byte)local_274[1] + ((short)(sVar5 - sVar9) + 0x20 >> 6);
      if ((uVar19 & 0xffffff00) != 0) {
        uVar19 = (int)-uVar19 >> 0x1f;
      }
      local_274 = local_274 + 1;
      *local_274 = (char)uVar19;
      uVar19 = (uint)local_2a8[param_2 * 0xd] + ((short)(sVar4 - sVar10) + 0x20 >> 6);
      if ((uVar19 & 0xffffff00) != 0) {
        uVar19 = (int)-uVar19 >> 0x1f;
      }
      local_2a8[param_2 * 0xd] = (byte)uVar19;
      uVar19 = (uint)local_2a8[param_2 * 0xe] + (sVar8 + 0x20 >> 6);
      if ((uVar19 & 0xffffff00) != 0) {
        uVar19 = (int)-uVar19 >> 0x1f;
      }
      local_2a8[param_2 * 0xe] = (byte)uVar19;
      uVar19 = (uint)local_2a8[iVar32] + ((short)(sVar2 - sVar3) + 0x20 >> 6);
      local_2a4 = psVar18;
      if ((uVar19 & 0xffffff00) == 0) break;
      local_2a8[iVar32] = (byte)((int)-uVar19 >> 0x1f);
      if (local_228 + 0x10 == psVar18) {
        return;
      }
    }
    local_2a8[iVar32] = (byte)uVar19;
  } while (local_228 + 0x10 != psVar18);
  return;
}
