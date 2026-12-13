// 功能：功能未能确认；可见对 SUB168、VectorMultiplyAccumulate 的调用。
// 名称：WebRtcSpl_Resample48khzTo32khz
// 地址：0x8ce20
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample48khzTo32khz(int *param_1,int *param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int *piVar6;
  int *piVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  int *piVar24;
  int *piVar25;
  int *piVar26;
  undefined4 uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined4 uVar31;
  int *piVar32;
  int *piVar33;
  int *piVar34;
  int iVar35;
  uint uVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  uint uVar41;
  int *piVar42;
  int iVar43;
  int *piVar44;
  int iVar45;
  char cVar46;
  int *piVar47;
  longlong lVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined1 in_q2 [16];
  undefined1 in_q3 [16];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 in_q7 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined8 in_d22;
  undefined8 in_d23;
  undefined8 in_d24;
  undefined8 in_d25;
  undefined8 in_d26;
  undefined8 in_d27;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined1 local_b8 [64];
  int *local_78;
  int local_74;
  uint local_70;

  piVar44 = (int *)local_b8;
  local_78 = param_2;
  local_74 = param_3;
  if (0 < param_3) {
    local_70 = param_3 - 1;
    if (local_70 < 4 || param_1 < param_2 + param_3 * 2 && param_2 < param_1 + param_3 * 3 + 6) {
      iVar39 = 0;
      do {
        param_2[iVar39 * 2] =
             param_1[7] * 0xde +
             param_1[6] * 0x1b9 +
             param_1[5] * -0xec7 +
             param_1[4] * 0x3267 +
             param_1[3] * 0x5af5 +
             param_1[2] * 0x43f + param_1[1] * -0x802 + *param_1 * 0x30a + 0x4000;
        param_2[iVar39 * 2 + 1] =
             param_1[8] * 0x30a +
             param_1[7] * -0x802 +
             param_1[6] * 0x43f +
             param_1[5] * 0x5af5 +
             param_1[4] * 0x3267 +
             param_1[3] * -0xec7 + param_1[2] * 0x1b9 + param_1[1] * 0xde + 0x4000;
        iVar39 = iVar39 + 1;
        param_1 = param_1 + 3;
      } while (param_3 != iVar39);
      return;
    }
    iVar40 = -0x802;
    iVar39 = -0xec7;
    uVar41 = local_70 >> 2;
    piVar24 = param_1 + 3;
    piVar33 = param_1 + 6;
    uVar55 = 0x30a0000030a;
    uVar56 = 0x30a0000030a;
    uVar36 = 0;
    uVar57 = 0xfffff7fefffff7fe;
    uVar58 = 0xfffff7fefffff7fe;
    uVar51 = 0x43f0000043f;
    uVar52 = 0x43f0000043f;
    uVar49 = 0x5af500005af5;
    uVar50 = 0x5af500005af5;
    do {
      piVar32 = piVar24 + -3;
      piVar25 = piVar24 + 3;
      piVar42 = piVar24 + -2;
      piVar6 = (int *)0x310;
      piVar7 = (int *)&SUB_00000320;
      piVar47 = (int *)0x330;
      lVar48 = 2;
      while( true ) {
        *piVar6 = *piVar32;
        piVar32 = piVar32 + 1;
        *piVar7 = *piVar32;
        piVar32 = piVar32 + 1;
        *piVar47 = *piVar32;
        piVar32 = piVar32 + 1;
        lVar48 = lVar48 + -1;
        if (lVar48 == 0) break;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
        piVar47 = piVar47 + 1;
      }
      piVar26 = piVar24 + 4;
      uVar36 = uVar36 + 1;
      iVar45 = 0x30a;
      cVar46 = uVar36 == uVar41;
      piVar6 = (int *)0x3a0;
      piVar7 = (int *)0x3b0;
      piVar47 = (int *)0x3c0;
      lVar48 = 2;
      piVar32 = piVar24;
      piVar34 = piVar33;
      while( true ) {
        *piVar6 = *piVar42;
        piVar42 = piVar42 + 1;
        *piVar7 = *piVar42;
        piVar42 = piVar42 + 1;
        *piVar47 = *piVar42;
        piVar42 = piVar42 + 1;
        lVar48 = lVar48 + -1;
        if (lVar48 == 0) break;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
        piVar47 = piVar47 + 1;
      }
      auVar54._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar54._0_8_ = 0xde000000de;
      auVar54 = *(undefined1 (*) [16])(auVar54 << 0x40 | auVar54);
      iVar43 = 0x43f;
      piVar6 = (int *)0x318;
      piVar7 = (int *)0x328;
      piVar47 = (int *)0x338;
      lVar48 = 2;
      while( true ) {
        *piVar6 = *piVar25;
        piVar25 = piVar25 + 1;
        *piVar7 = *piVar25;
        piVar25 = piVar25 + 1;
        *piVar47 = *piVar25;
        piVar25 = piVar25 + 1;
        lVar48 = lVar48 + -1;
        if (lVar48 == 0) break;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
        piVar47 = piVar47 + 1;
      }
      uVar31 = 0xfffff139;
      piVar6 = (int *)0x3a8;
      piVar7 = (int *)0x3b8;
      piVar47 = (int *)0x3c8;
      lVar48 = 2;
      while( true ) {
        *piVar6 = *piVar26;
        piVar26 = piVar26 + 1;
        *piVar7 = *piVar26;
        piVar26 = piVar26 + 1;
        *piVar47 = *piVar26;
        piVar26 = piVar26 + 1;
        lVar48 = lVar48 + -1;
        if (lVar48 == 0) break;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
        piVar47 = piVar47 + 1;
      }
      uVar27 = 0x1b9;
      auVar20._8_8_ = uVar56;
      auVar20._0_8_ = uVar55;
      VectorMultiplyAccumulate(auVar20,in_q2,4,0);
      *(undefined8 *)piVar44 = in_d22;
      *(undefined8 *)((int)piVar44 + 8) = in_d23;
      *(undefined8 *)((int)piVar44 + 0x10) = in_d24;
      *(undefined8 *)((int)piVar44 + 0x18) = in_d25;
      *(undefined8 *)((int)piVar44 + 0x20) = in_d26;
      *(undefined8 *)((int)piVar44 + 0x28) = in_d27;
      auVar53._8_8_ = in_d23;
      auVar53._0_8_ = in_d22;
      VectorMultiplyAccumulate(auVar54,auVar53,4,0);
      auVar54 = *(undefined1 (*) [16])((int)piVar44 + 0x10);
      auVar22._8_8_ = uVar58;
      auVar22._0_8_ = uVar57;
      auVar53 = VectorMultiplyAccumulate(auVar22,in_q3,4,0);
      piVar6 = (int *)0x340;
      piVar7 = (int *)0x350;
      piVar47 = (int *)0x360;
      lVar48 = 2;
      piVar25 = piVar24;
      while( true ) {
        *piVar6 = *piVar25;
        piVar25 = piVar25 + 1;
        *piVar7 = *piVar25;
        piVar25 = piVar25 + 1;
        *piVar47 = *piVar25;
        piVar25 = piVar25 + 1;
        lVar48 = lVar48 + -1;
        if (lVar48 == 0) break;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
        piVar47 = piVar47 + 1;
      }
      piVar25 = piVar24 + 6;
      piVar24 = (int *)0x3a0;
      piVar6 = (int *)0x3b0;
      piVar7 = (int *)0x3c0;
      lVar48 = 2;
      piVar47 = piVar32;
      while( true ) {
        *piVar24 = *piVar47;
        piVar47 = piVar47 + 1;
        *piVar6 = *piVar47;
        piVar47 = piVar47 + 1;
        *piVar7 = *piVar47;
        piVar47 = piVar47 + 1;
        lVar48 = lVar48 + -1;
        if (lVar48 == 0) break;
        piVar24 = piVar24 + 1;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      piVar24 = piVar32 + 0xc;
      *(longlong *)((int)piVar44 + 0x30) = auVar53._0_8_;
      *(longlong *)((int)piVar44 + 0x38) = auVar53._8_8_;
      auVar2._8_8_ = CONCAT44(uVar27,uVar27);
      auVar2._0_8_ = CONCAT44(uVar27,uVar27);
      VectorMultiplyAccumulate(auVar2,auVar54,4,0);
      piVar6 = (int *)0x3a8;
      piVar7 = (int *)0x3b8;
      piVar47 = (int *)0x3c8;
      lVar48 = 2;
      piVar32 = piVar25;
      while( true ) {
        *piVar6 = *piVar32;
        piVar32 = piVar32 + 1;
        *piVar7 = *piVar32;
        piVar32 = piVar32 + 1;
        *piVar47 = *piVar32;
        piVar32 = piVar32 + 1;
        lVar48 = lVar48 + -1;
        if (lVar48 == 0) break;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
        piVar47 = piVar47 + 1;
      }
      auVar3._8_8_ = CONCAT44(uVar31,uVar31);
      auVar3._0_8_ = CONCAT44(uVar31,uVar31);
      auVar14._8_8_ = in_d23;
      auVar14._0_8_ = in_d22;
      VectorMultiplyAccumulate(auVar3,auVar14,4,0);
      piVar6 = (int *)0x348;
      piVar7 = (int *)0x358;
      piVar47 = (int *)&SUB_00000368;
      lVar48 = 2;
      while( true ) {
        *piVar6 = *piVar25;
        piVar25 = piVar25 + 1;
        *piVar7 = *piVar25;
        piVar25 = piVar25 + 1;
        *piVar47 = *piVar25;
        piVar25 = piVar25 + 1;
        lVar48 = lVar48 + -1;
        if (lVar48 == 0) break;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
        piVar47 = piVar47 + 1;
      }
      auVar10._8_8_ = uVar52;
      auVar10._0_8_ = uVar51;
      auVar12._8_8_ = unaff_d9;
      auVar12._0_8_ = unaff_d8;
      VectorMultiplyAccumulate(auVar10,auVar12,4,0);
      auVar54 = ZEXT816(0x326700003267) | ZEXT816(0x326700003267) << 0x40;
      auVar16._8_8_ = in_d25;
      auVar16._0_8_ = in_d24;
      VectorMultiplyAccumulate(auVar54,auVar16,4,0);
      piVar6 = (int *)0x310;
      piVar7 = (int *)&SUB_00000320;
      piVar47 = (int *)0x330;
      lVar48 = 2;
      piVar32 = piVar33;
      while( true ) {
        *piVar6 = *piVar32;
        piVar32 = piVar32 + 1;
        *piVar7 = *piVar32;
        piVar32 = piVar32 + 1;
        *piVar47 = *piVar32;
        piVar32 = piVar32 + 1;
        lVar48 = lVar48 + -1;
        if (lVar48 == 0) break;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
        piVar47 = piVar47 + 1;
      }
      piVar32 = piVar33 + 6;
      auVar8._8_8_ = uVar50;
      auVar8._0_8_ = uVar49;
      auVar13._8_8_ = unaff_d11;
      auVar13._0_8_ = unaff_d10;
      VectorMultiplyAccumulate(auVar8,auVar13,4,0);
      piVar33 = (int *)0x318;
      piVar6 = (int *)0x328;
      piVar7 = (int *)0x338;
      lVar48 = 2;
      piVar47 = piVar32;
      while( true ) {
        *piVar33 = *piVar47;
        piVar47 = piVar47 + 1;
        *piVar6 = *piVar47;
        piVar47 = piVar47 + 1;
        *piVar7 = *piVar47;
        piVar47 = piVar47 + 1;
        lVar48 = lVar48 + -1;
        if (lVar48 == 0) break;
        piVar33 = piVar33 + 1;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      auVar9._8_8_ = uVar50;
      auVar9._0_8_ = uVar49;
      auVar18._8_8_ = in_d27;
      auVar18._0_8_ = in_d26;
      VectorMultiplyAccumulate(auVar9,auVar18,4,0);
      piVar33 = (int *)0x3a0;
      piVar6 = (int *)0x3b0;
      piVar7 = (int *)0x3c0;
      lVar48 = 2;
      piVar47 = piVar34;
      while( true ) {
        *piVar33 = *piVar47;
        piVar47 = piVar47 + 1;
        *piVar6 = *piVar47;
        piVar47 = piVar47 + 1;
        *piVar7 = *piVar47;
        piVar47 = piVar47 + 1;
        lVar48 = lVar48 + -1;
        if (lVar48 == 0) break;
        piVar33 = piVar33 + 1;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      piVar33 = piVar34 + 0xc;
      VectorMultiplyAccumulate(auVar54,in_q6,4,0);
      piVar6 = (int *)0x3a8;
      piVar7 = (int *)0x3b8;
      piVar47 = (int *)0x3c8;
      lVar48 = 2;
      while( true ) {
        *piVar6 = *piVar32;
        piVar32 = piVar32 + 1;
        *piVar7 = *piVar32;
        piVar32 = piVar32 + 1;
        *piVar47 = *piVar32;
        piVar32 = piVar32 + 1;
        lVar48 = lVar48 + -1;
        if (lVar48 == 0) break;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
        piVar47 = piVar47 + 1;
      }
      auVar4._8_8_ = CONCAT44(uVar31,uVar31);
      auVar4._0_8_ = CONCAT44(uVar31,uVar31);
      auVar11._8_8_ = uVar52;
      auVar11._0_8_ = uVar51;
      auVar15._8_8_ = in_d23;
      auVar15._0_8_ = in_d22;
      VectorMultiplyAccumulate(auVar11,auVar15,4,0);
      VectorMultiplyAccumulate(auVar4,in_q7,4,0);
      auVar5._8_8_ = CONCAT44(uVar27,uVar27);
      auVar5._0_8_ = CONCAT44(uVar27,uVar27);
      auVar17._8_8_ = in_d25;
      auVar17._0_8_ = in_d24;
      auVar23._8_8_ = uVar58;
      auVar23._0_8_ = uVar57;
      VectorMultiplyAccumulate(auVar23,auVar17,4,0);
      VectorMultiplyAccumulate(auVar5,in_q2,4,0);
      auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar1._0_8_ = 0xde000000de;
      auVar19._8_8_ = in_d27;
      auVar19._0_8_ = in_d26;
      auVar21._8_8_ = uVar56;
      auVar21._0_8_ = uVar55;
      in_q7 = VectorMultiplyAccumulate(auVar21,auVar19,4,0);
      in_q6 = VectorMultiplyAccumulate(*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),in_q3,4,0);
      piVar6 = (int *)0x360;
      piVar7 = (int *)0x370;
      lVar48 = 2;
      piVar47 = param_2;
      while( true ) {
        *piVar47 = *piVar6;
        piVar47[1] = *piVar7;
        piVar47 = piVar47 + 2;
        lVar48 = lVar48 + -1;
        if (lVar48 == 0) break;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      piVar6 = (int *)&SUB_00000368;
      piVar7 = (int *)0x378;
      lVar48 = 2;
      while( true ) {
        *piVar47 = *piVar6;
        piVar47[1] = *piVar7;
        piVar47 = piVar47 + 2;
        lVar48 = lVar48 + -1;
        if (lVar48 == 0) break;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      param_2 = param_2 + 8;
    } while (cVar46 == '\0');
    uVar36 = piVar44[0x12] & 0xfffffffc;
    iVar35 = piVar44[0x10] + uVar36 * 8;
    iVar37 = param_1[uVar36 * 3];
    iVar28 = param_1[uVar36 * 3 + 1];
    iVar38 = param_1[uVar36 * 3 + 2];
    iVar29 = param_1[uVar36 * 3 + 3];
    iVar30 = param_1[uVar36 * 3 + 4];
    *piVar44 = param_1[uVar36 * 3 + 7];
    *(int *)(piVar44[0x10] + uVar36 * 8) =
         *piVar44 * 0xde +
         param_1[uVar36 * 3 + 6] * 0x1b9 +
         iVar39 * param_1[uVar36 * 3 + 5] +
         iVar30 * 0x3267 +
         iVar29 * 0x5af5 + iVar43 * iVar38 + iVar40 * iVar28 + iVar45 * iVar37 + 0x4000;
    iVar28 = piVar44[0x11];
    *(int *)(iVar35 + 4) =
         iVar45 * param_1[uVar36 * 3 + 8] +
         iVar40 * param_1[uVar36 * 3 + 7] +
         iVar43 * param_1[uVar36 * 3 + 6] +
         param_1[uVar36 * 3 + 5] * 0x5af5 +
         param_1[uVar36 * 3 + 4] * 0x3267 +
         iVar39 * param_1[uVar36 * 3 + 3] +
         param_1[uVar36 * 3 + 2] * 0x1b9 + param_1[uVar36 * 3 + 1] * 0xde + 0x4000;
    if ((int)(uVar36 + 1) < iVar28) {
      iVar38 = param_1[uVar36 * 3 + 3];
      iVar29 = param_1[uVar36 * 3 + 4];
      iVar30 = param_1[uVar36 * 3 + 5];
      iVar37 = param_1[uVar36 * 3 + 6];
      *piVar44 = param_1[uVar36 * 3 + 10];
      *(int *)(iVar35 + 8) =
           *piVar44 * 0xde +
           param_1[uVar36 * 3 + 9] * 0x1b9 +
           iVar39 * param_1[uVar36 * 3 + 8] +
           param_1[uVar36 * 3 + 7] * 0x3267 +
           iVar37 * 0x5af5 + iVar43 * iVar30 + iVar40 * iVar29 + iVar45 * iVar38 + 0x4000;
      *(int *)(iVar35 + 0xc) =
           iVar45 * param_1[uVar36 * 3 + 0xb] +
           iVar40 * param_1[uVar36 * 3 + 10] +
           iVar43 * param_1[uVar36 * 3 + 9] +
           param_1[uVar36 * 3 + 8] * 0x5af5 +
           param_1[uVar36 * 3 + 7] * 0x3267 +
           iVar39 * param_1[uVar36 * 3 + 6] +
           param_1[uVar36 * 3 + 5] * 0x1b9 + param_1[uVar36 * 3 + 4] * 0xde + 0x4000;
      if ((int)(uVar36 + 2) < iVar28) {
        iVar37 = param_1[uVar36 * 3 + 6];
        iVar29 = param_1[uVar36 * 3 + 7];
        iVar30 = param_1[uVar36 * 3 + 8];
        *piVar44 = param_1[uVar36 * 3 + 0xd];
        *(int *)(iVar35 + 0x10) =
             *piVar44 * 0xde +
             param_1[uVar36 * 3 + 0xc] * 0x1b9 +
             iVar39 * param_1[uVar36 * 3 + 0xb] +
             param_1[uVar36 * 3 + 10] * 0x3267 +
             param_1[uVar36 * 3 + 9] * 0x5af5 +
             iVar43 * iVar30 + iVar40 * iVar29 + iVar45 * iVar37 + 0x4000;
        *(int *)(iVar35 + 0x14) =
             iVar45 * param_1[uVar36 * 3 + 0xe] +
             iVar40 * param_1[uVar36 * 3 + 0xd] +
             iVar43 * param_1[uVar36 * 3 + 0xc] +
             param_1[uVar36 * 3 + 0xb] * 0x5af5 +
             param_1[uVar36 * 3 + 10] * 0x3267 +
             iVar39 * param_1[uVar36 * 3 + 9] +
             param_1[uVar36 * 3 + 8] * 0x1b9 + param_1[uVar36 * 3 + 7] * 0xde + 0x4000;
        if ((int)(uVar36 + 3) < iVar28) {
          *(int *)(iVar35 + 0x18) =
               param_1[uVar36 * 3 + 0x10] * 0xde +
               param_1[uVar36 * 3 + 0xf] * 0x1b9 +
               iVar39 * param_1[uVar36 * 3 + 0xe] +
               param_1[uVar36 * 3 + 0xd] * 0x3267 +
               param_1[uVar36 * 3 + 0xc] * 0x5af5 +
               iVar43 * param_1[uVar36 * 3 + 0xb] +
               iVar40 * param_1[uVar36 * 3 + 10] + iVar45 * param_1[uVar36 * 3 + 9] + 0x4000;
          *(int *)(iVar35 + 0x1c) =
               iVar45 * param_1[uVar36 * 3 + 0x11] +
               iVar40 * param_1[uVar36 * 3 + 0x10] +
               iVar43 * param_1[uVar36 * 3 + 0xf] +
               param_1[uVar36 * 3 + 0xe] * 0x5af5 +
               param_1[uVar36 * 3 + 0xd] * 0x3267 +
               iVar39 * param_1[uVar36 * 3 + 0xc] +
               param_1[uVar36 * 3 + 0xb] * 0x1b9 + param_1[uVar36 * 3 + 10] * 0xde + 0x4000;
        }
      }
    }
  }
  return;
}
