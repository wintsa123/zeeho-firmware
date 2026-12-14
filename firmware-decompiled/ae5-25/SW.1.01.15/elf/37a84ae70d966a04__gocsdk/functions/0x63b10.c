// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、FloatVectorMult、FloatVectorMultiplyAccumulate、VectorGetElement、VectorMultiply，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00063b10
// 地址：0x63b10
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00063b10(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6,uint param_7,undefined4 param_8,uint param_9,undefined4 param_10
                 ,int param_11,int param_12,int param_13,int param_14,undefined4 param_15,
                 undefined4 param_16,undefined4 param_17,undefined4 param_18)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [12];
  undefined1 (*pauVar10) [16];
  float *pfVar11;
  uint *puVar12;
  int iVar13;
  undefined1 (*pauVar14) [16];
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined8 *puVar18;
  float fVar19;
  int iVar20;
  int iVar21;
  undefined8 *puVar22;
  undefined4 *puVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  undefined1 *puVar27;
  undefined1 (*pauVar28) [16];
  float fVar29;
  undefined1 uVar30;
  undefined4 *puVar31;
  longlong lVar32;
  float fVar33;
  float fVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  float fVar37;
  ulonglong in_d4;
  float fVar38;
  undefined1 in_q3 [16];
  undefined1 auVar41 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar42 [16];
  ulonglong uVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined8 uVar46;
  undefined8 uVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  ulonglong uVar52;
  ulonglong uVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined8 uVar56;
  undefined8 uVar57;
  undefined1 auStack_118 [4];
  int local_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined8 local_a0;
  undefined8 local_98;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_6c;

  puVar27 = auStack_118;
  local_88 = param_13;
  local_90 = param_14;
  local_8c = param_12;
  piVar24 = &__stack_chk_guard;
  local_80 = param_18;
  local_6c = __stack_chk_guard;
  if (*(int *)(param_11 + 0xdc00) == 0) {
    pfVar11 = (float *)(WebRtcAec_kNormalSmoothingCoefficients +
                       (*(int *)(param_11 + 0xd8a0) + -1) * 8);
  }
  else {
    pfVar11 = (float *)(WebRtcAec_kExtendedSmoothingCoefficients +
                       (*(int *)(param_11 + 0xd8a0) + -1) * 8);
  }
  puVar23 = (undefined4 *)(param_11 + 0x8e44);
  iVar13 = 0;
  local_110 = 0;
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_7c = puVar23;
  local_78 = param_16;
  local_100 = 0;
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_84 = 0x41700000;
  local_74 = param_17;
  local_a0 = 0x4170000041700000;
  local_98 = 0x4170000041700000;
  local_114 = param_11 + 0xd000;
  do {
    pauVar10 = (undefined1 (*) [16])(param_14 + iVar13);
    iVar16 = iVar13 + 0x104;
    auVar48 = *(undefined1 (*) [16])(param_12 + iVar13);
    FloatVectorMult(auVar48,auVar48,2,0x20);
    uVar56 = *(undefined8 *)*pauVar10;
    uVar57 = *(undefined8 *)(*pauVar10 + 8);
    pauVar14 = (undefined1 (*) [16])(param_11 + iVar13 + 0xd458);
    auVar45 = *(undefined1 (*) [16])(param_14 + iVar16);
    FloatVectorMult(*pauVar10,*pauVar10,2,0x20);
    auVar42 = *(undefined1 (*) [16])(param_13 + iVar13);
    fVar19 = *pfVar11;
    auVar50 = *(undefined1 (*) [16])(param_12 + iVar16);
    pauVar28 = (undefined1 (*) [16])(param_11 + iVar13 + 0xd55c);
    auVar49 = FloatVectorMultiplyAccumulate(auVar50,auVar50,2,0x10);
    puVar17 = puVar23 + 0x82;
    FloatVectorMult(auVar42,auVar42,2,0x20);
    auVar51 = *(undefined1 (*) [16])(param_13 + iVar16);
    iVar16 = iVar13 + 0xd354;
    iVar13 = iVar13 + 0x10;
    auVar54 = FloatVectorMultiplyAccumulate(auVar45,auVar45,2,0x10);
    pauVar10 = (undefined1 (*) [16])(param_11 + iVar16);
    uVar52 = *(ulonglong *)(puVar27 + 0x48) & 0xffffffffffff0000 | (ulonglong)(uint)fVar19 & 0xffff;
    uVar30 = iVar13 == 0x100;
    auVar44 = FloatVectorMultiplyAccumulate(auVar51,auVar51,2,0x10);
    *(longlong *)(puVar27 + 0x28) = auVar48._0_8_;
    *(longlong *)(puVar27 + 0x30) = auVar48._8_8_;
    uVar53 = *(ulonglong *)(puVar27 + 0x50) & 0xffffffffffff0000 | (ulonglong)(uint)fVar19 & 0xffff;
    uVar35 = VectorGetElement(uVar52,0,4,0);
    VectorMultiply(*pauVar14,uVar35,4);
    uVar43 = *(ulonglong *)(puVar27 + 0x58) & 0xffffffffffff0000 | (ulonglong)(uint)fVar19 & 0xffff;
    fVar19 = pfVar11[1];
    auVar55 = FloatVectorMax(auVar54,*(undefined1 (*) [16])(puVar27 + 0x78),2,0x20);
    *(longlong *)(puVar27 + 0x38) = auVar49._0_8_;
    *(longlong *)(puVar27 + 0x40) = auVar49._8_8_;
    auVar48 = *pauVar28;
    *(ulonglong *)(puVar27 + 0x48) = uVar52;
    uVar35 = VectorGetElement(uVar53,0,4,0);
    VectorMultiply(auVar48,uVar35,4);
    *(ulonglong *)(puVar27 + 0x50) = uVar53;
    uVar52 = *(ulonglong *)(puVar27 + 0x60) & 0xffffffffffff0000 | (ulonglong)(uint)fVar19 & 0xffff;
    uVar35 = VectorGetElement(uVar52,0,4,0);
    auVar54 = FloatVectorMultiplyAccumulate(auVar44,uVar35,2,0x20);
    uVar53 = *(ulonglong *)(puVar27 + 0x68) & 0xffffffffffff0000 | (ulonglong)(uint)fVar19 & 0xffff;
    uVar35 = VectorGetElement(uVar43,0,4,0);
    VectorMultiply(*pauVar10,uVar35,4);
    *(ulonglong *)(puVar27 + 0x58) = uVar43;
    uVar35 = VectorGetElement(uVar53,0,4,0);
    auVar49 = FloatVectorMultiplyAccumulate(*(undefined1 (*) [16])(puVar27 + 0x38),uVar35,2,0x20);
    uVar43 = *(ulonglong *)(puVar27 + 0x70) & 0xffffffffffff0000 | (ulonglong)(uint)fVar19 & 0xffff;
    *(ulonglong *)(puVar27 + 0x60) = uVar52;
    uVar35 = VectorGetElement(uVar43,0,4,0);
    auVar55 = FloatVectorMultiplyAccumulate(auVar55,uVar35,2,0x20);
    *(ulonglong *)(puVar27 + 0x68) = uVar53;
    auVar48 = *(undefined1 (*) [16])(puVar27 + 0x28);
    *(ulonglong *)(puVar27 + 0x70) = uVar43;
    FloatVectorMult(auVar42,auVar48,2,0x20);
    auVar44 = *(undefined1 (*) [16])(puVar27 + 8);
    *(longlong *)*pauVar14 = auVar54._0_8_;
    *(longlong *)(*pauVar14 + 8) = auVar54._8_8_;
    auVar44 = FloatVectorAdd(auVar44,auVar54,2);
    *(longlong *)*pauVar28 = auVar49._0_8_;
    *(longlong *)(*pauVar28 + 8) = auVar49._8_8_;
    auVar54 = FloatVectorMultiplyAccumulate(auVar51,auVar50,2,0x10);
    *(longlong *)*pauVar10 = auVar55._0_8_;
    *(longlong *)(*pauVar10 + 8) = auVar55._8_8_;
    FloatVectorMult(auVar42,auVar50,2,0x20);
    *(longlong *)(puVar27 + 8) = auVar44._0_8_;
    *(longlong *)(puVar27 + 0x10) = auVar44._8_8_;
    fVar29 = *pfVar11;
    fVar19 = pfVar11[1];
    auVar50 = FloatVectorAdd(*(undefined1 (*) [16])(puVar27 + 0x18),auVar49,2);
    puVar1 = (undefined4 *)0x3c0;
    puVar2 = (undefined4 *)0x3d0;
    lVar32 = 2;
    puVar31 = puVar23;
    while( true ) {
      *puVar1 = *puVar31;
      puVar31 = puVar31 + 1;
      *puVar2 = *puVar31;
      puVar31 = puVar31 + 1;
      lVar32 = lVar32 + -1;
      if (lVar32 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    }
    puVar1 = (undefined4 *)0x3c8;
    puVar2 = (undefined4 *)0x3d8;
    lVar32 = 2;
    while( true ) {
      *puVar1 = *puVar31;
      puVar31 = puVar31 + 1;
      *puVar2 = *puVar31;
      puVar31 = puVar31 + 1;
      lVar32 = lVar32 + -1;
      if (lVar32 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    }
    auVar48 = FloatVectorMultiplySubtract(auVar51,auVar48,2,0x10);
    uVar43 = CONCAT44(param_10,param_9) & 0xffffffffffff0000;
    param_9 = (uint)uVar43 | (uint)fVar19 & 0xffff;
    param_10 = (undefined4)(uVar43 >> 0x20);
    in_d4 = in_d4 & 0xffffffffffff0000 | (ulonglong)(uint)fVar19 & 0xffff;
    uVar43 = in_q3._0_8_;
    in_q3._8_8_ = in_q3._8_8_ & 0xffffffffffff0000 | (ulonglong)(uint)fVar29 & 0xffff;
    in_q3._0_8_ = uVar43 & 0xffffffffffff0000 | (ulonglong)(uint)fVar29 & 0xffff;
    *(longlong *)(puVar27 + 0x18) = auVar50._0_8_;
    *(longlong *)(puVar27 + 0x20) = auVar50._8_8_;
    uVar35 = VectorGetElement(in_q3._0_8_,0,4,0);
    VectorMultiply(auVar55,uVar35,4);
    uVar35 = VectorGetElement(in_q3._8_8_,0,4,0);
    VectorMultiply(auVar44,uVar35,4);
    uVar35 = VectorGetElement(in_d4,0,4,0);
    auVar50 = FloatVectorMultiplyAccumulate(auVar48,uVar35,2,0x20);
    uVar35 = VectorGetElement(CONCAT44(param_10,param_9),0,4,0);
    auVar44 = FloatVectorMultiplyAccumulate(auVar54,uVar35,2,0x20);
    auVar48._8_8_ = uVar57;
    auVar48._0_8_ = uVar56;
    FloatVectorMult(auVar42,auVar48,2,0x20);
    FloatVectorMult(auVar42,auVar45,2,0x20);
    puVar1 = (undefined4 *)0x3c0;
    puVar2 = (undefined4 *)0x3d0;
    lVar32 = 2;
    puVar31 = puVar23;
    while( true ) {
      *puVar31 = *puVar1;
      puVar31[1] = *puVar2;
      puVar31 = puVar31 + 2;
      lVar32 = lVar32 + -1;
      if (lVar32 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    }
    puVar1 = (undefined4 *)0x3c8;
    puVar2 = (undefined4 *)0x3d8;
    lVar32 = 2;
    while( true ) {
      *puVar31 = *puVar1;
      puVar31[1] = *puVar2;
      puVar31 = puVar31 + 2;
      lVar32 = lVar32 + -1;
      if (lVar32 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    }
    puVar23 = puVar23 + 8;
    fVar29 = *pfVar11;
    fVar19 = pfVar11[1];
    auVar48 = FloatVectorMultiplyAccumulate(auVar51,auVar45,2,0x10);
    puVar1 = (undefined4 *)0x3c0;
    puVar2 = (undefined4 *)0x3d0;
    lVar32 = 2;
    puVar31 = puVar17;
    while( true ) {
      *puVar1 = *puVar31;
      puVar31 = puVar31 + 1;
      *puVar2 = *puVar31;
      puVar31 = puVar31 + 1;
      lVar32 = lVar32 + -1;
      if (lVar32 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    }
    puVar1 = (undefined4 *)0x3c8;
    puVar2 = (undefined4 *)0x3d8;
    lVar32 = 2;
    while( true ) {
      *puVar1 = *puVar31;
      puVar31 = puVar31 + 1;
      *puVar2 = *puVar31;
      puVar31 = puVar31 + 1;
      lVar32 = lVar32 + -1;
      if (lVar32 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    }
    auVar45._8_8_ = uVar57;
    auVar45._0_8_ = uVar56;
    auVar45 = FloatVectorMultiplySubtract(auVar51,auVar45,2,0x10);
    uVar43 = CONCAT44(param_8,param_7) & 0xffffffffffff0000;
    param_7 = (uint)uVar43 | (uint)fVar29 & 0xffff;
    param_8 = (undefined4)(uVar43 >> 0x20);
    uVar43 = CONCAT44(param_6,param_5) & 0xffffffffffff0000;
    param_5 = (uint)uVar43 | (uint)fVar29 & 0xffff;
    param_6 = (undefined4)(uVar43 >> 0x20);
    uVar35 = VectorGetElement(CONCAT44(param_8,param_7),0,4,0);
    VectorMultiply(auVar44,uVar35,4);
    uVar43 = CONCAT44(param_4,param_3) & 0xffffffffffff0000;
    param_3 = (uint)uVar43 | (uint)fVar19 & 0xffff;
    param_4 = (undefined4)(uVar43 >> 0x20);
    uVar35 = VectorGetElement(CONCAT44(param_6,param_5),0,4,0);
    VectorMultiply(auVar50,uVar35,4);
    uVar43 = CONCAT44(param_2,param_1) & 0xffffffffffff0000;
    param_1 = (uint)uVar43 | (uint)fVar19 & 0xffff;
    param_2 = (undefined4)(uVar43 >> 0x20);
    uVar35 = VectorGetElement(CONCAT44(param_4,param_3),0,4,0);
    FloatVectorMultiplyAccumulate(auVar48,uVar35,2,0x20);
    uVar35 = VectorGetElement(CONCAT44(param_2,param_1),0,4,0);
    FloatVectorMultiplyAccumulate(auVar45,uVar35,2,0x20);
    puVar1 = (undefined4 *)0x3c0;
    puVar2 = (undefined4 *)0x3d0;
    lVar32 = 2;
    while( true ) {
      *puVar17 = *puVar1;
      puVar17[1] = *puVar2;
      puVar17 = puVar17 + 2;
      lVar32 = lVar32 + -1;
      if (lVar32 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    }
    puVar1 = (undefined4 *)0x3c8;
    puVar2 = (undefined4 *)0x3d8;
    lVar32 = 2;
    while( true ) {
      *puVar17 = *puVar1;
      puVar17[1] = *puVar2;
      puVar17 = puVar17 + 2;
      lVar32 = lVar32 + -1;
      if (lVar32 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    }
  } while (!(bool)uVar30);
  iVar25 = *(int *)(puVar27 + 0x90);
  iVar13 = 0;
  auVar42._4_12_ = in_q3._4_12_;
  auVar42._0_4_ = pfVar11[1];
  auVar50._0_8_ = auVar42._0_8_;
  auVar50._8_4_ = *(float *)(iVar25 + 0x100);
  iVar26 = *(int *)(puVar27 + 4);
  uVar46 = FloatVectorPairwiseAdd
                     (SUB168(*(undefined1 (*) [16])(puVar27 + 0x18),0),
                      SUB168(*(undefined1 (*) [16])(puVar27 + 0x18),8),2);
  uVar47 = FloatVectorPairwiseAdd(uVar46,uVar46,2);
  uVar46 = FloatVectorPairwiseAdd
                     (SUB168(*(undefined1 (*) [16])(puVar27 + 8),0),
                      SUB168(*(undefined1 (*) [16])(puVar27 + 8),8),2);
  uVar46 = FloatVectorPairwiseAdd(uVar46,uVar46,2);
  auVar50._12_4_ =
       (*(float *)(iVar25 + 0x204) * *(float *)(iVar25 + 0x204) + auVar50._8_4_ * auVar50._8_4_) *
       auVar42._0_4_;
  auVar9._4_8_ = auVar50._8_8_;
  auVar9._0_4_ = (float)uVar47;
  auVar51._0_12_ = auVar9 << 0x20;
  puVar23 = *(undefined4 **)(puVar27 + 0x9c);
  iVar21 = *(int *)(puVar27 + 0xa0);
  auVar51._12_4_ = auVar50._12_4_ + *pfVar11 * *(float *)(iVar26 + 0x558);
  iVar20 = *(int *)(puVar27 + 0xa4);
  uVar36 = 0x3f866666;
  uVar35 = 0x3f800000;
  auVar44._4_12_ = auVar51._4_12_;
  auVar44._0_4_ = auVar51._12_4_;
  iVar16 = param_11 + 0x9000;
  fVar29 = *(float *)(param_11 + 0x9044);
  fVar33 = *(float *)(param_11 + 0x9048);
  *(float *)(iVar26 + 0x558) = auVar51._12_4_;
  iVar15 = *(int *)(puVar27 + 0x8c);
  auVar49._0_8_ = auVar44._0_8_;
  auVar49._12_4_ = (float)uVar46 + auVar51._12_4_;
  fVar34 = auVar49._12_4_ * 19.95;
  fVar19 = (*(float *)(iVar15 + 0x204) * *(float *)(iVar15 + 0x204) +
           *(float *)(iVar15 + 0x100) * *(float *)(iVar15 + 0x100)) * pfVar11[1] +
           *pfVar11 * *(float *)(iVar26 + 0x65c);
  *(float *)(iVar26 + 0x65c) = fVar19;
  auVar49._8_4_ = (float)uVar47 + fVar19;
  fVar38 = *(float *)(*(int *)(puVar27 + 0x88) + 0x204);
  fVar19 = *(float *)(*(int *)(puVar27 + 0x88) + 0x100);
  auVar55._8_8_ = auVar49._8_8_;
  auVar55._0_4_ = *(float *)(puVar27 + 0x94);
  auVar55._4_4_ = fVar38 * fVar38 + fVar19 * fVar19;
  auVar41 = auVar55._4_12_;
  if (auVar55._4_4_ <= auVar55._0_4_) {
    auVar41._4_8_ = auVar55._8_8_;
    auVar41._0_4_ = auVar55._0_4_;
  }
  auVar39._8_8_ = auVar41._4_8_;
  *(float *)(iVar26 + 0x454) = pfVar11[1] * auVar41._0_4_ + *pfVar11 * *(float *)(iVar26 + 0x454);
  *(float *)(param_11 + 0x9044) =
       (*(float *)(iVar25 + 0x204) * *(float *)(iVar15 + 0x204) +
       *(float *)(iVar25 + 0x100) * *(float *)(iVar15 + 0x100)) * pfVar11[1] + *pfVar11 * fVar29;
  *(float *)(param_11 + 0x9048) =
       (*(float *)(iVar25 + 0x100) * *(float *)(iVar15 + 0x204) -
       *(float *)(iVar25 + 0x204) * *(float *)(iVar15 + 0x100)) * pfVar11[1] + *pfVar11 * fVar33;
  auVar39._0_4_ = *(float *)(iVar25 + 0x204);
  iVar15 = *(int *)(puVar27 + 0x88);
  fVar19 = *(float *)(iVar25 + 0x100);
  fVar29 = pfVar11[1];
  fVar33 = *pfVar11;
  auVar39._4_4_ = auVar39._0_4_ * *(float *)(iVar15 + 0x204);
  auVar40._4_12_ = auVar39._4_12_;
  if (*(short *)(iVar26 + 0x88c) == 0) {
    auVar40._0_4_ = 0x3f800000;
  }
  else {
    auVar40._0_4_ = 0x3f866666;
  }
  fVar37 = *(float *)(param_11 + 0x9250);
  *(float *)(param_11 + 0x924c) =
       (auVar40._4_4_ + fVar19 * *(float *)(iVar15 + 0x100)) * fVar29 +
       fVar33 * *(float *)(param_11 + 0x924c);
  fVar38 = *(float *)(iVar25 + 0x100);
  puVar12 = *(uint **)(puVar27 + 0x98);
  *(float *)(param_11 + 0x9250) =
       (fVar38 * *(float *)(iVar15 + 0x204) -
       *(float *)(iVar25 + 0x204) * *(float *)(iVar15 + 0x100)) * pfVar11[1] + *pfVar11 * fVar37;
  *(ushort *)(iVar26 + 0x88c) = (ushort)(auVar40._12_4_ < auVar40._8_4_ * auVar40._0_4_);
  *puVar12 = (uint)(fVar34 < auVar40._8_4_);
  do {
    iVar15 = param_11 + iVar13;
    auVar48 = *(undefined1 (*) [16])(iVar15 + 0xd458);
    pauVar10 = (undefined1 (*) [16])(iVar15 + 0xd354);
    puVar17 = puVar23 + 0x82;
    puVar22 = (undefined8 *)(iVar21 + iVar13);
    puVar18 = (undefined8 *)(iVar20 + iVar13);
    auVar45 = FloatVectorMultiplyAccumulate(auVar48,*(undefined1 (*) [16])(iVar15 + 0xd55c),2,0x10);
    iVar13 = iVar13 + 0x10;
    puVar1 = (undefined4 *)0x300;
    puVar2 = (undefined4 *)0x310;
    lVar32 = 2;
    puVar31 = puVar23;
    while( true ) {
      *puVar1 = *puVar31;
      puVar31 = puVar31 + 1;
      *puVar2 = *puVar31;
      puVar31 = puVar31 + 1;
      lVar32 = lVar32 + -1;
      if (lVar32 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    }
    puVar1 = (undefined4 *)0x308;
    puVar2 = (undefined4 *)0x318;
    lVar32 = 2;
    while( true ) {
      *puVar1 = *puVar31;
      puVar31 = puVar31 + 1;
      *puVar2 = *puVar31;
      puVar31 = puVar31 + 1;
      lVar32 = lVar32 + -1;
      if (lVar32 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    }
    uVar30 = iVar13 == 0x100;
    auVar3._4_4_ = fVar29;
    auVar3._0_4_ = fVar19;
    auVar3._8_4_ = fVar33;
    auVar3._12_4_ = fVar34;
    auVar4._4_4_ = fVar29;
    auVar4._0_4_ = fVar19;
    auVar4._8_4_ = fVar33;
    auVar4._12_4_ = fVar34;
    FloatVectorMult(auVar3,auVar4,2,0x20);
    puVar23 = puVar23 + 8;
    puVar1 = (undefined4 *)0x3e0;
    puVar2 = (undefined4 *)0x3f0;
    lVar32 = 2;
    while( true ) {
      *puVar1 = *puVar17;
      puVar17 = puVar17 + 1;
      *puVar2 = *puVar17;
      puVar17 = puVar17 + 1;
      lVar32 = lVar32 + -1;
      if (lVar32 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    }
    puVar1 = (undefined4 *)0x3e8;
    puVar2 = (undefined4 *)0x3f8;
    lVar32 = 2;
    while( true ) {
      *puVar1 = *puVar17;
      puVar17 = puVar17 + 1;
      *puVar2 = *puVar17;
      puVar17 = puVar17 + 1;
      lVar32 = lVar32 + -1;
      if (lVar32 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    }
    auVar5._4_4_ = uVar36;
    auVar5._0_4_ = uVar35;
    auVar5._8_4_ = fVar38;
    auVar5._12_4_ = fVar37;
    auVar6._4_4_ = uVar36;
    auVar6._0_4_ = uVar35;
    auVar6._8_4_ = fVar38;
    auVar6._12_4_ = fVar37;
    auVar55 = FloatVectorMultiplyAccumulate(auVar5,auVar6,2,0x10);
    auVar51 = FloatVectorMultiplyAccumulate(auVar48,*pauVar10,2,0x10);
    auVar42 = VectorReciprocalEstimate(auVar45,1);
    FloatVectorMult(auVar54,auVar54,2,0x20);
    auVar49 = VectorReciprocalStep(auVar45,auVar42);
    auVar48 = VectorReciprocalEstimate(auVar51,1);
    auVar7._8_8_ = uVar57;
    auVar7._0_8_ = uVar56;
    auVar8._8_8_ = uVar57;
    auVar8._0_8_ = uVar56;
    auVar50 = FloatVectorMultiplyAccumulate(auVar7,auVar8,2,0x10);
    auVar44 = VectorReciprocalStep(auVar51,auVar48);
    auVar49 = FloatVectorMult(auVar49,auVar42,2,0x20);
    auVar42 = FloatVectorMult(auVar44,auVar48,2,0x20);
    auVar45 = VectorReciprocalStep(auVar45,auVar49);
    auVar48 = VectorReciprocalStep(auVar51,auVar42);
    auVar45 = FloatVectorMult(auVar45,auVar49,2,0x20);
    auVar48 = FloatVectorMult(auVar48,auVar42,2,0x20);
    auVar45 = FloatVectorMult(auVar55,auVar45,2,0x20);
    auVar48 = FloatVectorMult(auVar50,auVar48,2,0x20);
    *puVar22 = auVar45._0_8_;
    puVar22[1] = auVar45._8_8_;
    *puVar18 = auVar48._0_8_;
    puVar18[1] = auVar48._8_8_;
  } while (!(bool)uVar30);
  iVar13 = *(int *)(puVar27 + 0xac);
  iVar15 = *piVar24;
  *(float *)(iVar21 + 0x100) =
       (*(float *)(iVar16 + 0x48) * *(float *)(iVar16 + 0x48) +
       *(float *)(iVar16 + 0x44) * *(float *)(iVar16 + 0x44)) /
       (*(float *)(iVar26 + 0x558) * *(float *)(iVar26 + 0x65c) + 1e-10);
  *(float *)(iVar20 + 0x100) =
       (*(float *)(iVar16 + 0x250) * *(float *)(iVar16 + 0x250) +
       *(float *)(iVar16 + 0x24c) * *(float *)(iVar16 + 0x24c)) /
       (*(float *)(iVar26 + 0x454) * *(float *)(iVar26 + 0x558) + 1e-10);
  if (iVar13 != iVar15) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
