// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 __stack_chk_fail、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002f30a4
// 地址：0x2f30a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002f30a4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,int param_7,int param_8,int param_9,int param_10,int param_11,
                 undefined4 param_12,int param_13,uint param_14,int param_15,uint param_16,
                 int param_17,int param_18,uint param_19,uint param_20,int param_21,int param_22,
                 uint param_23,int param_24,undefined4 param_25,undefined4 param_26,int param_27,
                 int param_28,int param_29,int param_30,int param_31,int param_32,int param_33,
                 int param_34,int param_35,uint param_36,undefined4 param_37,int param_38,
                 undefined4 param_39,uint param_40)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int unaff_r4;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int unaff_r5;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  int unaff_r6;
  uint uVar29;
  uint uVar30;
  int iVar31;
  int unaff_r7;
  uint uVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  uint unaff_r8;
  int iVar38;
  uint uVar39;
  uint uVar40;
  int iVar41;
  int unaff_r9;
  uint uVar42;
  int iVar43;
  int iVar44;
  int unaff_r10;
  int unaff_r11;
  int iVar45;
  uint in_r12;
  uint uVar46;
  uint uVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int unaff_lr;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined2 uStack00000090;
  int iStack00000094;
  int iStack00000098;
  uint uStack0000009c;
  uint uStack000000a0;
  int iStack000000a4;
  int iStack000000a8;
  int iStack000000ac;
  uint uStack000000b0;
  uint uStack000000b4;
  int in_stack_000000b8;
  uint in_stack_000000bc;
  int in_stack_000000c0;
  int *in_stack_000000c4;
  int in_stack_000000cc;

  while( true ) {
    if (!(bool)in_CY || (bool)in_ZR) {
      unaff_r11 = unaff_r11 + 1;
    }
    iVar14 = (int)((unaff_r8 | param_4 << 3) + 1) >> 1;
    uVar29 = unaff_r6 + param_1 * 0x10000;
    iVar3 = param_1 + (unaff_r6 >> 0x10) >> 0x10;
    uVar30 = uVar29 + in_r12;
    if (~uVar29 <= in_r12) {
      iVar3 = iVar3 + 1;
    }
    uVar29 = unaff_r9 + unaff_r4 * 0x10000;
    iVar4 = unaff_r4 + (unaff_r9 >> 0x10) >> 0x10;
    iVar38 = param_9;
    if (param_9 < iVar14) {
      iVar38 = iVar14;
    }
    if (~uVar29 <= uVar30) {
      iVar4 = iVar4 + 1;
    }
    uVar42 = uVar29 + uVar30 >> 0xf;
    uVar29 = param_8 * param_19 + unaff_lr * unaff_r5 * 0x10000;
    uVar30 = param_35 + param_34 * 0x10000;
    uVar46 = uVar42 | (iVar4 + unaff_r11 + (unaff_r10 >> 0x10) + iVar3) * 0x20000;
    uVar25 = unaff_r7 * param_14 + unaff_r7 * param_13 * 0x10000;
    iVar3 = param_34 + (param_35 >> 0x10) >> 0x10;
    if (~uVar30 <= uVar29) {
      iVar3 = iVar3 + 1;
    }
    uVar29 = uVar29 + uVar30;
    iVar14 = unaff_r7 * param_13 + ((int)(unaff_r7 * param_14) >> 0x10) >> 0x10;
    uVar30 = uVar25 + uVar29;
    iVar4 = param_32 * (param_21 - param_22 >> 0x10);
    if (~uVar25 <= uVar29) {
      iVar14 = iVar14 + 1;
    }
    uVar29 = -uVar46;
    iVar43 = param_32 * (param_21 - param_22 & 0xffffU);
    uVar25 = param_16 * 0x7d8a + param_15 * 0x7d8a0000;
    iVar45 = param_15 * 0x7d8a + ((int)(param_16 * 0x7d8a) >> 0x10) >> 0x10;
    if (0x7ffe < iVar38) {
      iVar38 = 0x7fff;
    }
    if (~uVar25 <= uVar30) {
      iVar45 = iVar45 + 1;
    }
    uVar30 = uVar25 + uVar30 >> 0xf;
    uVar32 = param_11 * param_19 + param_11 * param_10 * 0x10000;
    uVar25 = param_28 + param_38 * 0x10000;
    iVar8 = param_38 + (param_28 >> 0x10) >> 0x10;
    if (~uVar25 <= uVar32) {
      iVar8 = iVar8 + 1;
    }
    uVar25 = uVar25 + uVar32;
    *(uint *)(param_5 + 0x558) = uVar29;
    uVar32 = param_30 + param_29 * 0x10000;
    iVar33 = param_29 + (param_30 >> 0x10) >> 0x10;
    uVar39 = param_14 * 0x7d8a + param_13 * 0x7d8a0000;
    uVar47 = uVar30 | (iVar45 + iVar14 + iVar3 + (unaff_lr * unaff_r5 +
                                                  ((int)(param_8 * param_19) >> 0x10) >> 0x10)) *
                      0x20000;
    iVar3 = param_13 * 0x7d8a + ((int)(param_14 * 0x7d8a) >> 0x10) >> 0x10;
    uVar40 = uVar39 + uVar25;
    if (~uVar39 <= uVar25) {
      iVar3 = iVar3 + 1;
    }
    *(int *)(param_5 + 0x544) = -(param_21 + param_22);
    iVar14 = param_27 * 0x7641 + ((int)(param_20 * 0x7641) >> 0x10) >> 0x10;
    uVar25 = param_20 * 0x7641 + param_27 * 0x76410000;
    uVar39 = param_31 * param_19 + param_31 * param_10 * 0x10000;
    if (~uVar32 <= uVar39) {
      iVar33 = iVar33 + 1;
    }
    uVar39 = uVar39 + uVar32;
    uVar5 = param_17 * param_14 + param_17 * param_13 * 0x10000;
    iVar45 = param_17 * param_13 + ((int)(param_17 * param_14) >> 0x10) >> 0x10;
    uVar9 = param_16 * 0x471c + param_15 * 0x471c0000;
    uVar15 = param_8 * param_16 + param_8 * param_15 * 0x10000;
    uVar32 = param_18 * param_36 + param_18 * param_24 * 0x10000;
    uVar34 = param_18 * param_20 + param_18 * param_27 * 0x10000;
    iVar26 = param_18 * param_27 + ((int)(param_18 * param_20) >> 0x10) >> 0x10;
    iVar44 = param_8 * param_15 + ((int)(param_8 * param_16) >> 0x10) >> 0x10;
    iVar51 = param_15 * 0x471c + ((int)(param_16 * 0x471c) >> 0x10) >> 0x10;
    uVar35 = param_33 * param_36 + param_33 * param_24 * 0x10000;
    uVar6 = *(uint *)(param_5 + 0x420);
    if (~uVar25 <= uVar32) {
      iVar14 = iVar14 + 1;
    }
    uVar25 = uVar32 + uVar25 >> 0xf;
    uVar32 = uVar25 | (iVar14 + (param_18 * param_24 + ((int)(param_18 * param_36) >> 0x10) >> 0x10)
                      ) * 0x20000;
    uVar7 = uVar5 + uVar39;
    uVar20 = *(uint *)(param_5 + 0x458);
    if (~uVar9 <= uVar40) {
      iVar51 = iVar51 + 1;
    }
    if (~uVar5 <= uVar39) {
      iVar45 = iVar45 + 1;
    }
    if (~uVar15 <= uVar7) {
      iVar44 = iVar44 + 1;
    }
    if (~uVar34 <= uVar35) {
      iVar26 = iVar26 + 1;
    }
    uVar27 = *(uint *)(param_5 + 0x518);
    iVar36 = (int)param_40 >> 0x10;
    uVar1 = *(uint *)(param_5 + 0x460);
    uVar39 = -uVar47;
    uVar28 = *(uint *)(param_5 + 0x4e0);
    uVar5 = -uVar32;
    *(uint *)(param_5 + 0x540) =
         uVar9 + uVar40 >> 0xf |
         (iVar51 + iVar3 + iVar8 + (param_11 * param_10 + ((int)(param_11 * param_19) >> 0x10) >>
                                   0x10)) * 0x20000;
    iVar3 = (int)-uVar20 >> 0x10;
    *(uint *)(param_5 + 0x550) = uVar39;
    *(uint *)(param_5 + 0x54c) =
         uVar15 + uVar7 >> 0xf |
         (iVar45 + iVar33 + (param_31 * param_10 + ((int)(param_31 * param_19) >> 0x10) >> 0x10) +
         iVar44) * 0x20000;
    *(uint *)(param_5 + 0x554) = uVar5;
    *(uint *)(param_5 + 0x548) =
         uVar35 + uVar34 >> 0xf |
         (iVar26 + (param_33 * param_24 + ((int)(param_33 * param_36) >> 0x10) >> 0x10)) * 0x20000;
    *(uint *)(param_5 + 0x55c) =
         -((uint)(iVar43 + iVar4 * 0x10000) >> 0xf | (iVar4 + (iVar43 >> 0x10) >> 0x10) << 0x11);
    iVar14 = (int)uVar6 >> 0x10;
    uStack00000090 = (undefined2)iVar38;
    *(undefined2 *)(param_7 + -0x10) = uStack00000090;
    uVar40 = *(uint *)(param_5 + 0x498);
    uVar6 = uVar6 & 0xffff;
    uVar9 = uVar1 & 0xffff;
    iVar26 = (int)uVar1 >> 0x10;
    iVar44 = (int)uVar28 >> 0x10;
    uVar28 = uVar28 & 0xffff;
    iVar45 = (uVar29 & 0xffff) * -0x29;
    uVar15 = iVar45 + ((int)uVar29 >> 0x10) * -0x290000;
    iVar48 = (uVar42 & 0xffff) * -0x1d4;
    iVar38 = (int)uVar46 >> 0x10;
    iVar4 = uVar6 * -0x1d4;
    iVar51 = (int)-uVar27 >> 0x10;
    iVar43 = uVar6 * -0x29;
    iVar8 = (-uVar20 & 0xffff) * -0x228;
    iVar33 = (param_40 & 0xffff) * -0x228;
    iVar41 = (uVar20 & 0xffff) * 0x395;
    uVar42 = iVar4 + iVar14 * -0x1d40000;
    iVar4 = iVar14 * -0x1d4 + (iVar4 >> 0x10) >> 0x10;
    if (~uVar42 <= uVar15) {
      iVar4 = iVar4 + 1;
    }
    uVar42 = uVar42 + uVar15;
    uVar34 = iVar41 + ((int)uVar20 >> 0x10) * 0x3950000;
    iVar41 = ((int)uVar20 >> 0x10) * 0x395 + (iVar41 >> 0x10) >> 0x10;
    uVar15 = *(uint *)(param_5 + 0x428) & 0xffff;
    uVar46 = iVar33 + iVar36 * -0x2280000;
    iVar33 = iVar36 * -0x228 + (iVar33 >> 0x10) >> 0x10;
    uVar6 = uVar46 + uVar42;
    if (~uVar46 <= uVar42) {
      iVar33 = iVar33 + 1;
    }
    iVar52 = (param_40 & 0xffff) * 0x395;
    iVar21 = (uVar27 & 0xffff) * -0x839;
    iVar2 = uVar9 * -0xfb0;
    uVar42 = uVar34 + uVar6;
    if (~uVar34 <= uVar6) {
      iVar41 = iVar41 + 1;
    }
    iVar53 = uVar9 * -0x839;
    iVar10 = (int)*(uint *)(param_5 + 0x428) >> 0x10;
    iVar11 = uVar28 * -0x912;
    iVar16 = (-uVar27 & 0xffff) * -0xfb0;
    uVar46 = *(uint *)(param_5 + 0x454);
    uVar9 = iVar21 + ((int)uVar27 >> 0x10) * -0x8390000;
    iVar22 = uVar28 * 0x3677;
    uVar6 = *(uint *)(param_5 + 0x514);
    iVar54 = (uVar40 & 0xffff) * 0x3677;
    iVar21 = ((int)uVar27 >> 0x10) * -0x839 + (iVar21 >> 0x10) >> 0x10;
    uVar34 = uVar9 + uVar42;
    if (~uVar9 <= uVar42) {
      iVar21 = iVar21 + 1;
    }
    iVar17 = (int)uVar32 >> 0x10;
    uVar42 = iVar2 + iVar26 * -0xfb00000;
    iVar23 = iVar26 * -0xfb0 + (iVar2 >> 0x10) >> 0x10;
    iVar2 = (uVar25 & 0xffff) * -0x183;
    if (~uVar42 <= uVar34) {
      iVar23 = iVar23 + 1;
    }
    uVar25 = iVar11 + iVar44 * -0x9120000;
    iVar11 = iVar44 * -0x912 + (iVar11 >> 0x10) >> 0x10;
    uVar42 = uVar42 + uVar34;
    iStack000000a4 = uVar15 * -0x183;
    if (~uVar25 <= uVar42) {
      iVar11 = iVar11 + 1;
    }
    uVar42 = uVar42 + uVar25;
    uVar25 = iVar43 + iVar14 * -0x290000;
    iVar55 = uVar15 * -0x5a;
    iVar14 = iVar14 * -0x29 + (iVar43 >> 0x10) >> 0x10;
    uVar32 = iVar48 + iVar38 * -0x1d40000;
    uVar9 = uVar32 + uVar25;
    if (~uVar25 <= uVar32) {
      iVar14 = iVar14 + 1;
    }
    uVar32 = iVar8 + iVar3 * -0x2280000;
    iVar8 = iVar3 * -0x228 + (iVar8 >> 0x10) >> 0x10;
    uStack000000b4 = *(uint *)(param_5 + 0x4e8);
    uVar25 = *(uint *)(param_5 + 0x528) & 0xffff;
    iVar43 = (int)*(uint *)(param_5 + 0x528) >> 0x10;
    uVar15 = iVar52 + iVar36 * 0x3950000;
    uVar34 = uVar9 + uVar15;
    iVar3 = iVar36 * 0x395 + (iVar52 >> 0x10) >> 0x10;
    if (~uVar15 <= uVar9) {
      iVar3 = iVar3 + 1;
    }
    uVar9 = *(uint *)(param_5 + 0x494);
    uVar15 = uVar34 + uVar32;
    if (~uVar32 <= uVar34) {
      iVar8 = iVar8 + 1;
    }
    iVar52 = (uVar5 & 0xffff) * -0x5a;
    iVar36 = (int)-uVar46 >> 0x10;
    iStack000000a8 = (-uVar46 & 0xffff) * -0x20b;
    uVar32 = iVar16 + iVar51 * -0xfb00000;
    uVar34 = uVar15 + uVar32;
    iVar51 = iVar51 * -0xfb0 + (iVar16 >> 0x10) >> 0x10;
    if (~uVar32 <= uVar15) {
      iVar51 = iVar51 + 1;
    }
    iStack000000ac = ((int)uVar46 >> 0x10) * 0x1b1;
    iVar56 = (uVar46 & 0xffff) * 0x1b1;
    iVar16 = iVar26 * -0x839 + (iVar53 >> 0x10) >> 0x10;
    uVar32 = iVar53 + iVar26 * -0x8390000;
    uVar15 = uVar34 + uVar32;
    if (~uVar32 <= uVar34) {
      iVar16 = iVar16 + 1;
    }
    uVar34 = *(uint *)(param_5 + 0x4d8);
    iVar53 = uVar25 * 0x1b1;
    iVar26 = (int)-uVar40 >> 0x10;
    uVar32 = iVar22 + iVar44 * 0x36770000;
    iVar44 = iVar44 * 0x3677 + (iVar22 >> 0x10) >> 0x10;
    iVar22 = uVar25 * -0x20b;
    if (~uVar32 <= uVar15) {
      iVar44 = iVar44 + 1;
    }
    uVar15 = uVar15 + uVar32;
    uVar25 = *(uint *)(param_5 + 0x4d4);
    uVar32 = iVar54 + ((int)uVar40 >> 0x10) * 0x36770000;
    iVar54 = ((int)uVar40 >> 0x10) * 0x3677 + (iVar54 >> 0x10) >> 0x10;
    iVar24 = (int)-uVar6 >> 0x10;
    iVar12 = (uVar34 & 0xffff) * -0x54fa;
    if (~uVar32 <= uVar42) {
      iVar54 = iVar54 + 1;
    }
    uVar32 = uVar32 + uVar42;
    iVar49 = (-uVar6 & 0xffff) * -0x109c;
    uVar42 = iVar12 + ((int)uVar34 >> 0x10) * -0x54fa0000;
    iVar12 = ((int)uVar34 >> 0x10) * -0x54fa + (iVar12 >> 0x10) >> 0x10;
    if (~uVar42 <= uVar32) {
      iVar12 = iVar12 + 1;
    }
    uVar42 = uVar42 + uVar32;
    iVar50 = (uVar6 & 0xffff) * -0xab6;
    uVar32 = *(uint *)(param_5 + 0x4a0) & 0xffff;
    iVar31 = (int)*(uint *)(param_5 + 0x4a0) >> 0x10;
    iVar18 = uVar32 * -0x54fa;
    iVar13 = uVar32 * -0x94e1;
    uVar35 = *(uint *)(param_5 + 0x468) & 0xffff;
    iVar19 = (int)*(uint *)(param_5 + 0x468) >> 0x10;
    uVar32 = iVar13 + iVar31 * 0x6b1f0000;
    iVar13 = iVar31 * -0x94e1 + (iVar13 >> 0x10) >> 0x10;
    if (~uVar32 <= uVar42) {
      iVar13 = iVar13 + 1;
    }
    iVar37 = (int)uStack000000b4 >> 0x10;
    uVar7 = *(uint *)(param_5 + 0x4a8);
    iVar4 = (int)((uVar32 + uVar42 >> 0x1d |
                  (iVar12 + iVar54 + iVar11 + iVar23 + iVar4 + (((int)uVar29 >> 0x10) * -0x29 +
                                                                (iVar45 >> 0x10) >> 0x10) + iVar33 +
                                                       iVar41 + iVar21 + iVar13) * 8) + 1) >> 1;
    if (iVar4 < param_9) {
      iVar4 = param_9;
    }
    if (0x7ffe < iVar4) {
      iVar4 = 0x7fff;
    }
    iVar45 = (-uVar40 & 0xffff) * -0x912;
    *(short *)(param_7 + -0xe) = (short)iVar4;
    uVar29 = iVar45 + iVar26 * -0x9120000;
    iVar4 = iVar26 * -0x912 + (iVar45 >> 0x10) >> 0x10;
    if (~uVar29 <= uVar15) {
      iVar4 = iVar4 + 1;
    }
    uVar29 = uVar29 + uVar15;
    uVar40 = iVar55 + iVar10 * -0x5a0000;
    iVar26 = iVar10 * -0x5a + (iVar55 >> 0x10) >> 0x10;
    iVar45 = (int)-uVar9 >> 0x10;
    uStack000000b0 = -uVar9 & 0xffff;
    iVar33 = (int)-uVar34 >> 0x10;
    iVar41 = (-uVar34 & 0xffff) * -0x94e1;
    uVar42 = iVar41 + iVar33 * 0x6b1f0000;
    iVar33 = iVar33 * -0x94e1 + (iVar41 >> 0x10) >> 0x10;
    uVar32 = uVar42 + uVar29;
    if (~uVar42 <= uVar29) {
      iVar33 = iVar33 + 1;
    }
    uVar42 = iStack000000a4 + iVar10 * -0x1830000;
    iVar41 = iVar10 * -0x183 + (iStack000000a4 >> 0x10) >> 0x10;
    uVar29 = iVar18 + iVar31 * -0x54fa0000;
    iVar21 = iVar31 * -0x54fa + (iVar18 >> 0x10) >> 0x10;
    iVar11 = uVar35 * -0xab6;
    if (~uVar29 <= uVar32) {
      iVar21 = iVar21 + 1;
    }
    iVar10 = uVar35 * -0x109c;
    iVar14 = (int)((uVar29 + uVar32 >> 0x1d |
                   (iVar21 + iVar33 + iVar4 + iVar44 + iVar16 + iVar8 + iVar3 + iVar14 + (iVar38 *
                                                  -0x1d4 + (iVar48 >> 0x10) >> 0x10) + iVar51) * 8)
                  + 1) >> 1;
    iVar3 = (uStack000000b4 & 0xffff) * -0x2ff;
    if (iVar14 < param_9) {
      iVar14 = param_9;
    }
    iVar4 = (uStack000000b4 & 0xffff) * 0x2803;
    iVar38 = 0x7fff;
    if (iVar14 < 0x8000) {
      iVar38 = iVar14;
    }
    *(short *)(param_7 + -2) = (short)iVar38;
    uVar29 = iVar2 + iVar17 * -0x1830000;
    iVar14 = (uVar9 & 0xffff) * 0x2803;
    uVar32 = uVar40 + uVar29;
    if (~uVar40 <= uVar29) {
      iVar26 = iVar26 + 1;
    }
    uVar29 = iVar53 + iVar43 * 0x1b10000;
    iVar38 = iVar43 * 0x1b1 + (iVar53 >> 0x10) >> 0x10;
    uVar40 = uVar29 + uVar32;
    if (~uVar29 <= uVar32) {
      iVar38 = iVar38 + 1;
    }
    uVar29 = iStack000000a8 + iVar36 * -0x20b0000;
    iVar8 = iVar36 * -0x20b + (iStack000000a8 >> 0x10) >> 0x10;
    uVar32 = uVar29 + uVar40;
    if (~uVar29 <= uVar40) {
      iVar8 = iVar8 + 1;
    }
    uVar40 = iVar49 + iVar24 * -0x109c0000;
    iVar33 = iVar24 * -0x109c + (iVar49 >> 0x10) >> 0x10;
    uVar29 = uVar40 + uVar32;
    if (~uVar40 <= uVar32) {
      iVar33 = iVar33 + 1;
    }
    uVar32 = iVar11 + iVar19 * -0xab60000;
    iVar44 = (int)-uVar25 >> 0x10;
    iVar51 = iVar19 * -0xab6 + (iVar11 >> 0x10) >> 0x10;
    if (~uVar32 <= uVar29) {
      iVar51 = iVar51 + 1;
    }
    uVar29 = uVar29 + uVar32;
    iVar36 = (-uVar25 & 0xffff) * -0x9022;
    uVar32 = iVar52 + ((int)uVar5 >> 0x10) * -0x5a0000;
    uVar40 = iVar4 + iVar37 * 0x28030000;
    uVar15 = iVar22 + iVar43 * -0x20b0000;
    iVar4 = iVar37 * 0x2803 + (iVar4 >> 0x10) >> 0x10;
    iVar43 = iVar43 * -0x20b + (iVar22 >> 0x10) >> 0x10;
    if (~uVar40 <= uVar29) {
      iVar4 = iVar4 + 1;
    }
    iVar21 = (uVar25 & 0xffff) * -0x63eb;
    uVar29 = uVar29 + uVar40;
    uVar40 = uVar7 & 0xffff;
    iVar48 = (int)uVar7 >> 0x10;
    if (~uVar42 <= uVar32) {
      iVar41 = iVar41 + 1;
    }
    uVar32 = uVar32 + uVar42;
    uVar46 = iVar56 + ((int)uVar46 >> 0x10) * 0x1b10000;
    iVar16 = iStack000000ac + (iVar56 >> 0x10) >> 0x10;
    uVar42 = iVar50 + ((int)uVar6 >> 0x10) * -0xab60000;
    iVar11 = ((int)uVar6 >> 0x10) * -0xab6 + (iVar50 >> 0x10) >> 0x10;
    uVar6 = uStack000000b0 * -0x2ff + iVar45 * -0x2ff0000;
    iVar22 = iVar45 * -0x2ff + ((int)(uStack000000b0 * -0x2ff) >> 0x10) >> 0x10;
    iVar45 = uVar40 * -0x9022;
    iVar53 = uVar40 * -0x63eb;
    uVar40 = uVar15 + uVar32;
    uVar34 = uVar6 + uVar29;
    if (~uVar15 <= uVar32) {
      iVar43 = iVar43 + 1;
    }
    uVar32 = iVar10 + iVar19 * -0x109c0000;
    uVar15 = uVar46 + uVar40;
    if (~uVar46 <= uVar40) {
      iVar16 = iVar16 + 1;
    }
    iVar10 = iVar19 * -0x109c + (iVar10 >> 0x10) >> 0x10;
    if (~uVar42 <= uVar15) {
      iVar11 = iVar11 + 1;
    }
    uVar46 = iVar3 + iVar37 * -0x2ff0000;
    uVar15 = uVar15 + uVar42;
    iVar3 = iVar37 * -0x2ff + (iVar3 >> 0x10) >> 0x10;
    uVar42 = iVar14 + ((int)uVar9 >> 0x10) * 0x28030000;
    iVar54 = ((int)uVar9 >> 0x10) * 0x2803 + (iVar14 >> 0x10) >> 0x10;
    uVar40 = uVar32 + uVar15;
    uVar9 = iVar36 + iVar44 * 0x6fde0000;
    iVar14 = ((int)uVar25 >> 0x10) * -0x63eb + (iVar21 >> 0x10) >> 0x10;
    iVar44 = iVar44 * -0x9022 + (iVar36 >> 0x10) >> 0x10;
    uVar25 = iVar21 + ((int)uVar25 >> 0x10) * -0x63eb0000;
    uVar35 = iVar53 + iVar48 * -0x63eb0000;
    if (~uVar32 <= uVar15) {
      iVar10 = iVar10 + 1;
    }
    iVar36 = (int)*(uint *)(param_5 + 0x42c) >> 0x10;
    uVar15 = *(uint *)(param_5 + 0x42c) & 0xffff;
    uVar32 = uVar46 + uVar40;
    if (~uVar46 <= uVar40) {
      iVar3 = iVar3 + 1;
    }
    iVar21 = iVar48 * -0x9022 + (iVar45 >> 0x10) >> 0x10;
    uVar46 = *(uint *)(param_5 + 0x450);
    uVar40 = uVar42 + uVar32;
    uVar20 = uVar40 + uVar25;
    uVar7 = iVar45 + iVar48 * 0x6fde0000;
    iVar45 = iVar48 * -0x63eb + (iVar53 >> 0x10) >> 0x10;
    if (~uVar6 <= uVar29) {
      iVar22 = iVar22 + 1;
    }
    uVar29 = *(uint *)(param_5 + 0x510);
    if (~uVar25 <= uVar40) {
      iVar14 = iVar14 + 1;
    }
    if (~uVar42 <= uVar32) {
      iVar54 = iVar54 + 1;
    }
    uVar25 = uVar34 + uVar9;
    iVar48 = (int)*(uint *)(param_5 + 0x52c) >> 0x10;
    if (~uVar9 <= uVar34) {
      iVar44 = iVar44 + 1;
    }
    uVar32 = *(uint *)(param_5 + 0x52c) & 0xffff;
    uVar42 = *(uint *)(param_5 + 0x46c);
    if (~uVar35 <= uVar25) {
      iVar45 = iVar45 + 1;
    }
    if (~uVar7 <= uVar20) {
      iVar21 = iVar21 + 1;
    }
    iVar53 = (int)uVar47 >> 0x10;
    iVar41 = (int)((uVar7 + uVar20 >> 0x1d |
                   (iVar14 + iVar54 + iVar3 + iVar10 + iVar11 + iVar16 + iVar43 + iVar41 + (((int)
                                                  uVar5 >> 0x10) * -0x5a + (iVar52 >> 0x10) >> 0x10)
                   + iVar21) * 8) + 1) >> 1;
    iVar11 = uVar15 * -299;
    uVar40 = *(uint *)(param_5 + 0x4ec);
    uVar47 = *(uint *)(param_5 + 0x490);
    uVar6 = *(uint *)(param_5 + 0x524);
    iVar10 = (uVar30 & 0xffff) * -299;
    iVar3 = uVar15 * -0x91;
    iVar52 = (int)*(uint *)(param_5 + 0x4e4) >> 0x10;
    uVar5 = *(uint *)(param_5 + 0x4a4);
    iVar43 = uVar32 * 0x2f;
    iVar21 = (int)-uVar46 >> 0x10;
    iVar4 = (int)((uVar35 + uVar25 >> 0x1d |
                  (iVar44 + iVar22 + iVar51 + iVar33 + iVar8 + iVar38 + iVar26 + (iVar17 * -0x183 +
                                                                                  (iVar2 >> 0x10) >>
                                                                                 0x10) + iVar4 +
                  iVar45) * 8) + 1) >> 1;
    iVar14 = (uVar39 & 0xffff) * -0x91;
    iVar33 = (*(uint *)(param_5 + 0x4e4) & 0xffff) * 0xefe;
    iVar45 = (-uVar46 & 0xffff) * -0x1a8;
    uVar25 = *(uint *)(param_5 + 0x4d0);
    iVar26 = (uVar29 & 0xffff) * -0xd0e;
    iVar8 = uVar32 * -0x1a8;
    uVar30 = *(uint *)(param_5 + 0x464);
    iVar38 = (uVar46 & 0xffff) * 0x2f;
    if (iVar4 < param_9) {
      iVar4 = param_9;
    }
    if (iVar41 < param_9) {
      iVar41 = param_9;
    }
    if (0x7ffe < iVar4) {
      iVar4 = 0x7fff;
    }
    iVar44 = (int)-uVar29 >> 0x10;
    *(short *)(param_7 + -4) = (short)iVar4;
    if (0x7ffe < iVar41) {
      iVar41 = 0x7fff;
    }
    uVar32 = iVar14 + ((int)uVar39 >> 0x10) * -0x910000;
    *(short *)(param_7 + -0xc) = (short)iVar41;
    iVar4 = (-uVar29 & 0xffff) * -0x1049;
    uVar9 = iVar10 + iVar53 * -0x12b0000;
    uVar15 = iVar3 + iVar36 * -0x910000;
    iVar3 = iVar36 * -0x91 + (iVar3 >> 0x10) >> 0x10;
    uVar34 = uVar9 + uVar15;
    if (~uVar15 <= uVar9) {
      iVar3 = iVar3 + 1;
    }
    iVar41 = (int)uVar42 >> 0x10;
    uVar42 = uVar42 & 0xffff;
    uVar9 = iVar11 + iVar36 * -0x12b0000;
    _uStack00000090 = *(uint *)(param_5 + 0x424);
    iVar51 = iVar36 * -299 + (iVar11 >> 0x10) >> 0x10;
    if (~uVar9 <= uVar32) {
      iVar51 = iVar51 + 1;
    }
    uVar32 = uVar32 + uVar9;
    uVar9 = iVar8 + iVar48 * -0x1a80000;
    iVar8 = iVar48 * -0x1a8 + (iVar8 >> 0x10) >> 0x10;
    uVar15 = uVar9 + uVar32;
    if (~uVar9 <= uVar32) {
      iVar8 = iVar8 + 1;
    }
    iVar2 = (int)uVar40 >> 0x10;
    uVar40 = uVar40 & 0xffff;
    iVar11 = uVar42 * -0x1049;
    iVar16 = uVar42 * -0xd0e;
    uVar42 = iVar38 + ((int)uVar46 >> 0x10) * 0x2f0000;
    iVar36 = (int)-uVar47 >> 0x10;
    iVar38 = ((int)uVar46 >> 0x10) * 0x2f + (iVar38 >> 0x10) >> 0x10;
    if (~uVar42 <= uVar15) {
      iVar38 = iVar38 + 1;
    }
    uVar42 = uVar42 + uVar15;
    iVar22 = (-uVar47 & 0xffff) * 0x509;
    uVar46 = iVar26 + ((int)uVar29 >> 0x10) * -0xd0e0000;
    iVar26 = ((int)uVar29 >> 0x10) * -0xd0e + (iVar26 >> 0x10) >> 0x10;
    uStack0000009c = uVar6 & 0xffff;
    if (~uVar46 <= uVar42) {
      iVar26 = iVar26 + 1;
    }
    uVar46 = uVar46 + uVar42;
    iVar23 = (int)uVar6 >> 0x10;
    iVar55 = (uVar47 & 0xffff) * 0x1abd;
    uStack000000a0 = uVar30 & 0xffff;
    iVar54 = (int)uVar30 >> 0x10;
    uVar29 = iVar11 + iVar41 * -0x10490000;
    iVar11 = iVar41 * -0x1049 + (iVar11 >> 0x10) >> 0x10;
    iVar17 = (int)uVar5 >> 0x10;
    uVar30 = uVar29 + uVar46;
    if (~uVar29 <= uVar46) {
      iVar11 = iVar11 + 1;
    }
    param_39 = iVar17 * -0x7e39;
    iVar12 = uVar40 * 0x1abd;
    iVar56 = uVar40 * 0x509;
    iVar49 = (uVar5 & 0xffff) * -0x7e39;
    uVar29 = iVar56 + iVar2 * 0x5090000;
    uVar46 = iVar43 + iVar48 * 0x2f0000;
    iVar24 = iVar2 * 0x509 + (iVar56 >> 0x10) >> 0x10;
    iVar56 = (int)-uVar25 >> 0x10;
    iStack00000094 = iVar48 * 0x2f + (iVar43 >> 0x10) >> 0x10;
    uVar42 = uVar29 + uVar30;
    if (~uVar29 <= uVar30) {
      iVar24 = iVar24 + 1;
    }
    uVar29 = iVar55 + ((int)uVar47 >> 0x10) * 0x1abd0000;
    iVar43 = ((int)uVar47 >> 0x10) * 0x1abd + (iVar55 >> 0x10) >> 0x10;
    uVar30 = uVar29 + uVar42;
    if (~uVar29 <= uVar42) {
      iVar43 = iVar43 + 1;
    }
    param_37 = (-uVar25 & 0xffff) * -0x8877;
    iVar48 = (uVar25 & 0xffff) * -0x71de;
    uVar32 = *(uint *)(param_5 + 0x4ac) & 0xffff;
    uVar29 = iVar48 + ((int)uVar25 >> 0x10) * -0x71de0000;
    iVar55 = (int)*(uint *)(param_5 + 0x4ac) >> 0x10;
    iVar48 = ((int)uVar25 >> 0x10) * -0x71de + (iVar48 >> 0x10) >> 0x10;
    uVar42 = iVar45 + iVar21 * -0x1a80000;
    iVar45 = iVar21 * -0x1a8 + (iVar45 >> 0x10) >> 0x10;
    uVar40 = iVar33 + iVar52 * 0xefe0000;
    uVar25 = uVar30 + uVar29;
    if (~uVar29 <= uVar30) {
      iVar48 = iVar48 + 1;
    }
    iStack00000098 = (iVar33 >> 0x10) + iVar52 * 0xefe >> 0x10;
    iVar33 = uVar32 * -0x8877;
    iVar21 = uVar32 * -0x71de;
    uVar29 = iVar33 + iVar55 * 0x77890000;
    param_25 = iVar55 * -0x8877 + (iVar33 >> 0x10) >> 0x10;
    uVar32 = iVar4 + iVar44 * -0x10490000;
    iVar4 = iVar44 * -0x1049 + (iVar4 >> 0x10) >> 0x10;
    uVar30 = iVar16 + iVar41 * -0xd0e0000;
    iVar33 = iVar41 * -0xd0e + (iVar16 >> 0x10) >> 0x10;
    if (~uVar29 <= uVar25) {
      param_25 = param_25 + 1;
    }
    iVar41 = (_uStack00000090 & 0xffff) * -0xd8;
    iVar44 = iStack00000094;
    if (~uVar46 <= uVar34) {
      iVar44 = iStack00000094 + 1;
    }
    uVar34 = uVar34 + uVar46;
    uVar47 = iVar12 + iVar2 * 0x1abd0000;
    iVar2 = iVar2 * 0x1abd + (iVar12 >> 0x10) >> 0x10;
    uVar46 = uVar42 + uVar34;
    if (~uVar42 <= uVar34) {
      iVar45 = iVar45 + 1;
    }
    uVar42 = iVar22 + iVar36 * 0x5090000;
    iVar36 = iVar36 * 0x509 + (iVar22 >> 0x10) >> 0x10;
    uVar5 = uVar32 + uVar46;
    if (~uVar32 <= uVar46) {
      iVar4 = iVar4 + 1;
    }
    uVar15 = iVar49 + iVar17 * -0x7e390000;
    uVar35 = uStack0000009c * -0xed + iVar23 * -0xed0000;
    param_26 = param_39 + (iVar49 >> 0x10) >> 0x10;
    uVar32 = uStack000000a0 * -0xf01 + iVar54 * -0xf010000;
    uVar9 = param_37 + iVar56 * 0x77890000;
    iVar52 = iVar54 * -0xf01 + ((int)(uStack000000a0 * -0xf01) >> 0x10) >> 0x10;
    iVar16 = iVar56 * -0x8877 + (param_37 >> 0x10) >> 0x10;
    uVar6 = iVar21 + iVar55 * -0x71de0000;
    uVar46 = iVar41 + ((int)_uStack00000090 >> 0x10) * -0xd80000;
    param_12 = iVar55 * -0x71de + (iVar21 >> 0x10) >> 0x10;
    iVar41 = ((int)_uStack00000090 >> 0x10) * -0xd8 + (iVar41 >> 0x10) >> 0x10;
    uVar34 = uVar5 + uVar30;
    if (~uVar30 <= uVar5) {
      iVar33 = iVar33 + 1;
    }
    iVar21 = iStack00000098;
    if (~uVar40 <= uVar35) {
      iVar21 = iStack00000098 + 1;
    }
    uVar35 = uVar35 + uVar40;
    uVar30 = uVar47 + uVar34;
    if (~uVar47 <= uVar34) {
      iVar2 = iVar2 + 1;
    }
    uVar47 = uVar42 + uVar30;
    uVar40 = uVar15 + uVar35;
    if (~uVar42 <= uVar30) {
      iVar36 = iVar36 + 1;
    }
    iVar22 = param_26;
    if (~uVar15 <= uVar35) {
      iVar22 = param_26 + 1;
    }
    uVar30 = uVar9 + uVar47;
    if (~uVar9 <= uVar47) {
      iVar16 = iVar16 + 1;
    }
    if (~uVar32 <= uVar40) {
      iVar52 = iVar52 + 1;
    }
    uVar32 = uVar32 + uVar40;
    if (~uVar46 <= uVar32) {
      iVar41 = iVar41 + 1;
    }
    iVar54 = param_12;
    if (~uVar6 <= uVar30) {
      iVar54 = param_12 + 1;
    }
    iVar4 = (int)((uVar6 + uVar30 >> 0x1d |
                  (iVar4 + iVar45 + iVar44 + iVar3 + (iVar53 * -299 + (iVar10 >> 0x10) >> 0x10) +
                   iVar33 + iVar2 + iVar36 + iVar16 + iVar54) * 8) + 1) >> 1;
    iVar3 = (int)((uVar46 + uVar32 >> 0x1d |
                  (iVar52 + iVar21 + (iVar23 * -0xed + ((int)(uStack0000009c * -0xed) >> 0x10) >>
                                     0x10) + iVar22 + iVar41) * 8) + 1) >> 1;
    iVar14 = (int)((uVar29 + uVar25 >> 0x1d |
                   (param_25 +
                   iVar48 + iVar26 + iVar38 + iVar8 + iVar51 + (((int)uVar39 >> 0x10) * -0x91 +
                                                                (iVar14 >> 0x10) >> 0x10) + iVar11 +
                            iVar24 + iVar43) * 8) + 1) >> 1;
    if (iVar14 < param_9) {
      iVar14 = param_9;
    }
    if (iVar4 < param_9) {
      iVar4 = param_9;
    }
    if (iVar3 < param_9) {
      iVar3 = param_9;
    }
    if (0x7ffe < iVar14) {
      iVar14 = 0x7fff;
    }
    if (0x7ffe < iVar4) {
      iVar4 = 0x7fff;
    }
    *(short *)(param_7 + -6) = (short)iVar4;
    if (0x7ffe < iVar3) {
      iVar3 = 0x7fff;
    }
    *(short *)(param_7 + -10) = (short)iVar14;
    *(short *)(param_7 + -8) = (short)iVar3;
    if (in_stack_000000bc <= param_23) break;
    uVar30 = -*(int *)(param_5 + 0x45c) - *(int *)(param_5 + 0x55c);
    uVar29 = *(int *)(param_5 + 0x53c) - *(int *)(param_5 + 0x47c);
    uVar25 = -*(int *)(param_5 + 0x49c) - *(int *)(param_5 + 0x51c);
    iVar8 = (int)uVar30 >> 0x10;
    uVar42 = uVar29 & 0xffff;
    uVar30 = uVar30 & 0xffff;
    iVar43 = (int)uVar29 >> 0x10;
    iVar4 = (int)uVar25 >> 0x10;
    uVar25 = uVar25 & 0xffff;
    uVar29 = *(int *)(param_5 + 0x4fc) - *(int *)(param_5 + 0x4bc);
    iVar3 = (int)uVar29 >> 0x10;
    uVar29 = uVar29 & 0xffff;
    uVar46 = uVar42 * 0xfa34;
    iVar14 = iVar43 * 0xfa34 - uVar42;
    uVar32 = uVar30 * 0xfdf1;
    iVar45 = iVar8 * 0xfdf1 - uVar30;
    uVar42 = *(int *)(param_6 + 0x24) - *(int *)(param_6 + 0x38);
    uVar40 = uVar25 * 0xf2c0;
    iVar26 = (int)uVar42 >> 0x10;
    uVar42 = uVar42 & 0xffff;
    param_40 = *(uint *)(param_5 + 0x540);
    iVar48 = *(int *)(param_6 + 0x38) + *(int *)(param_6 + 0x24);
    param_19 = *(int *)(param_6 + 0x20) - *(int *)(param_6 + 0x3c);
    uVar39 = uVar29 * 0xba5e;
    iVar36 = *(int *)(param_6 + 0x28) + *(int *)(param_6 + 0x34);
    param_14 = *(int *)(param_6 + 0x28) - *(int *)(param_6 + 0x34);
    iVar44 = iVar4 * 0xf2c0 - uVar25;
    iVar51 = in_stack_000000b8 * (-*(int *)(param_5 + 0x4dc) >> 0x10);
    uVar25 = uVar32 + iVar45 * 0x10000;
    param_22 = iVar48 + iVar36;
    iVar41 = in_stack_000000b8 * (-*(int *)(param_5 + 0x4dc) & 0xffffU);
    unaff_r5 = (int)param_19 >> 0x10;
    param_19 = param_19 & 0xffff;
    param_21 = *(int *)(param_6 + 0x20) + *(int *)(param_6 + 0x3c);
    param_13 = (int)param_14 >> 0x10;
    param_14 = param_14 & 0xffff;
    param_16 = *(int *)(param_6 + 0x2c) - *(int *)(param_6 + 0x30);
    iVar38 = *(int *)(param_6 + 0x2c) + *(int *)(param_6 + 0x30);
    iVar33 = iVar3 * 0xba5e - uVar29;
    param_20 = iVar48 - iVar36;
    uVar29 = uVar46 + iVar14 * 0x10000;
    param_15 = (int)param_16 >> 0x10;
    param_16 = param_16 & 0xffff;
    param_34 = iVar26 * 0x471c;
    uVar30 = uVar29 + uVar25;
    iVar43 = ((int)(iVar14 + (uVar46 >> 0x10)) >> 0x10) - iVar43;
    param_27 = (int)param_20 >> 0x10;
    param_20 = param_20 & 0xffff;
    if (~uVar29 <= uVar25) {
      iVar43 = iVar43 + 1;
    }
    uVar29 = uVar40 + iVar44 * 0x10000;
    param_35 = uVar42 * 0x471c;
    iVar4 = ((int)(iVar44 + (uVar40 >> 0x10)) >> 0x10) - iVar4;
    uVar25 = uVar29 + uVar30;
    if (~uVar29 <= uVar30) {
      iVar4 = iVar4 + 1;
    }
    uVar29 = uVar39 + iVar33 * 0x10000;
    iVar3 = ((int)(iVar33 + (uVar39 >> 0x10)) >> 0x10) - iVar3;
    uVar30 = uVar29 + uVar25;
    param_1 = param_8 * param_13;
    if (~uVar29 <= uVar25) {
      iVar3 = iVar3 + 1;
    }
    unaff_r6 = param_8 * param_14;
    param_38 = iVar26 * 0x18f8;
    param_23 = param_23 + 1;
    param_28 = uVar42 * 0x18f8;
    uVar29 = iVar41 + iVar51 * 0x10000;
    param_4 = iVar51 + (iVar41 >> 0x10) >> 0x10;
    param_6 = param_6 + 0x40;
    param_30 = param_11 * uVar42;
    param_29 = param_11 * iVar26;
    if (~uVar29 <= uVar30) {
      param_4 = param_4 + 1;
    }
    param_4 = iVar3 + (((int)(iVar45 + (uVar32 >> 0x10)) >> 0x10) - iVar8) + iVar43 + iVar4 +
              param_4;
    unaff_r8 = uVar29 + uVar30 >> 0x1d;
    uVar25 = uVar42 * 0x7d8a + iVar26 * 0x7d8a0000;
    uVar29 = param_17 * param_19 + param_17 * unaff_r5 * 0x10000;
    unaff_r10 = param_17 * unaff_r5 + ((int)(param_17 * param_19) >> 0x10);
    unaff_r4 = param_11 * param_15;
    uVar30 = param_21 - iVar38;
    param_21 = param_21 + iVar38;
    param_36 = uVar30 & 0xffff;
    param_24 = (int)uVar30 >> 0x10;
    unaff_r11 = iVar26 * 0x7d8a + ((int)(uVar42 * 0x7d8a) >> 0x10) >> 0x10;
    unaff_r9 = param_11 * param_16;
    uVar30 = ~uVar25;
    in_r12 = uVar25 + uVar29;
    in_CY = uVar29 <= uVar30;
    in_ZR = uVar30 == uVar29;
    unaff_r7 = param_11;
    unaff_lr = param_8;
    param_5 = param_5 + 0x20;
    param_7 = param_7 + 0x10;
    param_10 = unaff_r5;
  }
  if (in_stack_000000cc != *in_stack_000000c4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  memmove((void *)(in_stack_000000c0 + 0x420),(void *)(in_stack_000000c0 + param_23 * 0x20 + 0x420),
          0x120);
  return;
}
