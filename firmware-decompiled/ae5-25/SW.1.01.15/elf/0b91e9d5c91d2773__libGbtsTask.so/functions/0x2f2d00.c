// 功能：实现 sbc_decoder_synthesis_filter_8_1：处理相关业务逻辑；调用 __stack_chk_fail、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sbc_decoder_synthesis_filter_8_1
// 地址：0x2f2d00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_decoder_synthesis_filter_8_1(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  byte bVar3;
  undefined2 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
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
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  int iVar41;
  uint uVar42;
  uint uVar43;
  int iVar44;
  int iVar45;
  uint uVar46;
  uint uVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  uint uVar59;
  uint uVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  int local_f8;
  int local_f4;
  undefined2 *local_f0;
  uint local_b0;
  undefined2 uStack_68;

  iVar5 = __stack_chk_guard;
  bVar3 = *(byte *)(param_2 + 1);
  local_b0 = 0;
  local_f8 = param_1;
  local_f4 = param_1;
  puVar4 = *(undefined2 **)(param_1 + 0x8cc);
  do {
    local_f0 = puVar4 + 8;
    uVar11 = -*(int *)(local_f8 + 0x43c) - *(int *)(local_f8 + 0x53c);
    uVar6 = *(int *)(local_f8 + 0x51c) - *(int *)(local_f8 + 0x45c);
    uVar28 = -*(int *)(local_f8 + 0x47c) - *(int *)(local_f8 + 0x4fc);
    iVar14 = (int)uVar11 >> 0x10;
    uVar52 = uVar6 & 0xffff;
    uVar11 = uVar11 & 0xffff;
    iVar20 = (int)uVar6 >> 0x10;
    iVar7 = (int)uVar28 >> 0x10;
    uVar28 = uVar28 & 0xffff;
    uVar6 = *(int *)(local_f8 + 0x4dc) - *(int *)(local_f8 + 0x49c);
    iVar50 = (int)uVar6 >> 0x10;
    uVar6 = uVar6 & 0xffff;
    uVar46 = uVar52 * 0xfa34;
    iVar8 = iVar20 * 0xfa34 - uVar52;
    uVar47 = uVar11 * 0xfdf1;
    iVar12 = iVar14 * 0xfdf1 - uVar11;
    uVar52 = *(int *)(local_f4 + 0x24) - *(int *)(local_f4 + 0x38);
    uVar59 = uVar28 * 0xf2c0;
    iVar21 = (int)uVar52 >> 0x10;
    uVar52 = uVar52 & 0xffff;
    iVar49 = *(int *)(local_f4 + 0x38) + *(int *)(local_f4 + 0x24);
    iVar41 = -*(int *)(local_f8 + 0x4bc) >> 0x10;
    uVar39 = *(int *)(local_f4 + 0x20) - *(int *)(local_f4 + 0x3c);
    uVar53 = uVar6 * 0xba5e;
    iVar37 = *(int *)(local_f4 + 0x28) + *(int *)(local_f4 + 0x34);
    uVar54 = *(int *)(local_f4 + 0x28) - *(int *)(local_f4 + 0x34);
    iVar22 = iVar7 * 0xf2c0 - uVar28;
    uVar28 = uVar47 + iVar12 * 0x10000;
    iVar48 = iVar49 + iVar37;
    iVar45 = (-*(int *)(local_f8 + 0x4bc) & 0xffffU) * -0x967b;
    iVar29 = (int)uVar39 >> 0x10;
    uVar39 = uVar39 & 0xffff;
    iVar30 = *(int *)(local_f4 + 0x20) + *(int *)(local_f4 + 0x3c);
    iVar51 = (int)uVar54 >> 0x10;
    uVar54 = uVar54 & 0xffff;
    uVar31 = *(int *)(local_f4 + 0x2c) - *(int *)(local_f4 + 0x30);
    iVar9 = *(int *)(local_f4 + 0x2c) + *(int *)(local_f4 + 0x30);
    iVar15 = iVar50 * 0xba5e - uVar6;
    uVar40 = iVar49 - iVar37;
    uVar6 = uVar46 + iVar8 * 0x10000;
    iVar37 = (int)uVar31 >> 0x10;
    uVar31 = uVar31 & 0xffff;
    uVar11 = uVar6 + uVar28;
    iVar20 = ((int)(iVar8 + (uVar46 >> 0x10)) >> 0x10) - iVar20;
    iVar8 = (int)uVar40 >> 0x10;
    uVar40 = uVar40 & 0xffff;
    if (~uVar6 <= uVar28) {
      iVar20 = iVar20 + 1;
    }
    uVar6 = uVar59 + iVar22 * 0x10000;
    iVar7 = ((int)(iVar22 + (uVar59 >> 0x10)) >> 0x10) - iVar7;
    uVar28 = uVar6 + uVar11;
    if (~uVar6 <= uVar11) {
      iVar7 = iVar7 + 1;
    }
    uVar6 = uVar53 + iVar15 * 0x10000;
    iVar50 = ((int)(iVar15 + (uVar53 >> 0x10)) >> 0x10) - iVar50;
    uVar11 = uVar6 + uVar28;
    if (~uVar6 <= uVar28) {
      iVar50 = iVar50 + 1;
    }
    local_b0 = local_b0 + 1;
    uVar6 = iVar45 + iVar41 * 0x69850000;
    iVar41 = iVar41 * -0x967b + (iVar45 >> 0x10) >> 0x10;
    local_f4 = local_f4 + 0x40;
    if (~uVar6 <= uVar11) {
      iVar41 = iVar41 + 1;
    }
    uVar53 = uVar52 * 0x7d8a + iVar21 * 0x7d8a0000;
    uVar28 = uVar39 * -0x471c + iVar29 * -0x471c0000;
    uVar46 = iVar30 - iVar9;
    iVar30 = iVar30 + iVar9;
    uVar59 = uVar46 & 0xffff;
    iVar15 = (int)uVar46 >> 0x10;
    iVar9 = iVar21 * 0x7d8a + ((int)(uVar52 * 0x7d8a) >> 0x10) >> 0x10;
    uVar46 = uVar53 + uVar28;
    if (~uVar53 <= uVar28) {
      iVar9 = iVar9 + 1;
    }
    iVar41 = (int)((uVar6 + uVar11 >> 0x1d |
                   (iVar50 + (((int)(iVar12 + (uVar47 >> 0x10)) >> 0x10) - iVar14) + iVar20 + iVar7
                   + iVar41) * 8) + 1) >> 1;
    uVar6 = uVar54 * -0x18f8 + iVar51 * -0x18f80000;
    iVar50 = iVar51 * -0x18f8 + ((int)(uVar54 * -0x18f8) >> 0x10) >> 0x10;
    uVar28 = iVar30 - iVar48;
    uVar11 = uVar6 + uVar46;
    if (~uVar6 <= uVar46) {
      iVar50 = iVar50 + 1;
    }
    uVar6 = uVar31 * -0x6a6d + iVar37 * -0x6a6d0000;
    iVar20 = uVar40 * 0x7641;
    iVar12 = iVar37 * -0x6a6d + ((int)(uVar31 * -0x6a6d) >> 0x10) >> 0x10;
    iVar7 = -0x8000;
    if (-0x8000 < iVar41) {
      iVar7 = iVar41;
    }
    if (~uVar6 <= uVar11) {
      iVar12 = iVar12 + 1;
    }
    uVar46 = uVar6 + uVar11 >> 0xf;
    uVar6 = uVar39 * -0x18f8 + iVar29 * -0x18f80000;
    iVar41 = uVar40 * -0x30fb;
    uVar11 = uVar52 * 0x471c + iVar21 * 0x471c0000;
    uVar47 = uVar46 | (iVar12 + iVar9 + (iVar29 * -0x471c + ((int)(uVar39 * -0x471c) >> 0x10) >>
                                        0x10) + iVar50) * 0x20000;
    uVar40 = uVar54 * -0x6a6d + iVar51 * -0x6a6d0000;
    iVar50 = iVar21 * 0x471c + ((int)(uVar52 * 0x471c) >> 0x10) >> 0x10;
    if (~uVar11 <= uVar6) {
      iVar50 = iVar50 + 1;
    }
    uVar6 = uVar6 + uVar11;
    iVar12 = iVar51 * -0x6a6d + ((int)(uVar54 * -0x6a6d) >> 0x10) >> 0x10;
    uVar11 = uVar40 + uVar6;
    iVar9 = (int)uVar28 >> 0x10;
    if (~uVar40 <= uVar6) {
      iVar12 = iVar12 + 1;
    }
    uVar6 = -uVar47;
    iVar22 = (uVar28 & 0xffff) * -0x5a82;
    uVar28 = uVar31 * 0x7d8a + iVar37 * 0x7d8a0000;
    iVar14 = iVar37 * 0x7d8a + ((int)(uVar31 * 0x7d8a) >> 0x10) >> 0x10;
    if (0x7ffe < iVar7) {
      iVar7 = 0x7fff;
    }
    if (~uVar28 <= uVar11) {
      iVar14 = iVar14 + 1;
    }
    uVar11 = uVar28 + uVar11 >> 0xf;
    uVar40 = uVar39 * -0x6a6d + iVar29 * -0x6a6d0000;
    uVar28 = uVar52 * 0x18f8 + iVar21 * 0x18f80000;
    iVar45 = iVar21 * 0x18f8 + ((int)(uVar52 * 0x18f8) >> 0x10) >> 0x10;
    if (~uVar28 <= uVar40) {
      iVar45 = iVar45 + 1;
    }
    uVar28 = uVar28 + uVar40;
    *(uint *)(local_f8 + 0x558) = uVar6;
    uVar40 = uVar52 * -0x6a6d + iVar21 * -0x6a6d0000;
    iVar21 = iVar21 * -0x6a6d + ((int)(uVar52 * -0x6a6d) >> 0x10) >> 0x10;
    uVar52 = uVar54 * 0x7d8a + iVar51 * 0x7d8a0000;
    uVar55 = uVar11 | (iVar14 + iVar12 + iVar50 + (iVar29 * -0x18f8 +
                                                   ((int)(uVar39 * -0x18f8) >> 0x10) >> 0x10)) *
                      0x20000;
    iVar50 = iVar51 * 0x7d8a + ((int)(uVar54 * 0x7d8a) >> 0x10) >> 0x10;
    uVar53 = uVar52 + uVar28;
    if (~uVar52 <= uVar28) {
      iVar50 = iVar50 + 1;
    }
    *(int *)(local_f8 + 0x544) = -(iVar30 + iVar48);
    iVar12 = iVar8 * 0x7641 + (iVar20 >> 0x10) >> 0x10;
    uVar28 = iVar20 + iVar8 * 0x76410000;
    uVar52 = uVar39 * -0x7d8a + iVar29 * -0x7d8a0000;
    iVar20 = uVar59 * -0x30fb;
    if (~uVar40 <= uVar52) {
      iVar21 = iVar21 + 1;
    }
    uVar52 = uVar52 + uVar40;
    iVar30 = uVar59 * -0x7641;
    uVar59 = uVar54 * -0x471c + iVar51 * -0x471c0000;
    iVar51 = iVar51 * -0x471c + ((int)(uVar54 * -0x471c) >> 0x10) >> 0x10;
    uVar54 = uVar31 * 0x471c + iVar37 * 0x471c0000;
    uVar23 = uVar31 * -0x18f8 + iVar37 * -0x18f80000;
    uVar40 = iVar20 + iVar15 * -0x30fb0000;
    uVar42 = iVar41 + iVar8 * -0x30fb0000;
    iVar41 = iVar8 * -0x30fb + (iVar41 >> 0x10) >> 0x10;
    iVar8 = iVar37 * -0x18f8 + ((int)(uVar31 * -0x18f8) >> 0x10) >> 0x10;
    iVar14 = iVar37 * 0x471c + ((int)(uVar31 * 0x471c) >> 0x10) >> 0x10;
    uVar43 = iVar30 + iVar15 * -0x76410000;
    uVar31 = *(uint *)(local_f8 + 0x420);
    if (~uVar28 <= uVar40) {
      iVar12 = iVar12 + 1;
    }
    uVar28 = uVar40 + uVar28 >> 0xf;
    uVar40 = uVar28 | (iVar12 + (iVar15 * -0x30fb + (iVar20 >> 0x10) >> 0x10)) * 0x20000;
    uVar13 = uVar59 + uVar52;
    uVar32 = *(uint *)(local_f8 + 0x458);
    if (~uVar54 <= uVar53) {
      iVar14 = iVar14 + 1;
    }
    if (~uVar59 <= uVar52) {
      iVar51 = iVar51 + 1;
    }
    if (~uVar23 <= uVar13) {
      iVar8 = iVar8 + 1;
    }
    if (~uVar42 <= uVar43) {
      iVar41 = iVar41 + 1;
    }
    uVar35 = *(uint *)(local_f8 + 0x518);
    uVar60 = *(uint *)(local_f8 + 0x520) & 0xffff;
    iVar37 = (int)*(uint *)(local_f8 + 0x520) >> 0x10;
    uVar10 = *(uint *)(local_f8 + 0x460);
    uVar52 = -uVar55;
    uVar36 = *(uint *)(local_f8 + 0x4e0);
    uVar59 = -uVar40;
    *(uint *)(local_f8 + 0x540) =
         uVar54 + uVar53 >> 0xf |
         (iVar14 + iVar50 + iVar45 + (iVar29 * -0x6a6d + ((int)(uVar39 * -0x6a6d) >> 0x10) >> 0x10))
         * 0x20000;
    iVar50 = (int)-uVar32 >> 0x10;
    *(uint *)(local_f8 + 0x550) = uVar52;
    *(uint *)(local_f8 + 0x54c) =
         uVar23 + uVar13 >> 0xf |
         (iVar51 + iVar21 + (iVar29 * -0x7d8a + ((int)(uVar39 * -0x7d8a) >> 0x10) >> 0x10) + iVar8)
         * 0x20000;
    *(uint *)(local_f8 + 0x554) = uVar59;
    *(uint *)(local_f8 + 0x548) =
         uVar43 + uVar42 >> 0xf | (iVar41 + (iVar15 * -0x7641 + (iVar30 >> 0x10) >> 0x10)) * 0x20000
    ;
    *(uint *)(local_f8 + 0x55c) =
         -((uint)(iVar22 + iVar9 * -0x5a820000) >> 0xf |
          (iVar9 * -0x5a82 + (iVar22 >> 0x10) >> 0x10) << 0x11);
    iVar41 = (int)uVar31 >> 0x10;
    uStack_68 = (undefined2)iVar7;
    *puVar4 = uStack_68;
    uVar39 = *(uint *)(local_f8 + 0x498);
    uVar31 = uVar31 & 0xffff;
    uVar53 = uVar10 & 0xffff;
    iVar14 = (int)uVar10 >> 0x10;
    iVar15 = (int)uVar36 >> 0x10;
    uVar36 = uVar36 & 0xffff;
    iVar9 = (uVar6 & 0xffff) * -0x29;
    uVar54 = iVar9 + ((int)uVar6 >> 0x10) * -0x290000;
    iVar30 = (uVar46 & 0xffff) * -0x1d4;
    iVar51 = (int)uVar47 >> 0x10;
    iVar8 = uVar31 * -0x1d4;
    iVar21 = (int)-uVar35 >> 0x10;
    iVar7 = uVar31 * -0x29;
    iVar12 = (-uVar32 & 0xffff) * -0x228;
    iVar20 = uVar60 * -0x228;
    iVar22 = (uVar32 & 0xffff) * 0x395;
    uVar31 = iVar8 + iVar41 * -0x1d40000;
    iVar8 = iVar41 * -0x1d4 + (iVar8 >> 0x10) >> 0x10;
    if (~uVar31 <= uVar54) {
      iVar8 = iVar8 + 1;
    }
    uVar31 = uVar31 + uVar54;
    uVar23 = iVar22 + ((int)uVar32 >> 0x10) * 0x3950000;
    iVar22 = ((int)uVar32 >> 0x10) * 0x395 + (iVar22 >> 0x10) >> 0x10;
    uVar54 = *(uint *)(local_f8 + 0x428) & 0xffff;
    uVar46 = iVar20 + iVar37 * -0x2280000;
    iVar20 = iVar37 * -0x228 + (iVar20 >> 0x10) >> 0x10;
    uVar47 = uVar46 + uVar31;
    if (~uVar46 <= uVar31) {
      iVar20 = iVar20 + 1;
    }
    iVar48 = uVar60 * 0x395;
    iVar45 = (uVar35 & 0xffff) * -0x839;
    iVar29 = uVar53 * -0xfb0;
    uVar31 = uVar23 + uVar47;
    if (~uVar23 <= uVar47) {
      iVar22 = iVar22 + 1;
    }
    iVar61 = uVar53 * -0x839;
    iVar16 = (int)*(uint *)(local_f8 + 0x428) >> 0x10;
    iVar49 = uVar36 * -0x912;
    iVar24 = (-uVar35 & 0xffff) * -0xfb0;
    uVar46 = *(uint *)(local_f8 + 0x454);
    uVar53 = iVar45 + ((int)uVar35 >> 0x10) * -0x8390000;
    iVar33 = uVar36 * 0x3677;
    uVar47 = *(uint *)(local_f8 + 0x514);
    iVar62 = (uVar39 & 0xffff) * 0x3677;
    iVar45 = ((int)uVar35 >> 0x10) * -0x839 + (iVar45 >> 0x10) >> 0x10;
    uVar23 = uVar53 + uVar31;
    if (~uVar53 <= uVar31) {
      iVar45 = iVar45 + 1;
    }
    iVar25 = (int)uVar40 >> 0x10;
    uVar31 = iVar29 + iVar14 * -0xfb00000;
    iVar34 = iVar14 * -0xfb0 + (iVar29 >> 0x10) >> 0x10;
    iVar29 = (uVar28 & 0xffff) * -0x183;
    if (~uVar31 <= uVar23) {
      iVar34 = iVar34 + 1;
    }
    uVar28 = iVar49 + iVar15 * -0x9120000;
    iVar17 = iVar15 * -0x912 + (iVar49 >> 0x10) >> 0x10;
    uVar31 = uVar31 + uVar23;
    iVar49 = uVar54 * -0x183;
    if (~uVar28 <= uVar31) {
      iVar17 = iVar17 + 1;
    }
    uVar31 = uVar31 + uVar28;
    uVar28 = iVar7 + iVar41 * -0x290000;
    iVar63 = uVar54 * -0x5a;
    iVar41 = iVar41 * -0x29 + (iVar7 >> 0x10) >> 0x10;
    uVar40 = iVar30 + iVar51 * -0x1d40000;
    uVar53 = uVar40 + uVar28;
    if (~uVar28 <= uVar40) {
      iVar41 = iVar41 + 1;
    }
    uVar40 = iVar12 + iVar50 * -0x2280000;
    iVar12 = iVar50 * -0x228 + (iVar12 >> 0x10) >> 0x10;
    uVar28 = *(uint *)(local_f8 + 0x528) & 0xffff;
    iVar7 = (int)*(uint *)(local_f8 + 0x528) >> 0x10;
    uVar54 = iVar48 + iVar37 * 0x3950000;
    uVar23 = uVar53 + uVar54;
    iVar50 = iVar37 * 0x395 + (iVar48 >> 0x10) >> 0x10;
    if (~uVar54 <= uVar53) {
      iVar50 = iVar50 + 1;
    }
    uVar53 = *(uint *)(local_f8 + 0x494);
    uVar54 = uVar23 + uVar40;
    if (~uVar40 <= uVar23) {
      iVar12 = iVar12 + 1;
    }
    iVar48 = (uVar59 & 0xffff) * -0x5a;
    iVar37 = (int)-uVar46 >> 0x10;
    iVar64 = (-uVar46 & 0xffff) * -0x20b;
    uVar40 = iVar24 + iVar21 * -0xfb00000;
    uVar23 = uVar54 + uVar40;
    iVar21 = iVar21 * -0xfb0 + (iVar24 >> 0x10) >> 0x10;
    if (~uVar40 <= uVar54) {
      iVar21 = iVar21 + 1;
    }
    iVar65 = (uVar46 & 0xffff) * 0x1b1;
    iVar24 = iVar14 * -0x839 + (iVar61 >> 0x10) >> 0x10;
    uVar40 = iVar61 + iVar14 * -0x8390000;
    uVar54 = uVar23 + uVar40;
    if (~uVar40 <= uVar23) {
      iVar24 = iVar24 + 1;
    }
    uVar23 = *(uint *)(local_f8 + 0x4d8);
    iVar61 = uVar28 * 0x1b1;
    iVar14 = (int)-uVar39 >> 0x10;
    uVar40 = iVar33 + iVar15 * 0x36770000;
    iVar15 = iVar15 * 0x3677 + (iVar33 >> 0x10) >> 0x10;
    iVar33 = uVar28 * -0x20b;
    if (~uVar40 <= uVar54) {
      iVar15 = iVar15 + 1;
    }
    uVar54 = uVar54 + uVar40;
    uVar28 = *(uint *)(local_f8 + 0x4d4);
    uVar40 = iVar62 + ((int)uVar39 >> 0x10) * 0x36770000;
    iVar62 = ((int)uVar39 >> 0x10) * 0x3677 + (iVar62 >> 0x10) >> 0x10;
    iVar58 = (int)-uVar47 >> 0x10;
    iVar18 = (uVar23 & 0xffff) * -0x54fa;
    if (~uVar40 <= uVar31) {
      iVar62 = iVar62 + 1;
    }
    uVar40 = uVar40 + uVar31;
    iVar56 = (-uVar47 & 0xffff) * -0x109c;
    uVar31 = iVar18 + ((int)uVar23 >> 0x10) * -0x54fa0000;
    iVar18 = ((int)uVar23 >> 0x10) * -0x54fa + (iVar18 >> 0x10) >> 0x10;
    if (~uVar31 <= uVar40) {
      iVar18 = iVar18 + 1;
    }
    uVar31 = uVar31 + uVar40;
    iVar57 = (uVar47 & 0xffff) * -0xab6;
    uVar40 = *(uint *)(local_f8 + 0x4a0) & 0xffff;
    iVar38 = (int)*(uint *)(local_f8 + 0x4a0) >> 0x10;
    iVar26 = uVar40 * -0x54fa;
    iVar19 = uVar40 * -0x94e1;
    uVar42 = *(uint *)(local_f8 + 0x468) & 0xffff;
    iVar27 = (int)*(uint *)(local_f8 + 0x468) >> 0x10;
    uVar40 = iVar19 + iVar38 * 0x6b1f0000;
    iVar19 = iVar38 * -0x94e1 + (iVar19 >> 0x10) >> 0x10;
    if (~uVar40 <= uVar31) {
      iVar19 = iVar19 + 1;
    }
    iVar44 = (int)*(uint *)(local_f8 + 0x4e8) >> 0x10;
    uVar13 = *(uint *)(local_f8 + 0x4e8) & 0xffff;
    uVar43 = *(uint *)(local_f8 + 0x4a8);
    iVar8 = (int)((uVar40 + uVar31 >> 0x1d |
                  (iVar18 + iVar62 + iVar17 + iVar34 + iVar8 + (((int)uVar6 >> 0x10) * -0x29 +
                                                                (iVar9 >> 0x10) >> 0x10) + iVar20 +
                                                       iVar22 + iVar45 + iVar19) * 8) + 1) >> 1;
    if (iVar8 < -0x8000) {
      iVar8 = -0x8000;
    }
    if (0x7ffe < iVar8) {
      iVar8 = 0x7fff;
    }
    iVar9 = (-uVar39 & 0xffff) * -0x912;
    puVar4[1] = (short)iVar8;
    uVar6 = iVar9 + iVar14 * -0x9120000;
    iVar8 = iVar14 * -0x912 + (iVar9 >> 0x10) >> 0x10;
    if (~uVar6 <= uVar54) {
      iVar8 = iVar8 + 1;
    }
    uVar6 = uVar6 + uVar54;
    uVar40 = iVar63 + iVar16 * -0x5a0000;
    iVar14 = iVar16 * -0x5a + (iVar63 >> 0x10) >> 0x10;
    iVar9 = (int)-uVar53 >> 0x10;
    iVar20 = (int)-uVar23 >> 0x10;
    iVar22 = (-uVar23 & 0xffff) * -0x94e1;
    uVar39 = iVar22 + iVar20 * 0x6b1f0000;
    iVar20 = iVar20 * -0x94e1 + (iVar22 >> 0x10) >> 0x10;
    uVar31 = uVar39 + uVar6;
    if (~uVar39 <= uVar6) {
      iVar20 = iVar20 + 1;
    }
    uVar39 = iVar49 + iVar16 * -0x1830000;
    iVar22 = iVar16 * -0x183 + (iVar49 >> 0x10) >> 0x10;
    uVar6 = iVar26 + iVar38 * -0x54fa0000;
    iVar45 = iVar38 * -0x54fa + (iVar26 >> 0x10) >> 0x10;
    iVar49 = uVar42 * -0xab6;
    if (~uVar6 <= uVar31) {
      iVar45 = iVar45 + 1;
    }
    iVar16 = uVar42 * -0x109c;
    iVar41 = (int)((uVar6 + uVar31 >> 0x1d |
                   (iVar45 + iVar20 + iVar8 + iVar15 + iVar24 + iVar12 + iVar50 + iVar41 + (iVar51 *
                                                                                            -0x1d4 +
                                                                                            (iVar30
                                                  >> 0x10) >> 0x10) + iVar21) * 8) + 1) >> 1;
    iVar50 = uVar13 * -0x2ff;
    if (iVar41 < -0x8000) {
      iVar41 = -0x8000;
    }
    iVar8 = uVar13 * 0x2803;
    iVar51 = 0x7fff;
    if (iVar41 < 0x8000) {
      iVar51 = iVar41;
    }
    puVar4[7] = (short)iVar51;
    uVar6 = iVar29 + iVar25 * -0x1830000;
    iVar41 = (uVar53 & 0xffff) * 0x2803;
    uVar31 = uVar40 + uVar6;
    if (~uVar40 <= uVar6) {
      iVar14 = iVar14 + 1;
    }
    uVar6 = iVar61 + iVar7 * 0x1b10000;
    iVar51 = iVar7 * 0x1b1 + (iVar61 >> 0x10) >> 0x10;
    uVar40 = uVar6 + uVar31;
    if (~uVar6 <= uVar31) {
      iVar51 = iVar51 + 1;
    }
    uVar6 = iVar64 + iVar37 * -0x20b0000;
    iVar12 = iVar37 * -0x20b + (iVar64 >> 0x10) >> 0x10;
    uVar31 = uVar6 + uVar40;
    if (~uVar6 <= uVar40) {
      iVar12 = iVar12 + 1;
    }
    uVar40 = iVar56 + iVar58 * -0x109c0000;
    iVar20 = iVar58 * -0x109c + (iVar56 >> 0x10) >> 0x10;
    uVar6 = uVar40 + uVar31;
    if (~uVar40 <= uVar31) {
      iVar20 = iVar20 + 1;
    }
    uVar31 = iVar49 + iVar27 * -0xab60000;
    iVar15 = (int)-uVar28 >> 0x10;
    iVar21 = iVar27 * -0xab6 + (iVar49 >> 0x10) >> 0x10;
    if (~uVar31 <= uVar6) {
      iVar21 = iVar21 + 1;
    }
    iVar30 = (-uVar53 & 0xffff) * -0x2ff;
    uVar6 = uVar6 + uVar31;
    iVar37 = (-uVar28 & 0xffff) * -0x9022;
    uVar31 = iVar48 + ((int)uVar59 >> 0x10) * -0x5a0000;
    uVar40 = iVar8 + iVar44 * 0x28030000;
    uVar54 = iVar33 + iVar7 * -0x20b0000;
    iVar8 = iVar44 * 0x2803 + (iVar8 >> 0x10) >> 0x10;
    iVar7 = iVar7 * -0x20b + (iVar33 >> 0x10) >> 0x10;
    if (~uVar40 <= uVar6) {
      iVar8 = iVar8 + 1;
    }
    iVar49 = (uVar28 & 0xffff) * -0x63eb;
    uVar6 = uVar6 + uVar40;
    uVar40 = uVar43 & 0xffff;
    iVar45 = (int)uVar43 >> 0x10;
    if (~uVar39 <= uVar31) {
      iVar22 = iVar22 + 1;
    }
    uVar31 = uVar31 + uVar39;
    uVar23 = iVar65 + ((int)uVar46 >> 0x10) * 0x1b10000;
    iVar33 = ((int)uVar46 >> 0x10) * 0x1b1 + (iVar65 >> 0x10) >> 0x10;
    uVar39 = iVar57 + ((int)uVar47 >> 0x10) * -0xab60000;
    iVar24 = ((int)uVar47 >> 0x10) * -0xab6 + (iVar57 >> 0x10) >> 0x10;
    uVar46 = iVar30 + iVar9 * -0x2ff0000;
    iVar30 = iVar9 * -0x2ff + (iVar30 >> 0x10) >> 0x10;
    iVar9 = uVar40 * -0x9022;
    iVar61 = uVar40 * -0x63eb;
    uVar40 = uVar54 + uVar31;
    uVar47 = uVar46 + uVar6;
    if (~uVar54 <= uVar31) {
      iVar7 = iVar7 + 1;
    }
    uVar31 = iVar16 + iVar27 * -0x109c0000;
    uVar54 = uVar23 + uVar40;
    if (~uVar23 <= uVar40) {
      iVar33 = iVar33 + 1;
    }
    iVar16 = iVar27 * -0x109c + (iVar16 >> 0x10) >> 0x10;
    if (~uVar39 <= uVar54) {
      iVar24 = iVar24 + 1;
    }
    uVar40 = iVar50 + iVar44 * -0x2ff0000;
    uVar54 = uVar54 + uVar39;
    iVar50 = iVar44 * -0x2ff + (iVar50 >> 0x10) >> 0x10;
    uVar39 = iVar41 + ((int)uVar53 >> 0x10) * 0x28030000;
    iVar62 = ((int)uVar53 >> 0x10) * 0x2803 + (iVar41 >> 0x10) >> 0x10;
    uVar53 = uVar31 + uVar54;
    uVar23 = iVar37 + iVar15 * 0x6fde0000;
    iVar41 = ((int)uVar28 >> 0x10) * -0x63eb + (iVar49 >> 0x10) >> 0x10;
    iVar15 = iVar15 * -0x9022 + (iVar37 >> 0x10) >> 0x10;
    uVar28 = iVar49 + ((int)uVar28 >> 0x10) * -0x63eb0000;
    uVar42 = iVar61 + iVar45 * -0x63eb0000;
    if (~uVar31 <= uVar54) {
      iVar16 = iVar16 + 1;
    }
    iVar37 = (int)*(uint *)(local_f8 + 0x42c) >> 0x10;
    uVar54 = *(uint *)(local_f8 + 0x42c) & 0xffff;
    uVar31 = uVar40 + uVar53;
    if (~uVar40 <= uVar53) {
      iVar50 = iVar50 + 1;
    }
    iVar49 = iVar45 * -0x9022 + (iVar9 >> 0x10) >> 0x10;
    uVar40 = *(uint *)(local_f8 + 0x450);
    uVar53 = uVar39 + uVar31;
    uVar13 = uVar53 + uVar28;
    uVar43 = iVar9 + iVar45 * 0x6fde0000;
    iVar9 = iVar45 * -0x63eb + (iVar61 >> 0x10) >> 0x10;
    if (~uVar46 <= uVar6) {
      iVar30 = iVar30 + 1;
    }
    uVar6 = *(uint *)(local_f8 + 0x510);
    if (~uVar28 <= uVar53) {
      iVar41 = iVar41 + 1;
    }
    if (~uVar39 <= uVar31) {
      iVar62 = iVar62 + 1;
    }
    uVar28 = uVar47 + uVar23;
    iVar45 = (int)*(uint *)(local_f8 + 0x52c) >> 0x10;
    if (~uVar23 <= uVar47) {
      iVar15 = iVar15 + 1;
    }
    uVar31 = *(uint *)(local_f8 + 0x52c) & 0xffff;
    uVar39 = *(uint *)(local_f8 + 0x46c);
    if (~uVar42 <= uVar28) {
      iVar9 = iVar9 + 1;
    }
    if (~uVar43 <= uVar13) {
      iVar49 = iVar49 + 1;
    }
    iVar61 = (int)uVar55 >> 0x10;
    iVar22 = (int)((uVar43 + uVar13 >> 0x1d |
                   (iVar41 + iVar62 + iVar50 + iVar16 + iVar24 + iVar33 + iVar7 + iVar22 + (((int)
                                                  uVar59 >> 0x10) * -0x5a + (iVar48 >> 0x10) >> 0x10
                                                  ) + iVar49) * 8) + 1) >> 1;
    iVar16 = uVar54 * -299;
    uVar46 = *(uint *)(local_f8 + 0x4ec);
    uVar47 = *(uint *)(local_f8 + 0x490);
    uVar59 = *(uint *)(local_f8 + 0x524);
    iVar24 = (uVar11 & 0xffff) * -299;
    iVar50 = uVar54 * -0x91;
    iVar49 = (int)*(uint *)(local_f8 + 0x4e4) >> 0x10;
    uVar53 = *(uint *)(local_f8 + 0x4a4);
    iVar7 = uVar31 * 0x2f;
    iVar48 = (int)-uVar40 >> 0x10;
    iVar8 = (int)((uVar42 + uVar28 >> 0x1d |
                  (iVar15 + iVar30 + iVar21 + iVar20 + iVar12 + iVar51 + iVar14 + (iVar25 * -0x183 +
                                                                                   (iVar29 >> 0x10)
                                                                                  >> 0x10) + iVar8 +
                  iVar9) * 8) + 1) >> 1;
    iVar41 = (uVar52 & 0xffff) * -0x91;
    iVar20 = (*(uint *)(local_f8 + 0x4e4) & 0xffff) * 0xefe;
    iVar9 = (-uVar40 & 0xffff) * -0x1a8;
    uVar28 = *(uint *)(local_f8 + 0x4d0);
    iVar14 = (uVar6 & 0xffff) * -0xd0e;
    iVar12 = uVar31 * -0x1a8;
    uVar11 = *(uint *)(local_f8 + 0x464);
    iVar51 = (uVar40 & 0xffff) * 0x2f;
    if (iVar8 < -0x8000) {
      iVar8 = -0x8000;
    }
    if (iVar22 < -0x8000) {
      iVar22 = -0x8000;
    }
    if (0x7ffe < iVar8) {
      iVar8 = 0x7fff;
    }
    iVar15 = (int)-uVar6 >> 0x10;
    puVar4[6] = (short)iVar8;
    if (0x7ffe < iVar22) {
      iVar22 = 0x7fff;
    }
    uVar31 = iVar41 + ((int)uVar52 >> 0x10) * -0x910000;
    puVar4[2] = (short)iVar22;
    iVar8 = (-uVar6 & 0xffff) * -0x1049;
    uVar54 = iVar24 + iVar61 * -0x12b0000;
    uVar55 = iVar50 + iVar37 * -0x910000;
    iVar50 = iVar37 * -0x91 + (iVar50 >> 0x10) >> 0x10;
    uVar23 = uVar54 + uVar55;
    if (~uVar55 <= uVar54) {
      iVar50 = iVar50 + 1;
    }
    iVar22 = (int)uVar39 >> 0x10;
    uVar39 = uVar39 & 0xffff;
    puVar1 = (uint *)(local_f8 + 0x4ac);
    uVar54 = iVar16 + iVar37 * -0x12b0000;
    puVar2 = (uint *)(local_f8 + 0x424);
    iVar21 = iVar37 * -299 + (iVar16 >> 0x10) >> 0x10;
    if (~uVar54 <= uVar31) {
      iVar21 = iVar21 + 1;
    }
    uVar31 = uVar31 + uVar54;
    uVar54 = iVar12 + iVar45 * -0x1a80000;
    iVar12 = iVar45 * -0x1a8 + (iVar12 >> 0x10) >> 0x10;
    uVar55 = uVar54 + uVar31;
    if (~uVar54 <= uVar31) {
      iVar12 = iVar12 + 1;
    }
    iVar29 = (int)uVar46 >> 0x10;
    uVar46 = uVar46 & 0xffff;
    local_f8 = local_f8 + 0x20;
    iVar37 = uVar39 * -0x1049;
    iVar16 = uVar39 * -0xd0e;
    uVar39 = iVar51 + ((int)uVar40 >> 0x10) * 0x2f0000;
    iVar30 = (int)-uVar47 >> 0x10;
    iVar51 = ((int)uVar40 >> 0x10) * 0x2f + (iVar51 >> 0x10) >> 0x10;
    if (~uVar39 <= uVar55) {
      iVar51 = iVar51 + 1;
    }
    uVar39 = uVar39 + uVar55;
    iVar33 = (-uVar47 & 0xffff) * 0x509;
    uVar31 = iVar14 + ((int)uVar6 >> 0x10) * -0xd0e0000;
    iVar14 = ((int)uVar6 >> 0x10) * -0xd0e + (iVar14 >> 0x10) >> 0x10;
    if (~uVar31 <= uVar39) {
      iVar14 = iVar14 + 1;
    }
    uVar31 = uVar31 + uVar39;
    iVar34 = (int)uVar59 >> 0x10;
    iVar17 = (uVar47 & 0xffff) * 0x1abd;
    iVar62 = (int)uVar11 >> 0x10;
    uVar6 = iVar37 + iVar22 * -0x10490000;
    iVar37 = iVar22 * -0x1049 + (iVar37 >> 0x10) >> 0x10;
    iVar25 = (int)uVar53 >> 0x10;
    uVar39 = uVar6 + uVar31;
    if (~uVar6 <= uVar31) {
      iVar37 = iVar37 + 1;
    }
    iVar65 = uVar46 * 0x1abd;
    iVar63 = uVar46 * 0x509;
    iVar58 = (uVar53 & 0xffff) * -0x7e39;
    uVar6 = iVar63 + iVar29 * 0x5090000;
    uVar40 = iVar7 + iVar45 * 0x2f0000;
    iVar64 = iVar29 * 0x509 + (iVar63 >> 0x10) >> 0x10;
    iVar63 = (int)-uVar28 >> 0x10;
    iVar7 = iVar45 * 0x2f + (iVar7 >> 0x10) >> 0x10;
    uVar31 = uVar6 + uVar39;
    if (~uVar6 <= uVar39) {
      iVar64 = iVar64 + 1;
    }
    uVar6 = iVar17 + ((int)uVar47 >> 0x10) * 0x1abd0000;
    iVar45 = ((int)uVar47 >> 0x10) * 0x1abd + (iVar17 >> 0x10) >> 0x10;
    uVar39 = uVar6 + uVar31;
    if (~uVar6 <= uVar31) {
      iVar45 = iVar45 + 1;
    }
    iVar56 = (-uVar28 & 0xffff) * -0x8877;
    iVar17 = (uVar28 & 0xffff) * -0x71de;
    uVar46 = *puVar1 & 0xffff;
    uVar6 = iVar17 + ((int)uVar28 >> 0x10) * -0x71de0000;
    iVar18 = (int)*puVar1 >> 0x10;
    iVar17 = ((int)uVar28 >> 0x10) * -0x71de + (iVar17 >> 0x10) >> 0x10;
    iVar19 = (uVar59 & 0xffff) * -0xed;
    uVar31 = iVar9 + iVar48 * -0x1a80000;
    iVar9 = iVar48 * -0x1a8 + (iVar9 >> 0x10) >> 0x10;
    uVar47 = iVar20 + iVar49 * 0xefe0000;
    uVar28 = uVar39 + uVar6;
    if (~uVar6 <= uVar39) {
      iVar17 = iVar17 + 1;
    }
    iVar20 = (iVar20 >> 0x10) + iVar49 * 0xefe >> 0x10;
    iVar26 = uVar46 * -0x8877;
    iVar27 = uVar46 * -0x71de;
    iVar49 = (uVar11 & 0xffff) * -0xf01;
    iVar48 = (int)*puVar2 >> 0x10;
    uVar6 = iVar26 + iVar18 * 0x77890000;
    iVar26 = iVar18 * -0x8877 + (iVar26 >> 0x10) >> 0x10;
    uVar39 = iVar8 + iVar15 * -0x10490000;
    iVar8 = iVar15 * -0x1049 + (iVar8 >> 0x10) >> 0x10;
    uVar11 = iVar16 + iVar22 * -0xd0e0000;
    iVar15 = iVar22 * -0xd0e + (iVar16 >> 0x10) >> 0x10;
    if (~uVar6 <= uVar28) {
      iVar26 = iVar26 + 1;
    }
    iVar22 = (*puVar2 & 0xffff) * -0xd8;
    if (~uVar40 <= uVar23) {
      iVar7 = iVar7 + 1;
    }
    uVar23 = uVar23 + uVar40;
    uVar46 = iVar65 + iVar29 * 0x1abd0000;
    iVar29 = iVar29 * 0x1abd + (iVar65 >> 0x10) >> 0x10;
    uVar40 = uVar31 + uVar23;
    if (~uVar31 <= uVar23) {
      iVar9 = iVar9 + 1;
    }
    uVar31 = iVar33 + iVar30 * 0x5090000;
    iVar30 = iVar30 * 0x509 + (iVar33 >> 0x10) >> 0x10;
    uVar53 = uVar39 + uVar40;
    if (~uVar39 <= uVar40) {
      iVar8 = iVar8 + 1;
    }
    uVar55 = iVar58 + iVar25 * -0x7e390000;
    uVar42 = iVar19 + iVar34 * -0xed0000;
    iVar16 = iVar25 * -0x7e39 + (iVar58 >> 0x10) >> 0x10;
    uVar40 = iVar49 + iVar62 * -0xf010000;
    uVar59 = iVar56 + iVar63 * 0x77890000;
    iVar49 = iVar62 * -0xf01 + (iVar49 >> 0x10) >> 0x10;
    iVar62 = iVar63 * -0x8877 + (iVar56 >> 0x10) >> 0x10;
    uVar54 = iVar27 + iVar18 * -0x71de0000;
    uVar39 = iVar22 + iVar48 * -0xd80000;
    iVar33 = iVar18 * -0x71de + (iVar27 >> 0x10) >> 0x10;
    iVar22 = iVar48 * -0xd8 + (iVar22 >> 0x10) >> 0x10;
    uVar23 = uVar53 + uVar11;
    if (~uVar11 <= uVar53) {
      iVar15 = iVar15 + 1;
    }
    if (~uVar47 <= uVar42) {
      iVar20 = iVar20 + 1;
    }
    uVar42 = uVar42 + uVar47;
    uVar11 = uVar46 + uVar23;
    if (~uVar46 <= uVar23) {
      iVar29 = iVar29 + 1;
    }
    uVar47 = uVar31 + uVar11;
    uVar46 = uVar55 + uVar42;
    if (~uVar31 <= uVar11) {
      iVar30 = iVar30 + 1;
    }
    if (~uVar55 <= uVar42) {
      iVar16 = iVar16 + 1;
    }
    uVar11 = uVar59 + uVar47;
    if (~uVar59 <= uVar47) {
      iVar62 = iVar62 + 1;
    }
    if (~uVar40 <= uVar46) {
      iVar49 = iVar49 + 1;
    }
    uVar40 = uVar40 + uVar46;
    if (~uVar39 <= uVar40) {
      iVar22 = iVar22 + 1;
    }
    if (~uVar54 <= uVar11) {
      iVar33 = iVar33 + 1;
    }
    iVar48 = -0x8000;
    iVar8 = (int)((uVar54 + uVar11 >> 0x1d |
                  (iVar8 + iVar9 + iVar7 + iVar50 + (iVar61 * -299 + (iVar24 >> 0x10) >> 0x10) +
                   iVar15 + iVar29 + iVar30 + iVar62 + iVar33) * 8) + 1) >> 1;
    iVar50 = (int)((uVar39 + uVar40 >> 0x1d |
                   (iVar49 + iVar20 + (iVar34 * -0xed + (iVar19 >> 0x10) >> 0x10) + iVar16 + iVar22)
                   * 8) + 1) >> 1;
    iVar41 = (int)((uVar6 + uVar28 >> 0x1d |
                   (iVar26 + iVar17 + iVar14 + iVar51 + iVar12 + iVar21 + (((int)uVar52 >> 0x10) *
                                                                           -0x91 + (iVar41 >> 0x10)
                                                                          >> 0x10) + iVar37 + iVar64
                                      + iVar45) * 8) + 1) >> 1;
    if (iVar41 < -0x8000) {
      iVar41 = iVar48;
    }
    if (iVar8 < -0x8000) {
      iVar8 = iVar48;
    }
    if (iVar50 < -0x8000) {
      iVar50 = iVar48;
    }
    if (0x7ffe < iVar41) {
      iVar41 = 0x7fff;
    }
    if (0x7ffe < iVar8) {
      iVar8 = 0x7fff;
    }
    puVar4[5] = (short)iVar8;
    if (0x7ffe < iVar50) {
      iVar50 = 0x7fff;
    }
    puVar4[3] = (short)iVar41;
    puVar4[4] = (short)iVar50;
    puVar4 = local_f0;
  } while (local_b0 < bVar3);
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  memmove((void *)(param_1 + 0x420),(void *)(param_1 + local_b0 * 0x20 + 0x420),0x120);
  return;
}
