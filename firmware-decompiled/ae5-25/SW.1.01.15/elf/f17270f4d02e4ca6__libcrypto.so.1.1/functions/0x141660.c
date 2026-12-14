// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、undefined1、SUB168、VectorAdd、VectorShiftRightInsert，操作全局量 DAT_001415a0，包含循环遍历，读写参数对象字段。
// 名称：FUN_00141660
// 地址：0x141660
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00141a3a) */
/* WARNING: Removing unreachable block (ram,0x00141a44) */
/* WARNING: Removing unreachable block (ram,0x00141a24) */
/* WARNING: Removing unreachable block (ram,0x00141a2e) */
/* WARNING: Removing unreachable block (ram,0x00141a0e) */
/* WARNING: Removing unreachable block (ram,0x00141a18) */
/* WARNING: Removing unreachable block (ram,0x001419e2) */
/* WARNING: Removing unreachable block (ram,0x001419ec) */
/* WARNING: Removing unreachable block (ram,0x001419f8) */
/* WARNING: Removing unreachable block (ram,0x00141a02) */
/* WARNING: Removing unreachable block (ram,0x001419cc) */
/* WARNING: Removing unreachable block (ram,0x001419d6) */
/* WARNING: Removing unreachable block (ram,0x001419b6) */
/* WARNING: Removing unreachable block (ram,0x001419c0) */
/* WARNING: Removing unreachable block (ram,0x001419a0) */
/* WARNING: Removing unreachable block (ram,0x001419aa) */
/* WARNING: Removing unreachable block (ram,0x0014198a) */
/* WARNING: Removing unreachable block (ram,0x00141994) */
/* WARNING: Removing unreachable block (ram,0x00141974) */
/* WARNING: Removing unreachable block (ram,0x0014197e) */
/* WARNING: Removing unreachable block (ram,0x00141948) */
/* WARNING: Removing unreachable block (ram,0x00141952) */
/* WARNING: Removing unreachable block (ram,0x0014195e) */
/* WARNING: Removing unreachable block (ram,0x00141968) */
/* WARNING: Removing unreachable block (ram,0x00141a60) */

void FUN_00141660(undefined1 (*param_1) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulonglong *puVar3;
  int iVar4;
  undefined1 in_q0 [16];
  ulonglong uVar6;
  undefined1 auVar5 [16];
  ulonglong uVar7;
  undefined1 in_q1 [16];
  ulonglong uVar9;
  undefined1 auVar8 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 in_q2 [16];
  undefined1 auVar12 [16];
  ulonglong uVar13;
  undefined8 uVar14;
  undefined1 in_q3 [16];
  ulonglong uVar16;
  undefined1 auVar15 [16];
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 in_q4 [16];
  undefined1 auVar19 [16];
  undefined8 uVar21;
  undefined1 auVar20 [16];
  ulonglong uVar22;
  undefined1 in_q5 [16];
  ulonglong uVar24;
  undefined1 auVar23 [16];
  ulonglong uVar25;
  undefined1 in_q6 [16];
  ulonglong uVar27;
  undefined1 auVar26 [16];
  undefined1 in_q7 [16];
  undefined1 auVar28 [16];
  ulonglong uVar29;
  undefined1 in_q8 [16];
  ulonglong uVar31;
  undefined1 auVar30 [16];
  undefined8 uVar32;
  ulonglong uVar33;
  undefined8 uVar34;
  undefined1 in_q9 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  ulonglong in_d20;
  ulonglong in_d21;
  ulonglong in_d22;
  ulonglong in_d23;
  ulonglong in_d24;
  undefined8 uVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];

  puVar3 = &DAT_001415a0;
  iVar4 = 0x18;
  do {
    *(longlong *)*param_1 = in_q4._0_8_;
    *(longlong *)(*param_1 + 8) = in_q4._8_8_;
    *(longlong *)param_1[1] = in_q9._0_8_;
    auVar40._0_8_ = SUB168(in_q0 ^ in_q5,0) ^ SUB168(in_q0 ^ in_q5,8);
    auVar40._8_8_ = SUB168(in_q1 ^ in_q6,0) ^ SUB168(in_q1 ^ in_q6,8);
    auVar42._0_8_ = SUB168(in_q2 ^ in_q7,0) ^ SUB168(in_q2 ^ in_q7,8);
    auVar42._8_8_ = SUB168(in_q3 ^ in_q8,0) ^ SUB168(in_q3 ^ in_q8,8);
    auVar1._8_8_ = in_d21;
    auVar1._0_8_ = in_d20;
    auVar40 = auVar40 ^ auVar1;
    auVar2._8_8_ = in_d23;
    auVar2._0_8_ = in_d22;
    auVar42 = auVar42 ^ auVar2;
    uVar38 = SUB168(in_q4 ^ in_q9,0) ^ SUB168(in_q4 ^ in_q9,8) ^ in_d24;
    auVar19 = VectorAdd(auVar40,auVar40,8);
    auVar44 = VectorAdd(auVar42,auVar42,8);
    auVar35._8_8_ = in_q9._8_8_;
    uVar32 = VectorAdd(uVar38,uVar38,8);
    auVar19 = VectorShiftRightInsert(auVar19,auVar40,0x3f);
    auVar44 = VectorShiftRightInsert(auVar44,auVar42,0x3f);
    uVar33 = VectorShiftRightInsert(uVar32,uVar38,0x3f);
    uVar38 = uVar38 ^ auVar19._8_8_;
    uVar33 = auVar42._0_8_ ^ uVar33;
    auVar43._8_8_ = auVar42._8_8_ ^ auVar19._0_8_;
    auVar5._0_8_ = in_q0._0_8_ ^ uVar38;
    uVar6 = in_q0._8_8_ ^ uVar38;
    uVar22 = in_q5._0_8_ ^ uVar38;
    uVar24 = in_q5._8_8_ ^ uVar38;
    uVar39 = SUB168(auVar40 ^ auVar44,0);
    uVar7 = in_q1._0_8_ ^ uVar39;
    uVar9 = in_q1._8_8_ ^ uVar39;
    uVar25 = in_q6._0_8_ ^ uVar39;
    uVar27 = in_q6._8_8_ ^ uVar39;
    auVar41._8_8_ = SUB168(auVar40 ^ auVar44,8);
    auVar41._0_8_ = auVar41._8_8_;
    uVar13 = in_q3._0_8_ ^ uVar33;
    uVar16 = in_q3._8_8_ ^ uVar33;
    uVar29 = in_q8._0_8_ ^ uVar33;
    uVar31 = in_q8._8_8_ ^ uVar33;
    auVar43._0_8_ = auVar43._8_8_;
    auVar35._0_8_ = *(undefined8 *)param_1[1];
    uVar32 = VectorShiftLeft(uVar9,0x2c,0x40,0);
    uVar10 = SUB168(in_q2 ^ auVar41,0);
    uVar34 = SUB168(in_q2 ^ auVar41,8);
    uVar37 = SUB168(in_q7 ^ auVar41,0);
    uVar11 = VectorShiftLeft(uVar37,0x2b,0x40,0);
    uVar14 = VectorShiftLeft(uVar31,0x15,0x40,0);
    uVar17 = SUB168(*param_1 ^ auVar43,0);
    uVar21 = SUB168(*param_1 ^ auVar43,8);
    uVar18 = VectorShiftLeft(in_d24 ^ auVar43._8_8_,0xe,0x40,0);
    auVar8._0_8_ = VectorShiftRightInsert(uVar32,uVar9,0x14);
    auVar12._0_8_ = VectorShiftRightInsert(uVar11,uVar37,0x15);
    auVar15._0_8_ = VectorShiftRightInsert(uVar14,uVar31,0x2b);
    auVar20._0_8_ = VectorShiftRightInsert(uVar18,in_d24 ^ auVar43._8_8_,0x32);
    uVar32 = VectorShiftLeft(uVar21,0x14,0x40,0);
    uVar14 = SUB168(in_q7 ^ auVar41,8);
    uVar11 = VectorShiftLeft(uVar29,0x19,0x40,0);
    uVar18 = VectorShiftLeft(uVar14,0xf,0x40,0);
    uVar37 = VectorShiftLeft(in_d21 ^ uVar39,2,0x40,0);
    auVar8._8_8_ = VectorShiftRightInsert(uVar32,uVar21,0x2c);
    auVar28._0_8_ = VectorShiftRightInsert(uVar11,uVar29,0x27);
    auVar30._8_8_ = VectorShiftRightInsert(uVar18,uVar14,0x31);
    uVar29 = VectorShiftRightInsert(uVar37,in_d21 ^ uVar39,0x3e);
    uVar32 = VectorShiftLeft(in_d22 ^ auVar41._8_8_,0x3d,0x40,0);
    uVar11 = VectorShiftLeft(uVar25,10,0x40,0);
    uVar14 = VectorShiftLeft(uVar16,0x37,0x40,0);
    auVar20._8_8_ = VectorShiftRightInsert(uVar32,in_d22 ^ auVar41._8_8_,3);
    uVar32 = SUB168(auVar35 ^ auVar43,8);
    auVar19._8_8_ = uVar32;
    auVar19._0_8_ = uVar32;
    auVar30._0_8_ = auVar19._7_8_;
    auVar28._8_8_ = VectorShiftRightInsert(uVar11,uVar25,0x36);
    uVar9 = VectorShiftRightInsert(uVar14,uVar16,9);
    uVar14 = SUB168(auVar35 ^ auVar43,0);
    uVar18 = VectorShiftLeft(uVar14,0x27,0x40,0);
    uVar11 = VectorShiftLeft(uVar34,6,0x40,0);
    uVar32 = VectorShiftLeft(uVar27,0x2d,0x40,0);
    uVar16 = VectorShiftRightInsert(uVar18,uVar14,0x19);
    auVar44._8_8_ = in_d23 ^ uVar33;
    auVar44._0_8_ = in_d23 ^ uVar33;
    auVar26._0_8_ = VectorShiftRightInsert(uVar11,uVar34,0x3a);
    auVar15._8_8_ = VectorShiftRightInsert(uVar32,uVar27,0x13);
    uVar34 = VectorShiftLeft(in_d20 ^ uVar38,0x12,0x40,0);
    uVar14 = VectorShiftLeft(uVar24,0x29,0x40,0);
    uVar32 = VectorShiftLeft(uVar22,3,0x40,0);
    uVar11 = VectorShiftLeft(uVar6,0x24,0x40,0);
    auVar36._0_8_ = VectorShiftRightInsert(uVar34,in_d20 ^ uVar38,0x2e);
    auVar36._8_8_ = auVar44._1_8_;
    uVar24 = VectorShiftRightInsert(uVar14,uVar24,0x17);
    auVar12._8_8_ = VectorShiftRightInsert(uVar32,uVar22,0x3d);
    auVar26._8_8_ = VectorShiftRightInsert(uVar11,uVar6,0x1c);
    uVar32 = VectorShiftLeft(uVar13,0x1c,0x40,0);
    uVar11 = VectorShiftLeft(uVar7,1,0x40,0);
    uVar34 = VectorShiftLeft(uVar17,0x1b,0x40,0);
    uVar14 = VectorShiftLeft(uVar10,0x3e,0x40,0);
    auVar5._8_8_ = VectorShiftRightInsert(uVar32,uVar13,0x24);
    auVar23._0_8_ = VectorShiftRightInsert(uVar11,uVar7,0x3f);
    auVar23._8_8_ = VectorShiftRightInsert(uVar34,uVar17,0x25);
    uVar6 = VectorShiftRightInsert(uVar14,uVar10,2);
    auVar19 = auVar12 & ~auVar8 ^ auVar5;
    in_q1 = auVar15 & ~auVar12 ^ auVar8;
    in_q2 = auVar12 ^ auVar20 & ~auVar15;
    *(longlong *)*param_1 = auVar19._0_8_;
    *(longlong *)(*param_1 + 8) = auVar19._8_8_;
    in_q3 = auVar15 ^ auVar5 & ~auVar20;
    in_q4 = auVar20 ^ auVar8 & ~auVar5;
    in_q5 = auVar23 ^ auVar28 & ~auVar26;
    in_q6 = auVar26 ^ auVar30 & ~auVar28;
    in_q7 = auVar28 ^ auVar36 & ~auVar30;
    in_q8 = auVar30 ^ auVar23 & ~auVar36;
    in_q9 = auVar36 ^ auVar26 & ~auVar23;
    uVar7 = *puVar3;
    puVar3 = puVar3 + 1;
    in_d20 = uVar6 ^ uVar16 & ~uVar9;
    in_d21 = uVar9 ^ uVar24 & ~uVar16;
    in_d22 = uVar16 ^ uVar29 & ~uVar24;
    in_d23 = uVar24 ^ uVar6 & ~uVar29;
    in_q0._8_8_ = SUB168(*param_1,8);
    in_q0._0_8_ = SUB168(*param_1,0) ^ uVar7;
    in_d24 = uVar29 ^ uVar9 & ~uVar6;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  VectorRoundHalvingAdd(in_q7._0_8_,auVar26._8_8_,2,1);
  do {
    FUN_00141660();
  } while( true );
}
