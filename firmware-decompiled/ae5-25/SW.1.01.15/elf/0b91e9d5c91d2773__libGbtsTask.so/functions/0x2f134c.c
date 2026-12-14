// 功能：实现 sbc_decoder_synthesis_filter_8_2：处理相关业务逻辑；调用 memmove、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sbc_decoder_synthesis_filter_8_2
// 地址：0x2f134c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_decoder_synthesis_filter_8_2(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  undefined2 *puVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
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
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  uint uVar47;
  uint uVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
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
  int local_10c;
  undefined2 *local_108;
  int local_e8;
  undefined2 uStack_88;
  undefined2 *local_54;
  int local_50;
  int local_4c;
  uint local_44;

  iVar4 = __stack_chk_guard;
  local_54 = *(undefined2 **)(param_1 + 0x8cc);
  bVar3 = *(byte *)(param_2 + 1);
  local_44 = 0;
  local_50 = param_1;
  local_4c = param_1;
  while( true ) {
    local_e8 = local_50;
    local_108 = local_54;
    local_10c = local_4c;
    do {
      uVar5 = *(int *)(local_10c + 0x51c) - *(int *)(local_10c + 0x45c);
      uVar9 = -*(int *)(local_10c + 0x43c) - *(int *)(local_10c + 0x53c);
      iVar15 = (int)uVar5 >> 0x10;
      uVar27 = -*(int *)(local_10c + 0x47c) - *(int *)(local_10c + 0x4fc);
      uVar5 = uVar5 & 0xffff;
      iVar6 = (int)uVar27 >> 0x10;
      iVar16 = (int)uVar9 >> 0x10;
      uVar27 = uVar27 & 0xffff;
      uVar9 = uVar9 & 0xffff;
      uVar59 = *(int *)(local_10c + 0x4dc) - *(int *)(local_10c + 0x49c);
      iVar51 = (int)uVar59 >> 0x10;
      uVar59 = uVar59 & 0xffff;
      uVar17 = *(int *)(local_e8 + 0x24) - *(int *)(local_e8 + 0x38);
      iVar50 = *(int *)(local_e8 + 0x38) + *(int *)(local_e8 + 0x24);
      iVar41 = (int)uVar17 >> 0x10;
      uVar39 = uVar27 * 0xf2c0;
      iVar7 = iVar15 * 0xfa34 - uVar5;
      uVar5 = uVar5 * 0xfa34;
      iVar12 = -*(int *)(local_10c + 0x4bc) >> 0x10;
      uVar17 = uVar17 & 0xffff;
      uVar48 = uVar9 * 0xfdf1;
      iVar10 = iVar16 * 0xfdf1 - uVar9;
      uVar40 = *(int *)(local_e8 + 0x20) - *(int *)(local_e8 + 0x3c);
      uVar53 = uVar59 * 0xba5e;
      uVar54 = *(int *)(local_e8 + 0x28) - *(int *)(local_e8 + 0x34);
      iVar37 = *(int *)(local_e8 + 0x28) + *(int *)(local_e8 + 0x34);
      iVar22 = iVar6 * 0xf2c0 - uVar27;
      iVar28 = (int)uVar40 >> 0x10;
      uVar40 = uVar40 & 0xffff;
      iVar29 = *(int *)(local_e8 + 0x20) + *(int *)(local_e8 + 0x3c);
      uVar27 = uVar48 + iVar10 * 0x10000;
      iVar49 = iVar50 + iVar37;
      iVar44 = (-*(int *)(local_10c + 0x4bc) & 0xffffU) * -0x967b;
      iVar52 = (int)uVar54 >> 0x10;
      uVar54 = uVar54 & 0xffff;
      uVar30 = *(int *)(local_e8 + 0x2c) - *(int *)(local_e8 + 0x30);
      iVar11 = *(int *)(local_e8 + 0x2c) + *(int *)(local_e8 + 0x30);
      uVar9 = uVar5 + iVar7 * 0x10000;
      uVar47 = uVar30 & 0xffff;
      iVar18 = iVar51 * 0xba5e - uVar59;
      uVar59 = iVar50 - iVar37;
      iVar37 = (int)uVar59 >> 0x10;
      iVar50 = (int)uVar30 >> 0x10;
      uVar59 = uVar59 & 0xffff;
      iVar15 = ((int)(iVar7 + (uVar5 >> 0x10)) >> 0x10) - iVar15;
      if (~uVar9 <= uVar27) {
        iVar15 = iVar15 + 1;
      }
      uVar9 = uVar9 + uVar27;
      uVar5 = uVar39 + iVar22 * 0x10000;
      iVar6 = ((int)(iVar22 + (uVar39 >> 0x10)) >> 0x10) - iVar6;
      uVar27 = uVar5 + uVar9;
      if (~uVar5 <= uVar9) {
        iVar6 = iVar6 + 1;
      }
      uVar5 = uVar53 + iVar18 * 0x10000;
      iVar51 = ((int)(iVar18 + (uVar53 >> 0x10)) >> 0x10) - iVar51;
      uVar9 = uVar5 + uVar27;
      if (~uVar5 <= uVar27) {
        iVar51 = iVar51 + 1;
      }
      iVar7 = iVar12 * -0x967b + (iVar44 >> 0x10) >> 0x10;
      local_e8 = local_e8 + 0x20;
      uVar27 = uVar40 * -0x471c + iVar28 * -0x471c0000;
      uVar5 = iVar44 + iVar12 * 0x69850000;
      if (~uVar5 <= uVar9) {
        iVar7 = iVar7 + 1;
      }
      uVar39 = uVar17 * 0x7d8a + iVar41 * 0x7d8a0000;
      iVar12 = iVar41 * 0x7d8a + ((int)(uVar17 * 0x7d8a) >> 0x10) >> 0x10;
      uVar30 = iVar29 - iVar11;
      iVar29 = iVar29 + iVar11;
      if (~uVar39 <= uVar27) {
        iVar12 = iVar12 + 1;
      }
      iVar11 = (int)uVar30 >> 0x10;
      uVar39 = uVar39 + uVar27;
      uVar30 = uVar30 & 0xffff;
      iVar7 = (int)((uVar5 + uVar9 >> 0x1d |
                    ((((int)(iVar10 + (uVar48 >> 0x10)) >> 0x10) - iVar16) + iVar15 + iVar6 + iVar51
                    + iVar7) * 8) + 1) >> 1;
      uVar9 = uVar54 * -0x18f8 + iVar52 * -0x18f80000;
      iVar51 = iVar52 * -0x18f8 + ((int)(uVar54 * -0x18f8) >> 0x10) >> 0x10;
      uVar5 = iVar29 - iVar49;
      uVar27 = uVar9 + uVar39;
      if (~uVar9 <= uVar39) {
        iVar51 = iVar51 + 1;
      }
      iVar10 = uVar59 * 0x7641;
      iVar6 = -0x8000;
      if (-0x8000 < iVar7) {
        iVar6 = iVar7;
      }
      uVar9 = uVar47 * -0x6a6d + iVar50 * -0x6a6d0000;
      iVar7 = iVar50 * -0x6a6d + ((int)(uVar47 * -0x6a6d) >> 0x10) >> 0x10;
      iVar15 = uVar59 * -0x30fb;
      if (~uVar9 <= uVar27) {
        iVar7 = iVar7 + 1;
      }
      uVar39 = uVar9 + uVar27 >> 0xf;
      uVar59 = uVar39 | (iVar7 + iVar12 + (iVar28 * -0x471c + ((int)(uVar40 * -0x471c) >> 0x10) >>
                                          0x10) + iVar51) * 0x20000;
      uVar9 = uVar17 * 0x471c + iVar41 * 0x471c0000;
      uVar27 = uVar40 * -0x18f8 + iVar28 * -0x18f80000;
      iVar51 = iVar41 * 0x471c + ((int)(uVar17 * 0x471c) >> 0x10) >> 0x10;
      if (~uVar9 <= uVar27) {
        iVar51 = iVar51 + 1;
      }
      uVar27 = uVar27 + uVar9;
      uVar9 = uVar54 * -0x6a6d + iVar52 * -0x6a6d0000;
      iVar12 = iVar52 * -0x6a6d + ((int)(uVar54 * -0x6a6d) >> 0x10) >> 0x10;
      if (~uVar9 <= uVar27) {
        iVar12 = iVar12 + 1;
      }
      uVar27 = uVar27 + uVar9;
      iVar7 = (int)uVar5 >> 0x10;
      uVar9 = -uVar59;
      uVar48 = uVar47 * 0x7d8a + iVar50 * 0x7d8a0000;
      iVar16 = iVar50 * 0x7d8a + ((int)(uVar47 * 0x7d8a) >> 0x10) >> 0x10;
      iVar18 = (uVar5 & 0xffff) * -0x5a82;
      uVar5 = uVar48 + uVar27 >> 0xf;
      if (0x7ffe < iVar6) {
        iVar6 = 0x7fff;
      }
      if (~uVar48 <= uVar27) {
        iVar16 = iVar16 + 1;
      }
      uVar48 = uVar40 * -0x6a6d + iVar28 * -0x6a6d0000;
      uVar27 = uVar17 * 0x18f8 + iVar41 * 0x18f80000;
      iVar22 = iVar41 * 0x18f8 + ((int)(uVar17 * 0x18f8) >> 0x10) >> 0x10;
      if (~uVar27 <= uVar48) {
        iVar22 = iVar22 + 1;
      }
      uVar27 = uVar27 + uVar48;
      *(uint *)(local_10c + 0x558) = uVar9;
      uVar48 = uVar17 * -0x6a6d + iVar41 * -0x6a6d0000;
      iVar41 = iVar41 * -0x6a6d + ((int)(uVar17 * -0x6a6d) >> 0x10) >> 0x10;
      uVar55 = uVar5 | (iVar16 + iVar12 + iVar51 + (iVar28 * -0x18f8 +
                                                    ((int)(uVar40 * -0x18f8) >> 0x10) >> 0x10)) *
                       0x20000;
      uVar17 = uVar54 * 0x7d8a + iVar52 * 0x7d8a0000;
      iVar51 = iVar52 * 0x7d8a + ((int)(uVar54 * 0x7d8a) >> 0x10) >> 0x10;
      uVar53 = uVar17 + uVar27;
      if (~uVar17 <= uVar27) {
        iVar51 = iVar51 + 1;
      }
      *(int *)(local_10c + 0x544) = -(iVar29 + iVar49);
      iVar12 = iVar37 * 0x7641 + (iVar10 >> 0x10) >> 0x10;
      uVar27 = iVar10 + iVar37 * 0x76410000;
      uVar17 = uVar40 * -0x7d8a + iVar28 * -0x7d8a0000;
      iVar10 = uVar30 * -0x30fb;
      if (~uVar48 <= uVar17) {
        iVar41 = iVar41 + 1;
      }
      uVar17 = uVar17 + uVar48;
      iVar29 = uVar30 * -0x7641;
      uVar48 = uVar54 * -0x471c + iVar52 * -0x471c0000;
      iVar52 = iVar52 * -0x471c + ((int)(uVar54 * -0x471c) >> 0x10) >> 0x10;
      uVar54 = uVar47 * 0x471c + iVar50 * 0x471c0000;
      iVar16 = iVar50 * 0x471c + ((int)(uVar47 * 0x471c) >> 0x10) >> 0x10;
      uVar42 = iVar15 + iVar37 * -0x30fb0000;
      iVar37 = iVar37 * -0x30fb + (iVar15 >> 0x10) >> 0x10;
      uVar23 = uVar47 * -0x18f8 + iVar50 * -0x18f80000;
      uVar30 = iVar10 + iVar11 * -0x30fb0000;
      iVar15 = iVar50 * -0x18f8 + ((int)(uVar47 * -0x18f8) >> 0x10) >> 0x10;
      uVar47 = iVar29 + iVar11 * -0x76410000;
      if (~uVar27 <= uVar30) {
        iVar12 = iVar12 + 1;
      }
      uVar27 = uVar30 + uVar27 >> 0xf;
      uVar30 = uVar27 | (iVar12 + (iVar11 * -0x30fb + (iVar10 >> 0x10) >> 0x10)) * 0x20000;
      uVar13 = uVar48 + uVar17;
      uVar31 = *(uint *)(local_10c + 0x458);
      if (~uVar54 <= uVar53) {
        iVar16 = iVar16 + 1;
      }
      if (~uVar48 <= uVar17) {
        iVar52 = iVar52 + 1;
      }
      if (~uVar23 <= uVar13) {
        iVar15 = iVar15 + 1;
      }
      if (~uVar42 <= uVar47) {
        iVar37 = iVar37 + 1;
      }
      iVar50 = (int)*(uint *)(local_10c + 0x520) >> 0x10;
      uVar60 = *(uint *)(local_10c + 0x520) & 0xffff;
      uVar35 = *(uint *)(local_10c + 0x518);
      uVar32 = *(uint *)(local_10c + 0x460);
      uStack_88 = (undefined2)iVar6;
      uVar17 = -uVar55;
      uVar36 = *(uint *)(local_10c + 0x4e0);
      *(uint *)(local_10c + 0x540) =
           uVar54 + uVar53 >> 0xf |
           (iVar16 + iVar51 + iVar22 + (iVar28 * -0x6a6d + ((int)(uVar40 * -0x6a6d) >> 0x10) >> 0x10
                                       )) * 0x20000;
      uVar48 = -uVar30;
      iVar51 = (int)-uVar31 >> 0x10;
      *(uint *)(local_10c + 0x550) = uVar17;
      *(uint *)(local_10c + 0x54c) =
           uVar23 + uVar13 >> 0xf |
           (iVar52 + iVar41 + (iVar28 * -0x7d8a + ((int)(uVar40 * -0x7d8a) >> 0x10) >> 0x10) +
           iVar15) * 0x20000;
      *(uint *)(local_10c + 0x554) = uVar48;
      *(uint *)(local_10c + 0x548) =
           uVar47 + uVar42 >> 0xf |
           (iVar37 + (iVar11 * -0x7641 + (iVar29 >> 0x10) >> 0x10)) * 0x20000;
      *(uint *)(local_10c + 0x55c) =
           -((uint)(iVar18 + iVar7 * -0x5a820000) >> 0xf |
            (iVar7 * -0x5a82 + (iVar18 >> 0x10) >> 0x10) << 0x11);
      iVar41 = (int)*(uint *)(local_10c + 0x420) >> 0x10;
      uVar47 = *(uint *)(local_10c + 0x420) & 0xffff;
      *local_108 = uStack_88;
      uVar40 = *(uint *)(local_10c + 0x498);
      uVar53 = uVar32 & 0xffff;
      iVar52 = uVar47 * -0x1d4;
      uVar54 = uVar36 & 0xffff;
      iVar37 = (int)uVar32 >> 0x10;
      iVar15 = (int)uVar36 >> 0x10;
      iVar7 = (uVar9 & 0xffff) * -0x29;
      uVar23 = iVar7 + ((int)uVar9 >> 0x10) * -0x290000;
      iVar12 = (int)uVar59 >> 0x10;
      iVar6 = uVar47 * -0x29;
      iVar22 = (uVar39 & 0xffff) * -0x1d4;
      iVar16 = (int)-uVar35 >> 0x10;
      iVar10 = uVar60 * -0x228;
      uVar39 = iVar52 + iVar41 * -0x1d40000;
      iVar52 = iVar41 * -0x1d4 + (iVar52 >> 0x10) >> 0x10;
      iVar11 = (-uVar31 & 0xffff) * -0x228;
      iVar18 = (uVar31 & 0xffff) * 0x395;
      if (~uVar39 <= uVar23) {
        iVar52 = iVar52 + 1;
      }
      uVar39 = uVar39 + uVar23;
      uVar23 = iVar18 + ((int)uVar31 >> 0x10) * 0x3950000;
      iVar18 = ((int)uVar31 >> 0x10) * 0x395 + (iVar18 >> 0x10) >> 0x10;
      uVar59 = iVar10 + iVar50 * -0x2280000;
      iVar10 = iVar50 * -0x228 + (iVar10 >> 0x10) >> 0x10;
      uVar47 = uVar59 + uVar39;
      if (~uVar59 <= uVar39) {
        iVar10 = iVar10 + 1;
      }
      iVar44 = uVar60 * 0x395;
      uVar39 = *(uint *)(local_10c + 0x428) & 0xffff;
      iVar29 = (uVar35 & 0xffff) * -0x839;
      iVar28 = uVar53 * -0xfb0;
      uVar59 = uVar23 + uVar47;
      if (~uVar23 <= uVar47) {
        iVar18 = iVar18 + 1;
      }
      iVar61 = uVar53 * -0x839;
      iVar19 = (int)*(uint *)(local_10c + 0x428) >> 0x10;
      iVar49 = uVar54 * -0x912;
      uVar47 = *(uint *)(local_10c + 0x454);
      iVar8 = (-uVar35 & 0xffff) * -0xfb0;
      uVar53 = *(uint *)(local_10c + 0x514);
      uVar23 = iVar29 + ((int)uVar35 >> 0x10) * -0x8390000;
      iVar29 = ((int)uVar35 >> 0x10) * -0x839 + (iVar29 >> 0x10) >> 0x10;
      iVar33 = uVar54 * 0x3677;
      uVar54 = uVar23 + uVar59;
      if (~uVar23 <= uVar59) {
        iVar29 = iVar29 + 1;
      }
      iVar62 = (uVar40 & 0xffff) * 0x3677;
      iVar24 = (int)uVar30 >> 0x10;
      uVar30 = iVar28 + iVar37 * -0xfb00000;
      iVar34 = iVar37 * -0xfb0 + (iVar28 >> 0x10) >> 0x10;
      iVar28 = (uVar27 & 0xffff) * -0x183;
      if (~uVar30 <= uVar54) {
        iVar34 = iVar34 + 1;
      }
      uVar27 = iVar49 + iVar15 * -0x9120000;
      iVar14 = iVar15 * -0x912 + (iVar49 >> 0x10) >> 0x10;
      uVar30 = uVar30 + uVar54;
      iVar49 = uVar39 * -0x183;
      if (~uVar27 <= uVar30) {
        iVar14 = iVar14 + 1;
      }
      uVar30 = uVar30 + uVar27;
      iVar63 = uVar39 * -0x5a;
      uVar27 = iVar6 + iVar41 * -0x290000;
      iVar41 = iVar41 * -0x29 + (iVar6 >> 0x10) >> 0x10;
      uVar59 = iVar22 + iVar12 * -0x1d40000;
      uVar39 = iVar11 + iVar51 * -0x2280000;
      uVar54 = uVar59 + uVar27;
      if (~uVar27 <= uVar59) {
        iVar41 = iVar41 + 1;
      }
      iVar11 = iVar51 * -0x228 + (iVar11 >> 0x10) >> 0x10;
      iVar51 = (int)*(uint *)(local_10c + 0x528) >> 0x10;
      uVar27 = *(uint *)(local_10c + 0x528) & 0xffff;
      uVar23 = iVar44 + iVar50 * 0x3950000;
      iVar6 = iVar50 * 0x395 + (iVar44 >> 0x10) >> 0x10;
      uVar59 = uVar54 + uVar23;
      if (~uVar23 <= uVar54) {
        iVar6 = iVar6 + 1;
      }
      uVar54 = *(uint *)(local_10c + 0x494);
      uVar23 = uVar59 + uVar39;
      iVar44 = (uVar48 & 0xffff) * -0x5a;
      iVar50 = (int)-uVar47 >> 0x10;
      if (~uVar39 <= uVar59) {
        iVar11 = iVar11 + 1;
      }
      iVar64 = (-uVar47 & 0xffff) * -0x20b;
      uVar39 = iVar8 + iVar16 * -0xfb00000;
      iVar16 = iVar16 * -0xfb0 + (iVar8 >> 0x10) >> 0x10;
      if (~uVar39 <= uVar23) {
        iVar16 = iVar16 + 1;
      }
      uVar23 = uVar23 + uVar39;
      iVar8 = (uVar47 & 0xffff) * 0x1b1;
      uVar59 = iVar61 + iVar37 * -0x8390000;
      iVar37 = iVar37 * -0x839 + (iVar61 >> 0x10) >> 0x10;
      uVar39 = uVar23 + uVar59;
      if (~uVar59 <= uVar23) {
        iVar37 = iVar37 + 1;
      }
      uVar59 = *(uint *)(local_10c + 0x4d8);
      iVar45 = uVar27 * 0x1b1;
      iVar61 = (int)-uVar40 >> 0x10;
      uVar23 = iVar33 + iVar15 * 0x36770000;
      iVar58 = (int)-uVar53 >> 0x10;
      iVar15 = iVar15 * 0x3677 + (iVar33 >> 0x10) >> 0x10;
      if (~uVar23 <= uVar39) {
        iVar15 = iVar15 + 1;
      }
      iVar46 = uVar27 * -0x20b;
      uVar39 = uVar39 + uVar23;
      uVar23 = iVar62 + ((int)uVar40 >> 0x10) * 0x36770000;
      iVar33 = ((int)uVar40 >> 0x10) * 0x3677 + (iVar62 >> 0x10) >> 0x10;
      uVar27 = *(uint *)(local_10c + 0x4d4);
      iVar62 = (uVar59 & 0xffff) * -0x54fa;
      uVar42 = uVar23 + uVar30;
      if (~uVar23 <= uVar30) {
        iVar33 = iVar33 + 1;
      }
      iVar56 = (-uVar53 & 0xffff) * -0x109c;
      uVar30 = iVar62 + ((int)uVar59 >> 0x10) * -0x54fa0000;
      iVar62 = ((int)uVar59 >> 0x10) * -0x54fa + (iVar62 >> 0x10) >> 0x10;
      if (~uVar30 <= uVar42) {
        iVar62 = iVar62 + 1;
      }
      uVar30 = uVar30 + uVar42;
      iVar57 = (uVar53 & 0xffff) * -0xab6;
      uVar23 = *(uint *)(local_10c + 0x4a0) & 0xffff;
      iVar38 = (int)*(uint *)(local_10c + 0x4a0) >> 0x10;
      iVar25 = uVar23 * -0x54fa;
      iVar20 = uVar23 * -0x94e1;
      uVar42 = *(uint *)(local_10c + 0x468) & 0xffff;
      iVar21 = (int)*(uint *)(local_10c + 0x468) >> 0x10;
      uVar23 = iVar20 + iVar38 * 0x6b1f0000;
      iVar20 = iVar38 * -0x94e1 + (iVar20 >> 0x10) >> 0x10;
      if (~uVar23 <= uVar30) {
        iVar20 = iVar20 + 1;
      }
      uVar13 = *(uint *)(local_10c + 0x4e8) & 0xffff;
      iVar43 = (int)*(uint *)(local_10c + 0x4e8) >> 0x10;
      iVar52 = (int)((uVar23 + uVar30 >> 0x1d |
                     (iVar62 + iVar33 + iVar14 + iVar34 + iVar52 + (((int)uVar9 >> 0x10) * -0x29 +
                                                                    (iVar7 >> 0x10) >> 0x10) +
                                                          iVar10 + iVar18 + iVar29 + iVar20) * 8) +
                    1) >> 1;
      uVar9 = *(uint *)(local_10c + 0x4a8);
      if (iVar52 < -0x8000) {
        iVar52 = -0x8000;
      }
      if (0x7ffe < iVar52) {
        iVar52 = 0x7fff;
      }
      local_108[2] = (short)iVar52;
      iVar52 = (-uVar40 & 0xffff) * -0x912;
      uVar40 = iVar52 + iVar61 * -0x9120000;
      iVar52 = iVar61 * -0x912 + (iVar52 >> 0x10) >> 0x10;
      uVar30 = uVar40 + uVar39;
      if (~uVar40 <= uVar39) {
        iVar52 = iVar52 + 1;
      }
      uVar23 = iVar63 + iVar19 * -0x5a0000;
      iVar18 = iVar19 * -0x5a + (iVar63 >> 0x10) >> 0x10;
      iVar7 = (int)-uVar54 >> 0x10;
      iVar10 = (int)-uVar59 >> 0x10;
      iVar29 = (-uVar59 & 0xffff) * -0x94e1;
      uVar40 = iVar29 + iVar10 * 0x6b1f0000;
      iVar10 = iVar10 * -0x94e1 + (iVar29 >> 0x10) >> 0x10;
      uVar39 = uVar40 + uVar30;
      if (~uVar40 <= uVar30) {
        iVar10 = iVar10 + 1;
      }
      uVar30 = iVar49 + iVar19 * -0x1830000;
      iVar29 = iVar19 * -0x183 + (iVar49 >> 0x10) >> 0x10;
      uVar40 = iVar25 + iVar38 * -0x54fa0000;
      iVar49 = iVar38 * -0x54fa + (iVar25 >> 0x10) >> 0x10;
      iVar19 = uVar42 * -0xab6;
      if (~uVar40 <= uVar39) {
        iVar49 = iVar49 + 1;
      }
      iVar33 = uVar42 * -0x109c;
      iVar41 = (int)((uVar40 + uVar39 >> 0x1d |
                     (iVar49 + iVar10 + iVar52 + iVar15 + iVar37 + iVar16 + iVar11 + iVar6 + iVar41
                                                  + (iVar12 * -0x1d4 + (iVar22 >> 0x10) >> 0x10)) *
                     8) + 1) >> 1;
      if (iVar41 < -0x8000) {
        iVar41 = -0x8000;
      }
      iVar12 = 0x7fff;
      if (iVar41 < 0x8000) {
        iVar12 = iVar41;
      }
      iVar41 = uVar13 * -0x2ff;
      local_108[0xe] = (short)iVar12;
      iVar12 = uVar13 * 0x2803;
      uVar40 = iVar28 + iVar24 * -0x1830000;
      iVar52 = (uVar54 & 0xffff) * 0x2803;
      uVar39 = uVar23 + uVar40;
      if (~uVar23 <= uVar40) {
        iVar18 = iVar18 + 1;
      }
      uVar40 = iVar45 + iVar51 * 0x1b10000;
      iVar6 = iVar51 * 0x1b1 + (iVar45 >> 0x10) >> 0x10;
      uVar59 = uVar40 + uVar39;
      if (~uVar40 <= uVar39) {
        iVar6 = iVar6 + 1;
      }
      iVar10 = iVar50 * -0x20b + (iVar64 >> 0x10) >> 0x10;
      uVar40 = iVar64 + iVar50 * -0x20b0000;
      uVar39 = uVar40 + uVar59;
      if (~uVar40 <= uVar59) {
        iVar10 = iVar10 + 1;
      }
      uVar59 = iVar56 + iVar58 * -0x109c0000;
      iVar11 = iVar58 * -0x109c + (iVar56 >> 0x10) >> 0x10;
      uVar40 = uVar59 + uVar39;
      if (~uVar59 <= uVar39) {
        iVar11 = iVar11 + 1;
      }
      uVar39 = iVar19 + iVar21 * -0xab60000;
      iVar37 = (int)-uVar27 >> 0x10;
      iVar15 = iVar21 * -0xab6 + (iVar19 >> 0x10) >> 0x10;
      if (~uVar39 <= uVar40) {
        iVar15 = iVar15 + 1;
      }
      iVar50 = (-uVar27 & 0xffff) * -0x9022;
      iVar16 = (-uVar54 & 0xffff) * -0x2ff;
      uVar40 = uVar40 + uVar39;
      uVar23 = iVar12 + iVar43 * 0x28030000;
      uVar59 = iVar44 + ((int)uVar48 >> 0x10) * -0x5a0000;
      uVar42 = iVar46 + iVar51 * -0x20b0000;
      iVar12 = iVar43 * 0x2803 + (iVar12 >> 0x10) >> 0x10;
      iVar51 = iVar51 * -0x20b + (iVar46 >> 0x10) >> 0x10;
      uVar39 = uVar40 + uVar23;
      iVar22 = (uVar27 & 0xffff) * -0x63eb;
      if (~uVar23 <= uVar40) {
        iVar12 = iVar12 + 1;
      }
      uVar40 = uVar9 & 0xffff;
      iVar49 = (int)uVar9 >> 0x10;
      if (~uVar30 <= uVar59) {
        iVar29 = iVar29 + 1;
      }
      uVar59 = uVar59 + uVar30;
      uVar30 = iVar8 + ((int)uVar47 >> 0x10) * 0x1b10000;
      iVar19 = ((int)uVar47 >> 0x10) * 0x1b1 + (iVar8 >> 0x10) >> 0x10;
      uVar9 = iVar57 + ((int)uVar53 >> 0x10) * -0xab60000;
      iVar8 = ((int)uVar53 >> 0x10) * -0xab6 + (iVar57 >> 0x10) >> 0x10;
      iVar61 = uVar40 * -0x63eb;
      uVar47 = iVar16 + iVar7 * -0x2ff0000;
      iVar7 = iVar7 * -0x2ff + (iVar16 >> 0x10) >> 0x10;
      iVar16 = uVar40 * -0x9022;
      uVar40 = uVar47 + uVar39;
      if (~uVar42 <= uVar59) {
        iVar51 = iVar51 + 1;
      }
      uVar42 = uVar42 + uVar59;
      uVar59 = iVar33 + iVar21 * -0x109c0000;
      iVar33 = iVar21 * -0x109c + (iVar33 >> 0x10) >> 0x10;
      uVar53 = uVar30 + uVar42;
      if (~uVar30 <= uVar42) {
        iVar19 = iVar19 + 1;
      }
      if (~uVar9 <= uVar53) {
        iVar8 = iVar8 + 1;
      }
      uVar30 = iVar41 + iVar43 * -0x2ff0000;
      uVar53 = uVar53 + uVar9;
      iVar41 = iVar43 * -0x2ff + (iVar41 >> 0x10) >> 0x10;
      uVar9 = iVar52 + ((int)uVar54 >> 0x10) * 0x28030000;
      uVar23 = iVar50 + iVar37 * 0x6fde0000;
      iVar34 = ((int)uVar27 >> 0x10) * -0x63eb + (iVar22 >> 0x10) >> 0x10;
      iVar52 = ((int)uVar54 >> 0x10) * 0x2803 + (iVar52 >> 0x10) >> 0x10;
      uVar54 = iVar22 + ((int)uVar27 >> 0x10) * -0x63eb0000;
      iVar37 = iVar37 * -0x9022 + (iVar50 >> 0x10) >> 0x10;
      uVar27 = uVar59 + uVar53;
      uVar42 = iVar61 + iVar49 * -0x63eb0000;
      if (~uVar59 <= uVar53) {
        iVar33 = iVar33 + 1;
      }
      iVar50 = (int)*(uint *)(local_10c + 0x42c) >> 0x10;
      uVar59 = *(uint *)(local_10c + 0x42c) & 0xffff;
      iVar22 = iVar49 * -0x9022 + (iVar16 >> 0x10) >> 0x10;
      uVar53 = uVar30 + uVar27;
      if (~uVar30 <= uVar27) {
        iVar41 = iVar41 + 1;
      }
      uVar31 = *(uint *)(local_10c + 0x450);
      uVar27 = uVar9 + uVar53;
      uVar13 = uVar27 + uVar54;
      uVar30 = iVar16 + iVar49 * 0x6fde0000;
      iVar16 = iVar49 * -0x63eb + (iVar61 >> 0x10) >> 0x10;
      if (~uVar47 <= uVar39) {
        iVar7 = iVar7 + 1;
      }
      if (~uVar9 <= uVar53) {
        iVar52 = iVar52 + 1;
      }
      uVar9 = *(uint *)(local_10c + 0x510);
      if (~uVar54 <= uVar27) {
        iVar34 = iVar34 + 1;
      }
      uVar27 = uVar40 + uVar23;
      iVar49 = (int)*(uint *)(local_10c + 0x52c) >> 0x10;
      if (~uVar23 <= uVar40) {
        iVar37 = iVar37 + 1;
      }
      uVar39 = *(uint *)(local_10c + 0x52c) & 0xffff;
      uVar40 = *(uint *)(local_10c + 0x46c);
      if (~uVar30 <= uVar13) {
        iVar22 = iVar22 + 1;
      }
      if (~uVar42 <= uVar27) {
        iVar16 = iVar16 + 1;
      }
      iVar61 = (int)uVar55 >> 0x10;
      iVar29 = (int)((uVar30 + uVar13 >> 0x1d |
                     (iVar34 + iVar52 + iVar41 + iVar33 + iVar8 + iVar19 + iVar51 + iVar29 + (((int)
                                                  uVar48 >> 0x10) * -0x5a + (iVar44 >> 0x10) >> 0x10
                                                  ) + iVar22) * 8) + 1) >> 1;
      iVar33 = uVar59 * -299;
      uVar30 = *(uint *)(local_10c + 0x4ec);
      uVar47 = *(uint *)(local_10c + 0x490);
      iVar34 = (uVar5 & 0xffff) * -299;
      iVar41 = uVar59 * -0x91;
      uVar48 = *(uint *)(local_10c + 0x524);
      iVar19 = (int)*(uint *)(local_10c + 0x4e4) >> 0x10;
      uVar59 = *(uint *)(local_10c + 0x4a4);
      iVar22 = uVar39 * 0x2f;
      iVar44 = (int)-uVar31 >> 0x10;
      iVar62 = (*(uint *)(local_10c + 0x4e4) & 0xffff) * 0xefe;
      iVar8 = (-uVar31 & 0xffff) * -0x1a8;
      iVar52 = (uVar17 & 0xffff) * -0x91;
      iVar7 = (int)((uVar42 + uVar27 >> 0x1d |
                    (iVar37 + iVar7 + iVar15 + iVar11 + iVar10 + iVar6 + iVar18 + (iVar24 * -0x183 +
                                                                                   (iVar28 >> 0x10)
                                                                                  >> 0x10) + iVar12
                    + iVar16) * 8) + 1) >> 1;
      iVar6 = uVar39 * -0x1a8;
      uVar5 = *(uint *)(local_10c + 0x464);
      iVar12 = (uVar31 & 0xffff) * 0x2f;
      iVar51 = (int)-uVar9 >> 0x10;
      uVar27 = *(uint *)(local_10c + 0x4d0);
      iVar10 = (uVar9 & 0xffff) * -0xd0e;
      if (iVar7 < -0x8000) {
        iVar7 = -0x8000;
      }
      if (iVar29 < -0x8000) {
        iVar29 = -0x8000;
      }
      if (0x7ffe < iVar7) {
        iVar7 = 0x7fff;
      }
      local_108[0xc] = (short)iVar7;
      if (0x7ffe < iVar29) {
        iVar29 = 0x7fff;
      }
      local_108[4] = (short)iVar29;
      uVar39 = iVar52 + ((int)uVar17 >> 0x10) * -0x910000;
      iVar7 = (-uVar9 & 0xffff) * -0x1049;
      uVar53 = iVar34 + iVar61 * -0x12b0000;
      uVar54 = iVar41 + iVar50 * -0x910000;
      iVar41 = iVar50 * -0x91 + (iVar41 >> 0x10) >> 0x10;
      uVar55 = uVar53 + uVar54;
      if (~uVar54 <= uVar53) {
        iVar41 = iVar41 + 1;
      }
      iVar37 = (int)uVar40 >> 0x10;
      uVar40 = uVar40 & 0xffff;
      puVar1 = (uint *)(local_10c + 0x4ac);
      puVar2 = (uint *)(local_10c + 0x424);
      uVar53 = iVar33 + iVar50 * -0x12b0000;
      iVar11 = iVar50 * -299 + (iVar33 >> 0x10) >> 0x10;
      if (~uVar53 <= uVar39) {
        iVar11 = iVar11 + 1;
      }
      uVar39 = uVar39 + uVar53;
      uVar53 = iVar6 + iVar49 * -0x1a80000;
      iVar15 = (int)uVar30 >> 0x10;
      uVar30 = uVar30 & 0xffff;
      iVar6 = iVar49 * -0x1a8 + (iVar6 >> 0x10) >> 0x10;
      if (~uVar53 <= uVar39) {
        iVar6 = iVar6 + 1;
      }
      uVar53 = uVar53 + uVar39;
      local_10c = local_10c + 0x140;
      iVar16 = uVar40 * -0x1049;
      iVar18 = ((int)uVar31 >> 0x10) * 0x2f + (iVar12 >> 0x10) >> 0x10;
      iVar28 = uVar40 * -0xd0e;
      uVar40 = iVar12 + ((int)uVar31 >> 0x10) * 0x2f0000;
      iVar12 = (int)-uVar47 >> 0x10;
      if (~uVar40 <= uVar53) {
        iVar18 = iVar18 + 1;
      }
      uVar40 = uVar40 + uVar53;
      iVar29 = (-uVar47 & 0xffff) * 0x509;
      uVar39 = iVar10 + ((int)uVar9 >> 0x10) * -0xd0e0000;
      iVar10 = ((int)uVar9 >> 0x10) * -0xd0e + (iVar10 >> 0x10) >> 0x10;
      uVar9 = uVar39 + uVar40;
      if (~uVar39 <= uVar40) {
        iVar10 = iVar10 + 1;
      }
      iVar33 = (int)uVar48 >> 0x10;
      iVar24 = (uVar47 & 0xffff) * 0x1abd;
      iVar50 = (int)uVar5 >> 0x10;
      uVar40 = iVar16 + iVar37 * -0x10490000;
      iVar16 = iVar37 * -0x1049 + (iVar16 >> 0x10) >> 0x10;
      uVar39 = uVar40 + uVar9;
      if (~uVar40 <= uVar9) {
        iVar16 = iVar16 + 1;
      }
      iVar14 = (int)uVar59 >> 0x10;
      iVar58 = uVar30 * 0x1abd;
      iVar63 = uVar30 * 0x509;
      iVar45 = (uVar59 & 0xffff) * -0x7e39;
      uVar9 = iVar63 + iVar15 * 0x5090000;
      uVar30 = iVar22 + iVar49 * 0x2f0000;
      iVar64 = iVar15 * 0x509 + (iVar63 >> 0x10) >> 0x10;
      iVar63 = (int)-uVar27 >> 0x10;
      iVar22 = iVar49 * 0x2f + (iVar22 >> 0x10) >> 0x10;
      uVar40 = uVar9 + uVar39;
      if (~uVar9 <= uVar39) {
        iVar64 = iVar64 + 1;
      }
      uVar9 = iVar24 + ((int)uVar47 >> 0x10) * 0x1abd0000;
      iVar49 = ((int)uVar47 >> 0x10) * 0x1abd + (iVar24 >> 0x10) >> 0x10;
      uVar39 = uVar9 + uVar40;
      if (~uVar9 <= uVar40) {
        iVar49 = iVar49 + 1;
      }
      iVar56 = (-uVar27 & 0xffff) * -0x8877;
      iVar24 = (uVar27 & 0xffff) * -0x71de;
      uVar9 = iVar24 + ((int)uVar27 >> 0x10) * -0x71de0000;
      iVar24 = ((int)uVar27 >> 0x10) * -0x71de + (iVar24 >> 0x10) >> 0x10;
      iVar20 = (uVar48 & 0xffff) * -0xed;
      iVar46 = (int)*puVar1 >> 0x10;
      uVar59 = *puVar1 & 0xffff;
      uVar27 = iVar8 + iVar44 * -0x1a80000;
      iVar44 = iVar44 * -0x1a8 + (iVar8 >> 0x10) >> 0x10;
      uVar47 = iVar62 + iVar19 * 0xefe0000;
      uVar40 = uVar39 + uVar9;
      if (~uVar9 <= uVar39) {
        iVar24 = iVar24 + 1;
      }
      iVar21 = uVar59 * -0x8877;
      iVar8 = (iVar62 >> 0x10) + iVar19 * 0xefe >> 0x10;
      iVar25 = uVar59 * -0x71de;
      iVar62 = (uVar5 & 0xffff) * -0xf01;
      iVar19 = (int)*puVar2 >> 0x10;
      uVar5 = iVar21 + iVar46 * 0x77890000;
      iVar21 = iVar46 * -0x8877 + (iVar21 >> 0x10) >> 0x10;
      uVar39 = iVar7 + iVar51 * -0x10490000;
      iVar51 = iVar51 * -0x1049 + (iVar7 >> 0x10) >> 0x10;
      uVar9 = iVar28 + iVar37 * -0xd0e0000;
      iVar7 = iVar37 * -0xd0e + (iVar28 >> 0x10) >> 0x10;
      if (~uVar5 <= uVar40) {
        iVar21 = iVar21 + 1;
      }
      iVar37 = (*puVar2 & 0xffff) * -0xd8;
      if (~uVar30 <= uVar55) {
        iVar22 = iVar22 + 1;
      }
      uVar55 = uVar55 + uVar30;
      uVar59 = iVar58 + iVar15 * 0x1abd0000;
      iVar15 = iVar15 * 0x1abd + (iVar58 >> 0x10) >> 0x10;
      uVar30 = uVar27 + uVar55;
      if (~uVar27 <= uVar55) {
        iVar44 = iVar44 + 1;
      }
      uVar27 = uVar39 + uVar30;
      if (~uVar39 <= uVar30) {
        iVar51 = iVar51 + 1;
      }
      uVar55 = iVar29 + iVar12 * 0x5090000;
      iVar58 = iVar12 * 0x509 + (iVar29 >> 0x10) >> 0x10;
      uVar42 = iVar20 + iVar33 * -0xed0000;
      uVar54 = iVar45 + iVar14 * -0x7e390000;
      iVar12 = iVar14 * -0x7e39 + (iVar45 >> 0x10) >> 0x10;
      uVar39 = iVar62 + iVar50 * -0xf010000;
      uVar53 = iVar56 + iVar63 * 0x77890000;
      iVar28 = iVar50 * -0xf01 + (iVar62 >> 0x10) >> 0x10;
      iVar50 = iVar63 * -0x8877 + (iVar56 >> 0x10) >> 0x10;
      uVar30 = iVar37 + iVar19 * -0xd80000;
      uVar48 = iVar25 + iVar46 * -0x71de0000;
      iVar29 = iVar46 * -0x71de + (iVar25 >> 0x10) >> 0x10;
      uVar23 = uVar27 + uVar9;
      iVar37 = iVar19 * -0xd8 + (iVar37 >> 0x10) >> 0x10;
      if (~uVar9 <= uVar27) {
        iVar7 = iVar7 + 1;
      }
      if (~uVar47 <= uVar42) {
        iVar8 = iVar8 + 1;
      }
      uVar42 = uVar42 + uVar47;
      uVar9 = uVar59 + uVar23;
      if (~uVar59 <= uVar23) {
        iVar15 = iVar15 + 1;
      }
      uVar59 = uVar55 + uVar9;
      uVar27 = uVar54 + uVar42;
      if (~uVar55 <= uVar9) {
        iVar58 = iVar58 + 1;
      }
      uVar9 = uVar53 + uVar59;
      if (~uVar54 <= uVar42) {
        iVar12 = iVar12 + 1;
      }
      if (~uVar53 <= uVar59) {
        iVar50 = iVar50 + 1;
      }
      if (~uVar48 <= uVar9) {
        iVar29 = iVar29 + 1;
      }
      uVar59 = uVar39 + uVar27;
      if (~uVar39 <= uVar27) {
        iVar28 = iVar28 + 1;
      }
      if (~uVar30 <= uVar59) {
        iVar37 = iVar37 + 1;
      }
      iVar19 = -0x8000;
      iVar52 = (int)((uVar5 + uVar40 >> 0x1d |
                     (iVar21 + iVar24 + iVar10 + iVar18 + iVar6 + iVar11 + (((int)uVar17 >> 0x10) *
                                                                            -0x91 + (iVar52 >> 0x10)
                                                                           >> 0x10) + iVar16 +
                                        iVar64 + iVar49) * 8) + 1) >> 1;
      iVar41 = (int)((uVar48 + uVar9 >> 0x1d |
                     (iVar51 + iVar44 + iVar22 + iVar41 + (iVar61 * -299 + (iVar34 >> 0x10) >> 0x10)
                      + iVar7 + iVar15 + iVar58 + iVar50 + iVar29) * 8) + 1) >> 1;
      iVar51 = (int)((uVar30 + uVar59 >> 0x1d |
                     (iVar28 + iVar8 + (iVar33 * -0xed + (iVar20 >> 0x10) >> 0x10) + iVar12 + iVar37
                     ) * 8) + 1) >> 1;
      if (iVar52 < -0x8000) {
        iVar52 = iVar19;
      }
      if (iVar41 < -0x8000) {
        iVar41 = iVar19;
      }
      if (iVar51 < -0x8000) {
        iVar51 = iVar19;
      }
      if (0x7ffe < iVar52) {
        iVar52 = 0x7fff;
      }
      if (0x7ffe < iVar41) {
        iVar41 = 0x7fff;
      }
      if (0x7ffe < iVar51) {
        iVar51 = 0x7fff;
      }
      local_108[10] = (short)iVar41;
      puVar26 = local_108 + 1;
      local_108[6] = (short)iVar52;
      local_108[8] = (short)iVar51;
      local_108 = puVar26;
    } while (puVar26 != local_54 + 2);
    uVar5 = local_44 + 1;
    local_54 = local_54 + 0x10;
    local_50 = local_50 + 0x40;
    local_4c = local_4c + 0x20;
    if (bVar3 <= uVar5) break;
    local_44 = uVar5;
  }
  memmove((void *)(param_1 + 0x420),(void *)(param_1 + uVar5 * 0x20 + 0x420),0x120);
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  memmove((void *)(param_1 + 0x560),(void *)(param_1 + local_44 * 0x20 + 0x580),0x120);
  return;
}
