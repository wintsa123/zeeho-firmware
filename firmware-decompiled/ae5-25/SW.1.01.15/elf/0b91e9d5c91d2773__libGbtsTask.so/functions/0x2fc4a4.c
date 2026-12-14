// 功能：实现 sbc_encoder_analysis_filter_4：处理相关业务逻辑；调用 memmove、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sbc_encoder_analysis_filter_4
// 地址：0x2fc4a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_encoder_analysis_filter_4(int *param_1)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  uint uVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  uint uVar48;
  uint uVar49;
  int *local_130;
  uint local_10c;
  short *local_d0;
  short *local_cc;
  int *local_c8;
  undefined2 *local_c4;
  short *local_c0;
  uint local_60;
  int *local_5c;
  int *local_58;

  iVar8 = __stack_chk_guard;
  bVar1 = *(byte *)((int)param_1 + 0x771);
  bVar2 = *(byte *)((int)param_1 + 0x773);
  iVar24 = *param_1;
  uVar12 = (uint)(bVar2 >> 1);
  local_60 = 0;
  local_5c = param_1;
  local_58 = param_1;
  do {
    local_130 = local_5c;
    local_c8 = local_58;
    iVar15 = (local_60 << uVar12) * 4;
    local_10c = 0;
    local_d0 = (short *)(iVar24 + (local_60 << uVar12) * 8);
    local_cc = (short *)(iVar24 + ((1 << uVar12) + iVar15) * 2);
    local_c4 = (undefined2 *)(iVar24 + (iVar15 + (3 << uVar12)) * 2);
    local_c0 = (short *)(iVar24 + ((2 << uVar12) + iVar15) * 2);
    do {
      sVar5 = *local_d0;
      iVar25 = (int)*(short *)((int)local_130 + 0x50e);
      iVar45 = (int)*(short *)((int)local_130 + 0x512);
      *(short *)((int)local_130 + 0x4fe) = sVar5;
      iVar41 = (int)*(short *)((int)local_130 + 0x516);
      iVar36 = (int)*(short *)((int)local_130 + 0x50a);
      sVar6 = *local_cc;
      *(short *)(local_130 + 0x13f) = sVar6;
      iVar16 = (int)sVar5;
      sVar7 = *local_c0;
      sVar5 = *(short *)((int)local_130 + 0x51a);
      iVar13 = (int)*(short *)((int)local_130 + 0x52a);
      *(short *)((int)local_130 + 0x4fa) = sVar7;
      iVar21 = (int)sVar7;
      iVar14 = (int)*(short *)((int)local_130 + 0x53a);
      *(undefined2 *)(local_130 + 0x13e) = *local_c4;
      iVar30 = (int)*(short *)((int)local_130 + 0x52e);
      sVar7 = *(short *)((int)local_130 + 0x51e);
      iVar31 = (int)*(short *)((int)local_130 + 0x53e);
      iVar32 = (int)*(short *)((int)local_130 + 0x502);
      sVar3 = *(short *)((int)local_130 + 0x522);
      iVar17 = (int)*(short *)((int)local_130 + 0x532);
      iVar46 = (int)*(short *)((int)local_130 + 0x542);
      iVar47 = (int)*(short *)((int)local_130 + 0x506);
      sVar4 = *(short *)((int)local_130 + 0x526);
      iVar18 = (int)*(short *)((int)local_130 + 0x536);
      iVar19 = (int)*(short *)((int)local_130 + 0x546);
      iVar20 = (int)(short)local_130[0x143];
      iVar26 = (int)(short)local_130[0x147];
      iVar42 = (int)(short)local_130[0x14b];
      uVar27 = (int)(short)local_130[0x140] + (int)(short)local_130[0x150];
      iVar15 = (iVar36 * 0xdd52 >> 0x10) + iVar36 * 0x14e >> 0x10;
      iVar43 = (int)(short)local_130[0x14f];
      uVar28 = (int)(short)local_130[0x146] - (int)(short)local_130[0x14a];
      if ((uint)~(iVar36 * 0x14edd52) <= (uint)(iVar21 * 0x8ca73)) {
        iVar15 = iVar15 + 1;
      }
      uVar29 = iVar36 * 0x14edd52 + iVar21 * 0x8ca73;
      uVar33 = sVar5 * 0xae48 + sVar5 * 0xc7a0000;
      iVar36 = sVar5 * 0xc7a + (sVar5 * 0xae48 >> 0x10) >> 0x10;
      uVar34 = uVar33 + uVar29;
      if (~uVar33 <= uVar29) {
        iVar36 = iVar36 + 1;
      }
      uVar33 = (int)(short)local_130[0x142] - (int)(short)local_130[0x14e];
      iVar22 = iVar13 * -0x4f9 + (iVar13 * 0xd79b >> 0x10) >> 0x10;
      uVar29 = iVar13 * -0x4f82865 + uVar34;
      if ((uint)~(iVar13 * -0x4f82865) <= uVar34) {
        iVar22 = iVar22 + 1;
      }
      iVar13 = iVar25 * 0x20f + (iVar25 * 0x7720 >> 0x10) >> 0x10;
      iVar9 = iVar14 * -0x33 + (iVar14 * 0xdcea >> 0x10) >> 0x10;
      uVar34 = uVar28 & 0xffff;
      sVar5 = (short)local_130[0x148];
      if ((uint)~(iVar14 * -0x322316) <= uVar29) {
        iVar9 = iVar9 + 1;
      }
      uVar29 = iVar14 * -0x322316 + uVar29 >> 0xf;
      uVar35 = uVar27 & 0xffff;
      iVar14 = (int)uVar33 >> 0x10;
      iVar10 = (int)uVar28 >> 0x10;
      uVar33 = uVar33 & 0xffff;
      iVar11 = (int)uVar27 >> 0x10;
      uVar44 = uVar29 & 0xffff;
      iVar21 = (int)(uVar29 | (iVar9 + iVar22 + iVar36 + iVar15 + ((iVar21 * 0xca73 >> 0x10) +
                                                                   iVar21 * 8 >> 0x10)) * 0x20000)
               >> 0x10;
      iVar36 = (int)(short)local_130[0x14c] + (int)(short)local_130[0x144];
      local_130 = local_130 + 0x68;
      local_10c = local_10c + 1;
      uVar28 = uVar34 * 0x8f69;
      iVar15 = iVar21 * 0xd79e + uVar44 * 0x3b20;
      uVar29 = uVar44 * 0xd79e + iVar15 * 0x10000;
      uVar27 = iVar25 * 0x20f7720 + iVar16 * 0x2cca02;
      if ((uint)~(iVar25 * 0x20f7720) <= (uint)(iVar16 * 0x2cca02)) {
        iVar13 = iVar13 + 1;
      }
      uVar37 = sVar7 * 0x7929 + sVar7 * 0x12090000;
      iVar22 = sVar7 * 0x1209 + (sVar7 * 0x7929 >> 0x10) >> 0x10;
      iVar25 = iVar30 * 100 + (iVar30 * 0x795e >> 0x10) >> 0x10;
      uVar38 = uVar37 + uVar27;
      if (~uVar37 <= uVar27) {
        iVar22 = iVar22 + 1;
      }
      uVar27 = iVar30 * 0x64795e + uVar38;
      if ((uint)~(iVar30 * 0x64795e) <= uVar38) {
        iVar25 = iVar25 + 1;
      }
      iVar30 = iVar31 * 0x3f + (iVar31 * 0xc473 >> 0x10) >> 0x10;
      if ((uint)~(iVar31 * 0x3fc473) <= uVar27) {
        iVar30 = iVar30 + 1;
      }
      uVar27 = iVar31 * 0x3fc473 + uVar27 >> 0xf;
      iVar13 = (int)(uVar27 | (iVar30 + iVar25 + iVar13 + ((iVar16 * 0xca02 >> 0x10) + iVar16 * 0x2c
                                                          >> 0x10) + iVar22) * 0x20000) >> 0x10;
      uVar27 = uVar27 & 0xffff;
      iVar16 = iVar13 * 0xd79e + uVar27 * 0x3b20;
      uVar48 = uVar33 * 0xcfa3;
      uVar37 = uVar27 * 0xd79e + iVar16 * 0x10000;
      iVar16 = iVar13 * 0x3b20 + ((int)(iVar16 + (uVar27 * 0xd79e >> 0x10)) >> 0x10);
      uVar38 = uVar37 + uVar29;
      if (~uVar37 <= uVar29) {
        iVar16 = iVar16 + 1;
      }
      iVar25 = iVar45 * 100 + (iVar45 * 0x795e >> 0x10) >> 0x10;
      uVar29 = iVar45 * 0x64795e + iVar32 * 0x3fc473;
      if ((uint)~(iVar45 * 0x64795e) <= (uint)(iVar32 * 0x3fc473)) {
        iVar25 = iVar25 + 1;
      }
      iVar45 = uVar34 * 0x8ad + iVar10 * 0x8f69;
      uVar37 = sVar3 * 0x7929 + sVar3 * 0x12090000;
      iVar31 = iVar17 * 0x20f + (iVar17 * 0x7720 >> 0x10) >> 0x10;
      iVar30 = sVar3 * 0x1209 + (sVar3 * 0x7929 >> 0x10) >> 0x10;
      uVar23 = uVar37 + uVar29;
      uVar34 = iVar17 * 0x20f7720 + uVar23;
      if ((uint)~(iVar17 * 0x20f7720) <= uVar23) {
        iVar31 = iVar31 + 1;
      }
      if (~uVar37 <= uVar29) {
        iVar30 = iVar30 + 1;
      }
      iVar17 = (iVar46 * 0xca02 >> 0x10) + iVar46 * 0x2c >> 0x10;
      uVar29 = iVar46 * 0x2cca02 + uVar34 >> 0xf;
      if ((uint)~(iVar46 * 0x2cca02) <= uVar34) {
        iVar17 = iVar17 + 1;
      }
      uVar34 = uVar29 & 0xffff;
      iVar31 = (int)(uVar29 | (iVar31 + iVar25 + (iVar32 * 0x3f + (iVar32 * 0xc473 >> 0x10) >> 0x10)
                                        + iVar30 + iVar17) * 0x20000) >> 0x10;
      uVar37 = uVar35 * 0xde64;
      iVar46 = iVar11 * 0xde64 + uVar35 * 0x3e;
      iVar17 = iVar41 * -0x4f9 + (iVar41 * 0xd79b >> 0x10) >> 0x10;
      iVar22 = uVar33 * 0xb2 + iVar14 * 0xcfa3;
      iVar32 = (iVar18 * 0xdd52 >> 0x10) + iVar18 * 0x14e >> 0x10;
      uVar29 = sVar4 * 0xae48 + sVar4 * 0xc7a0000;
      iVar25 = sVar4 * 0xc7a + (sVar4 * 0xae48 >> 0x10) >> 0x10;
      iVar30 = (iVar19 * 0xca73 >> 0x10) + iVar19 * 8 >> 0x10;
      if ((uint)~(iVar41 * -0x4f82865) <= (uint)(iVar47 * -0x322316)) {
        iVar17 = iVar17 + 1;
      }
      iVar39 = iVar31 * 0xe2a7 + uVar34 * 0x187d;
      uVar33 = iVar47 * -0x322316 + iVar41 * -0x4f82865;
      iVar9 = iVar36 * 0x1a7 + (iVar36 * 0xf716 >> 0x10) >> 0x10;
      uVar23 = uVar34 * 0xe2a7 + iVar39 * 0x10000;
      iVar41 = iVar31 * 0x187d + ((int)(iVar39 + (uVar34 * 0xe2a7 >> 0x10)) >> 0x10);
      uVar49 = uVar28 + iVar45 * 0x10000;
      iVar45 = iVar10 * 0x8ad + ((int)(iVar45 + (uVar28 >> 0x10)) >> 0x10);
      uVar35 = uVar37 + iVar46 * 0x10000;
      uVar28 = sVar5 * 0xff9 + sVar5 * 0x12d60000;
      iVar10 = sVar5 * 0x12d6 + (sVar5 * 0xff9 >> 0x10) >> 0x10;
      uVar40 = uVar23 + uVar38;
      if (~uVar23 <= uVar38) {
        iVar41 = iVar41 + 1;
      }
      uVar38 = uVar29 + uVar33;
      if (~uVar29 <= uVar33) {
        iVar25 = iVar25 + 1;
      }
      uVar29 = uVar38 + iVar18 * 0x14edd52;
      if ((uint)~(iVar18 * 0x14edd52) <= uVar38) {
        iVar32 = iVar32 + 1;
      }
      uVar33 = iVar19 * 0x8ca73 + uVar29 >> 0xf;
      if ((uint)~(iVar19 * 0x8ca73) <= uVar29) {
        iVar30 = iVar30 + 1;
      }
      uVar29 = uVar35 + iVar36 * 0x1a7f716;
      iVar17 = (int)(uVar33 | (iVar32 + iVar25 + iVar17 + (iVar47 * -0x33 +
                                                           (iVar47 * 0xdcea >> 0x10) >> 0x10) +
                              iVar30) * 0x20000) >> 0x10;
      uVar33 = uVar33 & 0xffff;
      uVar38 = uVar48 + iVar22 * 0x10000;
      if ((uint)~(iVar36 * 0x1a7f716) <= uVar35) {
        iVar9 = iVar9 + 1;
      }
      iVar18 = iVar20 * 0x1d9 + (iVar20 * 0x19a1 >> 0x10) >> 0x10;
      uVar35 = uVar49 + uVar38 >> 0xf;
      if (~uVar49 <= uVar38) {
        iVar45 = iVar45 + 1;
      }
      uVar38 = uVar28 + uVar29 >> 0xf;
      if (~uVar28 <= uVar29) {
        iVar10 = iVar10 + 1;
      }
      uVar28 = sVar6 * 0x716a + sVar6 * 0x180000;
      iVar25 = (iVar26 * 0xe523 >> 0x10) + iVar26 * 0xfc8 >> 0x10;
      iVar19 = iVar43 * 0x1e + (iVar43 * 0x91ce >> 0x10) >> 0x10;
      iVar30 = iVar42 * -0x1d9 + (iVar42 * 0xc8ea >> 0x10) >> 0x10;
      if ((uint)~(iVar20 * 0x1d919a1) <= uVar28) {
        iVar18 = iVar18 + 1;
      }
      uVar28 = iVar20 * 0x1d919a1 + uVar28;
      uVar23 = uVar35 & 0xffff;
      iVar14 = (int)(uVar35 | (iVar45 + iVar14 * 0xb2 + ((int)(iVar22 + (uVar48 >> 0x10)) >> 0x10))
                              * 0x20000) >> 0x10;
      uVar29 = uVar38 & 0xffff;
      iVar20 = (int)(uVar38 | (iVar9 + iVar11 * 0x3e + ((int)(iVar46 + (uVar37 >> 0x10)) >> 0x10) +
                              iVar10) * 0x20000) >> 0x10;
      if ((uint)~(iVar26 * 0xfc8e523) <= uVar28) {
        iVar25 = iVar25 + 1;
      }
      uVar28 = iVar26 * 0xfc8e523 + uVar28;
      if ((uint)~(iVar42 * -0x1d83716) <= uVar28) {
        iVar30 = iVar30 + 1;
      }
      uVar28 = iVar42 * -0x1d83716 + uVar28;
      if ((uint)~(iVar43 * 0x1e91ce) <= uVar28) {
        iVar19 = iVar19 + 1;
      }
      uVar28 = iVar43 * 0x1e91ce + uVar28 >> 0xf;
      iVar26 = iVar17 * 0x1d59 + uVar33 * -0x187e;
      uVar35 = uVar33 * 0x1d59 + iVar26 * 0x10000;
      iVar26 = iVar17 * -0x187e + ((int)(iVar26 + (uVar33 * 0x1d59 >> 0x10)) >> 0x10);
      iVar36 = iVar21 * 0xe2a7 + uVar44 * 0x187d;
      iVar32 = iVar14 * 0x3ccd + uVar23 * 0x2d41;
      if (~uVar35 <= uVar40) {
        iVar26 = iVar26 + 1;
      }
      uVar38 = uVar44 * 0xe2a7 + iVar36 * 0x10000;
      iVar36 = iVar21 * 0x187d + ((int)(iVar36 + (uVar44 * 0xe2a7 >> 0x10)) >> 0x10);
      uVar37 = uVar23 * 0x3ccd + iVar32 * 0x10000;
      uVar48 = uVar28 * 0x40000000;
      iVar18 = ((int)(uVar28 | (iVar18 + (sVar6 * 0x18 + (sVar6 * 0x716a >> 0x10) >> 0x10) + iVar25
                                + iVar30 + iVar19) * 0x20000) >> 0x10) * 0x4000 +
               ((uVar28 & 0xffff) >> 2);
      iVar25 = iVar14 * 0xc333 + uVar23 * -0x2d42;
      iVar16 = (int)((uVar35 + uVar40 >> 0x1d |
                     (iVar21 * 0x3b20 + ((int)(iVar15 + (uVar44 * 0xd79e >> 0x10)) >> 0x10) + iVar16
                      + iVar41 + iVar26) * 8) + 1) >> 1;
      iVar19 = iVar20 * 0x3ccd + uVar29 * 0x2d41;
      uVar28 = uVar23 * 0xc333 + iVar25 * 0x10000;
      iVar15 = iVar18;
      if (~uVar48 <= uVar37) {
        iVar15 = iVar18 + 1;
      }
      if (~uVar48 <= uVar28) {
        iVar18 = iVar18 + 1;
      }
      iVar21 = iVar14 * 0x2d41 + ((int)(iVar32 + (uVar23 * 0x3ccd >> 0x10)) >> 0x10);
      iVar14 = iVar14 * -0x2d42 + ((int)(iVar25 + (uVar23 * 0xc333 >> 0x10)) >> 0x10);
      if (uVar37 == 0xffffffff) {
        iVar21 = iVar21 + 1;
      }
      if (uVar28 == 0xffffffff) {
        iVar14 = iVar14 + 1;
      }
      uVar35 = uVar29 * 0x3ccd + iVar19 * 0x10000;
      iVar19 = iVar20 * 0x2d41 + ((int)(iVar19 + (uVar29 * 0x3ccd >> 0x10)) >> 0x10);
      if (~uVar35 <= uVar37 + uVar48) {
        iVar19 = iVar19 + 1;
      }
      iVar25 = iVar20 * 0xc333 + uVar29 * -0x2d42;
      iVar19 = (int)((uVar35 + uVar37 + uVar48 >> 0x1d | (iVar21 + iVar15 + iVar19) * 8) + 1) >> 1;
      iVar15 = iVar13 * 0xe2a7 + uVar27 * 0x187d;
      uVar35 = uVar29 * 0xc333 + iVar25 * 0x10000;
      iVar25 = iVar20 * -0x2d42 + ((int)(iVar25 + (uVar29 * 0xc333 >> 0x10)) >> 0x10);
      iVar21 = iVar31 * 0x2862 + uVar34 * -0x3b21;
      uVar29 = uVar27 * 0xe2a7 + iVar15 * 0x10000;
      uVar44 = uVar34 * 0x2862 + iVar21 * 0x10000;
      iVar20 = iVar13 * 0x187d + ((int)(iVar15 + (uVar27 * 0xe2a7 >> 0x10)) >> 0x10);
      iVar13 = iVar31 * -0x3b21 + ((int)(iVar21 + (uVar34 * 0x2862 >> 0x10)) >> 0x10);
      iVar15 = iVar17 * 0xd79e + uVar33 * 0x3b20;
      if (~uVar35 <= uVar48 + uVar28) {
        iVar25 = iVar25 + 1;
      }
      uVar34 = uVar29 + uVar38;
      uVar27 = uVar33 * 0xd79e + iVar15 * 0x10000;
      uVar37 = uVar44 + uVar34;
      if (uVar38 == 0xffffffff) {
        iVar36 = iVar36 + 1;
      }
      if (~uVar29 <= uVar38) {
        iVar20 = iVar20 + 1;
      }
      if (~uVar44 <= uVar34) {
        iVar13 = iVar13 + 1;
      }
      iVar15 = iVar17 * 0x3b20 + ((int)(iVar15 + (uVar33 * 0xd79e >> 0x10)) >> 0x10);
      if (~uVar27 <= uVar37) {
        iVar15 = iVar15 + 1;
      }
      iVar15 = (int)((uVar27 + uVar37 >> 0x1d | (iVar20 + iVar36 + iVar13 + iVar15) * 8) + 1) >> 1;
      local_c8[2] = iVar19 + iVar16;
      iVar13 = (int)((uVar35 + uVar48 + uVar28 >> 0x1d | (iVar25 + iVar14 + iVar18) * 8) + 1) >> 1;
      local_c8[5] = iVar19 - iVar16;
      local_c8[3] = iVar13 + iVar15;
      local_c8[4] = iVar13 - iVar15;
      local_d0 = local_d0 + 1;
      local_cc = local_cc + 1;
      local_c8 = local_c8 + 8;
      local_c4 = local_c4 + 1;
      local_c0 = local_c0 + 1;
    } while (local_10c < bVar2);
    local_5c = local_5c + -2;
    local_60 = local_60 + 1;
    local_58 = local_58 + 0x10;
  } while (local_60 < bVar1);
  memmove(param_1 + 0x140,param_1 + local_60 * -2 + 0x140,0x90);
  if (*(char *)((int)param_1 + 0x773) == '\x02') {
    if (iVar8 == __stack_chk_guard) {
      memmove(param_1 + 0x1a8,param_1 + local_60 * -2 + 0x1a8,0x90);
      return;
    }
  }
  else if (iVar8 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
