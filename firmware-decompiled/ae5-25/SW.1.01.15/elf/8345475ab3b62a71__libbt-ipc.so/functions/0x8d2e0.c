// 功能：功能未能确认；可见对 SUB168、VectorMultiplyAccumulate 的调用。
// 名称：WebRtcSpl_Resample32khzTo24khz
// 地址：0x8d2e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample32khzTo24khz(int *param_1,int *param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  int iVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  undefined4 uVar28;
  int *piVar29;
  int *piVar30;
  undefined4 uVar31;
  char cVar32;
  int *piVar33;
  longlong lVar34;
  undefined1 in_q0 [16];
  undefined1 in_q1 [16];
  undefined1 in_q2 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 in_q12 [16];
  undefined1 in_q13 [16];
  undefined1 in_q14 [16];
  undefined1 in_q15 [16];
  undefined1 local_a8 [52];
  int *local_74;
  int *local_70;
  int local_6c;

  piVar29 = (int *)local_a8;
  local_6c = param_3;
  if (0 < param_3) {
    uVar26 = param_3 - 1;
    if (uVar26 < 4 || param_1 < param_2 + param_3 * 3 && param_2 < param_1 + uVar26 * 4 + 10) {
      iVar16 = 0;
      do {
        iVar16 = iVar16 + 1;
        *param_2 = param_1[7] * 0x5a +
                   param_1[6] * 0x2d1 +
                   param_1[5] * -0xefe +
                   param_1[4] * 0x297c +
                   param_1[3] * 0x5f56 +
                   param_1[2] * 0x982 + param_1[1] * -0x93a + *param_1 * 0x2ff + 0x4000;
        param_2[1] = param_1[8] * 0x182 +
                     param_1[7] * -0x17d +
                     param_1[6] * -0xa56 +
                     param_1[5] * 0x4a76 +
                     param_1[4] * 0x4a76 +
                     param_1[3] * -0xa56 + param_1[2] * -0x17d + param_1[1] * 0x182 + 0x4000;
        param_2[2] = param_1[9] * 0x2ff +
                     param_1[8] * -0x93a +
                     param_1[7] * 0x982 +
                     param_1[6] * 0x5f56 +
                     param_1[5] * 0x297c +
                     param_1[4] * -0xefe + param_1[3] * 0x2d1 + param_1[2] * 0x5a + 0x4000;
        param_1 = param_1 + 4;
        param_2 = param_2 + 3;
      } while (param_3 != iVar16);
      return;
    }
    uVar27 = uVar26 >> 2;
    piVar15 = param_1 + 4;
    piVar21 = param_1 + 8;
    uVar24 = 0;
    local_74 = param_1;
    local_70 = param_2;
    do {
      piVar18 = piVar15 + -3;
      piVar20 = piVar15 + -4;
      piVar17 = piVar15 + 4;
      piVar11 = (int *)0x3f0;
      piVar12 = (int *)0x400;
      piVar13 = (int *)0x410;
      piVar33 = (int *)0x420;
      lVar34 = 2;
      piVar23 = param_2;
      while( true ) {
        *piVar11 = *piVar18;
        piVar18 = piVar18 + 1;
        *piVar12 = *piVar18;
        piVar18 = piVar18 + 1;
        *piVar13 = *piVar18;
        piVar18 = piVar18 + 1;
        *piVar33 = *piVar18;
        piVar18 = piVar18 + 1;
        lVar34 = lVar34 + -1;
        if (lVar34 == 0) break;
        piVar11 = piVar11 + 1;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
        piVar33 = piVar33 + 1;
      }
      uVar28 = 0x182;
      iVar16 = -0x93a;
      uVar14 = 0xfffffe83;
      piVar18 = piVar15 + -2;
      piVar30 = piVar15 + 6;
      piVar11 = (int *)0x3b0;
      piVar12 = (int *)0x3c0;
      piVar13 = (int *)0x3d0;
      piVar33 = (int *)0x3e0;
      lVar34 = 2;
      while( true ) {
        *piVar11 = *piVar20;
        piVar20 = piVar20 + 1;
        *piVar12 = *piVar20;
        piVar20 = piVar20 + 1;
        *piVar13 = *piVar20;
        piVar20 = piVar20 + 1;
        *piVar33 = *piVar20;
        piVar20 = piVar20 + 1;
        lVar34 = lVar34 + -1;
        if (lVar34 == 0) break;
        piVar11 = piVar11 + 1;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
        piVar33 = piVar33 + 1;
      }
      piVar20 = piVar15 + 5;
      uVar24 = uVar24 + 1;
      cVar32 = uVar24 == uVar27;
      param_2 = piVar23 + 0xc;
      piVar11 = (int *)0x3f8;
      piVar12 = (int *)0x408;
      piVar13 = (int *)0x418;
      piVar33 = (int *)0x428;
      lVar34 = 2;
      while( true ) {
        *piVar11 = *piVar20;
        piVar20 = piVar20 + 1;
        *piVar12 = *piVar20;
        piVar20 = piVar20 + 1;
        *piVar13 = *piVar20;
        piVar20 = piVar20 + 1;
        *piVar33 = *piVar20;
        piVar20 = piVar20 + 1;
        lVar34 = lVar34 + -1;
        if (lVar34 == 0) break;
        piVar11 = piVar11 + 1;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
        piVar33 = piVar33 + 1;
      }
      auVar38._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar38._0_8_ = 0x2ff000002ff;
      auVar38 = *(undefined1 (*) [16])(auVar38 << 0x40 | auVar38);
      auVar37._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar37._0_8_ = 0x5a0000005a;
      auVar37 = *(undefined1 (*) [16])(auVar37 << 0x40 | auVar37);
      piVar11 = (int *)0x3b8;
      piVar12 = (int *)0x3c8;
      piVar13 = (int *)0x3d8;
      piVar33 = (int *)0x3e8;
      lVar34 = 2;
      piVar20 = piVar21;
      while( true ) {
        *piVar11 = *piVar17;
        piVar17 = piVar17 + 1;
        *piVar12 = *piVar17;
        piVar17 = piVar17 + 1;
        *piVar13 = *piVar17;
        piVar17 = piVar17 + 1;
        *piVar33 = *piVar17;
        piVar17 = piVar17 + 1;
        lVar34 = lVar34 + -1;
        if (lVar34 == 0) break;
        piVar11 = piVar11 + 1;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
        piVar33 = piVar33 + 1;
      }
      auVar39._8_8_ = CONCAT44(uVar28,uVar28);
      auVar39._0_8_ = CONCAT44(uVar28,uVar28);
      VectorMultiplyAccumulate(auVar38,in_q12,4,0);
      VectorMultiplyAccumulate(auVar39,in_q0,4,0);
      auVar3._8_8_ = CONCAT44(iVar16,iVar16);
      auVar3._0_8_ = CONCAT44(iVar16,iVar16);
      iVar16 = iVar16 + -0x11c;
      VectorMultiplyAccumulate(auVar3,in_q13,4,0);
      auVar35._8_8_ = CONCAT44(uVar14,uVar14);
      auVar35._0_8_ = CONCAT44(uVar14,uVar14);
      uVar14 = 0x2d1;
      VectorMultiplyAccumulate(auVar35,in_q1,4,0);
      piVar11 = (int *)0x330;
      piVar12 = (int *)0x340;
      piVar13 = (int *)0x350;
      piVar33 = (int *)0x360;
      lVar34 = 2;
      piVar17 = piVar15;
      while( true ) {
        *piVar11 = *piVar18;
        piVar18 = piVar18 + 1;
        *piVar12 = *piVar18;
        piVar18 = piVar18 + 1;
        *piVar13 = *piVar18;
        piVar18 = piVar18 + 1;
        *piVar33 = *piVar18;
        piVar18 = piVar18 + 1;
        lVar34 = lVar34 + -1;
        if (lVar34 == 0) break;
        piVar11 = piVar11 + 1;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
        piVar33 = piVar33 + 1;
      }
      iVar25 = 0x982;
      auVar38 = ZEXT816(0x98200000982) | ZEXT816(0x98200000982) << 0x40;
      piVar11 = (int *)0x338;
      piVar12 = (int *)0x348;
      piVar13 = (int *)0x358;
      piVar33 = (int *)&SUB_00000368;
      lVar34 = 2;
      while( true ) {
        *piVar11 = *piVar30;
        piVar30 = piVar30 + 1;
        *piVar12 = *piVar30;
        piVar30 = piVar30 + 1;
        *piVar13 = *piVar30;
        piVar30 = piVar30 + 1;
        *piVar33 = *piVar30;
        piVar30 = piVar30 + 1;
        lVar34 = lVar34 + -1;
        if (lVar34 == 0) break;
        piVar11 = piVar11 + 1;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
        piVar33 = piVar33 + 1;
      }
      uVar31 = 0x5f56;
      VectorMultiplyAccumulate(auVar38,in_q14,4,0);
      auVar4._8_8_ = CONCAT44(iVar16,iVar16);
      auVar4._0_8_ = CONCAT44(iVar16,iVar16);
      VectorMultiplyAccumulate(auVar37,auVar35,4,0);
      VectorMultiplyAccumulate(auVar4,in_q2,4,0);
      VectorMultiplyAccumulate(ZEXT816(0x5f5600005f56) | ZEXT816(0x5f5600005f56) << 0x40,in_q15,4,0)
      ;
      piVar11 = (int *)0x3b0;
      piVar12 = (int *)0x3c0;
      piVar13 = (int *)0x3d0;
      piVar33 = (int *)0x3e0;
      lVar34 = 2;
      piVar18 = piVar15;
      while( true ) {
        *piVar11 = *piVar18;
        piVar18 = piVar18 + 1;
        *piVar12 = *piVar18;
        piVar18 = piVar18 + 1;
        *piVar13 = *piVar18;
        piVar18 = piVar18 + 1;
        *piVar33 = *piVar18;
        piVar18 = piVar18 + 1;
        lVar34 = lVar34 + -1;
        if (lVar34 == 0) break;
        piVar11 = piVar11 + 1;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
        piVar33 = piVar33 + 1;
      }
      piVar18 = piVar15 + 8;
      in_q2._8_8_ = CONCAT44(uVar14,uVar14);
      in_q2._0_8_ = CONCAT44(uVar14,uVar14);
      uVar14 = 0x297c;
      VectorMultiplyAccumulate(in_q2,auVar39,4,0);
      piVar15 = (int *)0x3f0;
      piVar11 = (int *)0x400;
      piVar12 = (int *)0x410;
      piVar13 = (int *)0x420;
      lVar34 = 2;
      piVar33 = piVar17;
      while( true ) {
        *piVar15 = *piVar33;
        piVar33 = piVar33 + 1;
        *piVar11 = *piVar33;
        piVar33 = piVar33 + 1;
        *piVar12 = *piVar33;
        piVar33 = piVar33 + 1;
        *piVar13 = *piVar33;
        piVar33 = piVar33 + 1;
        lVar34 = lVar34 + -1;
        if (lVar34 == 0) break;
        piVar15 = piVar15 + 1;
        piVar11 = piVar11 + 1;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
      }
      piVar15 = piVar17 + 0x10;
      piVar11 = (int *)0x3b8;
      piVar12 = (int *)0x3c8;
      piVar13 = (int *)0x3d8;
      piVar33 = (int *)0x3e8;
      lVar34 = 2;
      piVar17 = piVar18;
      while( true ) {
        *piVar11 = *piVar17;
        piVar17 = piVar17 + 1;
        *piVar12 = *piVar17;
        piVar17 = piVar17 + 1;
        *piVar13 = *piVar17;
        piVar17 = piVar17 + 1;
        *piVar33 = *piVar17;
        piVar17 = piVar17 + 1;
        lVar34 = lVar34 + -1;
        if (lVar34 == 0) break;
        piVar11 = piVar11 + 1;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
        piVar33 = piVar33 + 1;
      }
      auVar36._8_8_ = CONCAT44(uVar14,uVar14);
      auVar36._0_8_ = CONCAT44(uVar14,uVar14);
      uVar14 = 0x4a76;
      piVar11 = (int *)0x3f8;
      piVar12 = (int *)0x408;
      piVar13 = (int *)0x418;
      piVar33 = (int *)0x428;
      lVar34 = 2;
      while( true ) {
        *piVar11 = *piVar18;
        piVar18 = piVar18 + 1;
        *piVar12 = *piVar18;
        piVar18 = piVar18 + 1;
        *piVar13 = *piVar18;
        piVar18 = piVar18 + 1;
        *piVar33 = *piVar18;
        piVar18 = piVar18 + 1;
        lVar34 = lVar34 + -1;
        if (lVar34 == 0) break;
        piVar11 = piVar11 + 1;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
        piVar33 = piVar33 + 1;
      }
      VectorMultiplyAccumulate(auVar36,in_q12,4,0);
      auVar5._8_8_ = CONCAT44(uVar14,uVar14);
      auVar5._0_8_ = CONCAT44(uVar14,uVar14);
      VectorMultiplyAccumulate(auVar5,in_q0,4,0);
      VectorMultiplyAccumulate
                (ZEXT816(0xfffff102fffff102) | ZEXT816(0xfffff102fffff102) << 0x40,in_q13,4,0);
      VectorMultiplyAccumulate(ZEXT816(0x4a7600004a76) | ZEXT816(0x4a7600004a76) << 0x40,in_q1,4,0);
      uVar14 = 0xfffffe83;
      VectorMultiplyAccumulate
                (ZEXT816(0xfffff102fffff102) | ZEXT816(0xfffff102fffff102) << 0x40,in_q0,4,0);
      VectorMultiplyAccumulate(ZEXT816(0x2d1000002d1) | ZEXT816(0x2d1000002d1) << 0x40,in_q14,4,0);
      auVar6._8_8_ = CONCAT44(iVar16,iVar16);
      auVar6._0_8_ = CONCAT44(iVar16,iVar16);
      iVar16 = iVar16 + 0x11c;
      VectorMultiplyAccumulate(auVar6,in_q2,4,0);
      VectorMultiplyAccumulate(ZEXT816(0x297c0000297c) | ZEXT816(0x297c0000297c) << 0x40,in_q1,4,0);
      auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar1._0_8_ = 0x5a0000005a;
      auVar38 = VectorMultiplyAccumulate(*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),in_q15,4,0)
      ;
      piVar11 = (int *)0x3b0;
      piVar12 = (int *)0x3c0;
      piVar13 = (int *)0x3d0;
      piVar33 = (int *)0x3e0;
      lVar34 = 2;
      piVar17 = piVar21;
      while( true ) {
        *piVar11 = *piVar17;
        piVar17 = piVar17 + 1;
        *piVar12 = *piVar17;
        piVar17 = piVar17 + 1;
        *piVar13 = *piVar17;
        piVar17 = piVar17 + 1;
        *piVar33 = *piVar17;
        piVar17 = piVar17 + 1;
        lVar34 = lVar34 + -1;
        if (lVar34 == 0) break;
        piVar11 = piVar11 + 1;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
        piVar33 = piVar33 + 1;
      }
      piVar17 = piVar21 + 8;
      auVar40._8_8_ = CONCAT44(uVar28,uVar28);
      auVar40._0_8_ = CONCAT44(uVar28,uVar28);
      *(longlong *)piVar29 = auVar38._0_8_;
      *(longlong *)((int)piVar29 + 8) = auVar38._8_8_;
      auVar7._8_8_ = CONCAT44(uVar14,uVar14);
      auVar7._0_8_ = CONCAT44(uVar14,uVar14);
      VectorMultiplyAccumulate(auVar7,auVar37,4,0);
      piVar21 = (int *)0x3b8;
      piVar11 = (int *)0x3c8;
      piVar12 = (int *)0x3d8;
      piVar13 = (int *)0x3e8;
      lVar34 = 2;
      piVar33 = piVar17;
      while( true ) {
        *piVar21 = *piVar33;
        piVar33 = piVar33 + 1;
        *piVar11 = *piVar33;
        piVar33 = piVar33 + 1;
        *piVar12 = *piVar33;
        piVar33 = piVar33 + 1;
        *piVar13 = *piVar33;
        piVar33 = piVar33 + 1;
        lVar34 = lVar34 + -1;
        if (lVar34 == 0) break;
        piVar21 = piVar21 + 1;
        piVar11 = piVar11 + 1;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
      }
      auVar8._8_8_ = CONCAT44(uVar31,uVar31);
      auVar8._0_8_ = CONCAT44(uVar31,uVar31);
      VectorMultiplyAccumulate(auVar8,in_q2,4,0);
      auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar2._0_8_ = 0x2ff000002ff;
      auVar38 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
      auVar39 = VectorMultiplyAccumulate(auVar40,in_q12,4,0);
      piVar21 = (int *)0x3b0;
      piVar11 = (int *)0x3c0;
      piVar12 = (int *)0x3d0;
      piVar13 = (int *)0x3e0;
      lVar34 = 2;
      piVar33 = piVar20;
      while( true ) {
        *piVar21 = *piVar33;
        piVar33 = piVar33 + 1;
        *piVar11 = *piVar33;
        piVar33 = piVar33 + 1;
        *piVar12 = *piVar33;
        piVar33 = piVar33 + 1;
        *piVar13 = *piVar33;
        piVar33 = piVar33 + 1;
        lVar34 = lVar34 + -1;
        if (lVar34 == 0) break;
        piVar21 = piVar21 + 1;
        piVar11 = piVar11 + 1;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
      }
      piVar21 = piVar20 + 0x10;
      piVar11 = (int *)0x3b8;
      piVar12 = (int *)0x3c8;
      piVar13 = (int *)0x3d8;
      piVar33 = (int *)0x3e8;
      lVar34 = 2;
      while( true ) {
        *piVar11 = *piVar17;
        piVar17 = piVar17 + 1;
        *piVar12 = *piVar17;
        piVar17 = piVar17 + 1;
        *piVar13 = *piVar17;
        piVar17 = piVar17 + 1;
        *piVar33 = *piVar17;
        piVar17 = piVar17 + 1;
        lVar34 = lVar34 + -1;
        if (lVar34 == 0) break;
        piVar11 = piVar11 + 1;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
        piVar33 = piVar33 + 1;
      }
      *(longlong *)(piVar29 + 4) = auVar39._0_8_;
      *(longlong *)(piVar29 + 6) = auVar39._8_8_;
      auVar9._8_8_ = CONCAT44(iVar25,iVar25);
      auVar9._0_8_ = CONCAT44(iVar25,iVar25);
      VectorMultiplyAccumulate(auVar9,auVar37,4,0);
      auVar10._8_8_ = CONCAT44(iVar16,iVar16);
      auVar10._0_8_ = CONCAT44(iVar16,iVar16);
      VectorMultiplyAccumulate(auVar10,in_q12,4,0);
      auVar37 = VectorMultiplyAccumulate(auVar38,in_q13,4,0);
      *(longlong *)(piVar29 + 8) = auVar37._0_8_;
      *(longlong *)(piVar29 + 10) = auVar37._8_8_;
      piVar11 = (int *)0x370;
      piVar12 = (int *)0x380;
      piVar13 = (int *)0x390;
      lVar34 = 2;
      piVar33 = piVar23;
      while( true ) {
        *piVar33 = *piVar11;
        piVar33[1] = *piVar12;
        piVar33[2] = *piVar13;
        piVar33 = piVar33 + 3;
        lVar34 = lVar34 + -1;
        if (lVar34 == 0) break;
        piVar11 = piVar11 + 1;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
      }
      piVar23 = piVar23 + 6;
      piVar11 = (int *)0x378;
      piVar12 = (int *)0x388;
      piVar13 = (int *)0x398;
      lVar34 = 2;
      while( true ) {
        *piVar23 = *piVar11;
        piVar23[1] = *piVar12;
        piVar23[2] = *piVar13;
        piVar23 = piVar23 + 3;
        lVar34 = lVar34 + -1;
        if (lVar34 == 0) break;
        piVar11 = piVar11 + 1;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
      }
    } while (cVar32 == '\0');
    uVar26 = uVar26 & 0xfffffffc;
    iVar16 = piVar29[0xd];
    *piVar29 = piVar29[0xe] + uVar26 * 0xc + 0xc;
    piVar29[0xd] = -0x93a;
    piVar15 = (int *)(iVar16 + uVar26 * 0x10);
    do {
      iVar16 = *piVar15;
      iVar22 = piVar15[1];
      piVar29[0xe] = piVar15[5];
      uVar26 = uVar26 + 1;
      *(int *)(*piVar29 + -0xc) =
           piVar15[7] * 0x5a +
           piVar15[6] * 0x2d1 +
           piVar29[0xe] * -0xefe +
           piVar15[4] * 0x297c +
           piVar15[3] * 0x5f56 +
           iVar25 * piVar15[2] + piVar29[0xd] * iVar22 + iVar16 * 0x2ff + 0x4000;
      *(int *)(*piVar29 + -8) =
           piVar15[8] * 0x182 +
           piVar15[7] * -0x17d +
           piVar15[6] * -0xa56 +
           piVar15[5] * 0x4a76 +
           piVar15[4] * 0x4a76 +
           piVar15[3] * -0xa56 + piVar15[2] * -0x17d + piVar15[1] * 0x182 + 0x4000;
      iVar22 = piVar15[2];
      iVar16 = piVar15[3];
      piVar29[0xe] = piVar15[8];
      iVar19 = *piVar29;
      *(int *)(iVar19 + -4) =
           piVar15[9] * 0x2ff +
           piVar29[0xd] * piVar29[0xe] +
           iVar25 * piVar15[7] +
           piVar15[6] * 0x5f56 +
           piVar15[5] * 0x297c + piVar15[4] * -0xefe + iVar16 * 0x2d1 + iVar22 * 0x5a + 0x4000;
      *piVar29 = iVar19 + 0xc;
      piVar15 = piVar15 + 4;
    } while ((int)uVar26 < piVar29[0xf]);
  }
  return;
}
