// 功能：实现 jpeg_fdct_islow：处理相关业务逻辑；调用 undefined1、SUB168、VectorUnzip、VectorCopyLong、VectorSub，读写参数对象字段。
// 名称：jpeg_fdct_islow
// 地址：0x32008
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_fdct_islow(undefined1 (*param_1) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined1 auVar30 [16];
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];

  pauVar6 = param_1 + 2;
  pauVar7 = param_1 + 4;
  pauVar5 = param_1 + 6;
  pauVar4 = param_1 + 7;
  pauVar3 = param_1 + 3;
  pauVar1 = param_1 + 1;
  pauVar2 = param_1 + 5;
  auVar9._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar9._0_8_ = 0x40000000400;
  auVar9 = *(undefined1 (*) [16])(auVar9 << 0x40 | auVar9);
  auVar8 = *pauVar4;
  VectorUnzip(*pauVar1,2);
  auVar36 = VectorUnzip(*pauVar3,2);
  VectorUnzip(*pauVar2,2);
  auVar21 = VectorUnzip(auVar8,2);
  VectorUnzip(auVar36,2);
  auVar17 = VectorUnzip(auVar21,2);
  VectorUnzip(*pauVar3,2);
  auVar32 = VectorUnzip(auVar8,2);
  auVar37 = VectorUnzip(auVar21,2);
  auVar18 = VectorUnzip(auVar8,2);
  auVar12 = VectorCopyLong(auVar37._0_8_,2,0);
  auVar36 = VectorUnzip(auVar17,2);
  auVar38 = VectorCopyLong(auVar37._8_8_,2,0);
  auVar14 = VectorCopyLong(auVar8._0_8_,2,0);
  auVar24 = VectorUnzip(auVar32,2);
  auVar16 = VectorCopyLong(auVar8._8_8_,2,0);
  auVar37 = VectorCopyLong(auVar36._0_8_,2,0);
  auVar10 = VectorCopyLong(auVar36._8_8_,2,0);
  auVar11 = VectorCopyLong(auVar32._0_8_,2,0);
  auVar33 = VectorCopyLong(auVar32._8_8_,2,0);
  auVar39 = VectorCopyLong(auVar18._0_8_,2,0);
  auVar8 = VectorCopyLong(auVar24._0_8_,2,0);
  auVar30 = VectorSub(auVar37,auVar14,4);
  auVar36 = VectorCopyLong(auVar21._0_8_,2,0);
  auVar34 = VectorSub(auVar12,auVar11,4);
  auVar32 = VectorAdd(auVar37,auVar14,4);
  auVar14 = VectorCopyLong(auVar17._0_8_,2,0);
  auVar25 = VectorCopyLong(auVar24._8_8_,2,0);
  auVar22 = VectorCopyLong(auVar21._8_8_,2,0);
  auVar19 = VectorCopyLong(auVar18._8_8_,2,0);
  auVar24 = VectorCopyLong(auVar17._8_8_,2,0);
  auVar17 = VectorAdd(auVar12,auVar11,4);
  auVar35 = VectorSub(auVar8,auVar36,4);
  auVar37 = VectorAdd(auVar8,auVar36,4);
  auVar40 = VectorSub(auVar39,auVar14,4);
  auVar8 = VectorAdd(auVar39,auVar14,4);
  auVar21 = VectorAdd(auVar25,auVar22,4);
  auVar12 = VectorSub(auVar25,auVar22,4);
  auVar18 = VectorAdd(auVar19,auVar24,4);
  auVar39 = VectorSub(auVar19,auVar24,4);
  auVar11 = VectorAdd(auVar30,auVar34,4);
  auVar14 = VectorAdd(auVar35,auVar40,4);
  auVar26 = VectorSub(auVar10,auVar16,4);
  auVar24 = VectorAdd(auVar10,auVar16,4);
  auVar36 = VectorSub(auVar38,auVar33,4);
  auVar19 = VectorAdd(auVar38,auVar33,4);
  auVar16 = VectorAdd(auVar14,auVar11,4);
  auVar10 = VectorAdd(auVar30,auVar40,4);
  VectorMultiply(auVar16,ZEXT816(0x25a1000025a1) | ZEXT816(0x25a1000025a1) << 0x40,4);
  VectorMultiply(auVar10,ZEXT816(0xffffe333ffffe333) | ZEXT816(0xffffe333ffffe333) << 0x40,4);
  auVar10 = VectorAdd(auVar12,auVar39,4);
  auVar16 = VectorMultiplyAccumulate
                      (auVar14,ZEXT816(0xffffc13bffffc13b) | ZEXT816(0xffffc13bffffc13b) << 0x40,4,0
                      );
  auVar22 = VectorMultiplyAccumulate
                      (auVar11,ZEXT816(0xfffff384fffff384) | ZEXT816(0xfffff384fffff384) << 0x40,4,0
                      );
  auVar14 = VectorAdd(auVar26,auVar36,4);
  auVar25 = VectorAdd(auVar35,auVar34,4);
  auVar11 = VectorMultiplyAccumulate
                      (auVar40,ZEXT816(0x98e0000098e) | ZEXT816(0x98e0000098e) << 0x40,4,0);
  VectorMultiply(auVar25,ZEXT816(0xffffadfdffffadfd) | ZEXT816(0xffffadfdffffadfd) << 0x40,4);
  auVar25 = VectorAdd(auVar10,auVar14,4);
  auVar33 = VectorAdd(auVar11,auVar16,4);
  VectorMultiply(auVar25,ZEXT816(0x25a1000025a1) | ZEXT816(0x25a1000025a1) << 0x40,4);
  auVar11 = VectorMultiplyAccumulate
                      (auVar35,ZEXT816(0x625400006254) | ZEXT816(0x625400006254) << 0x40,4,0);
  auVar38 = VectorMultiplyAccumulate
                      (auVar34,ZEXT816(0x41b3000041b3) | ZEXT816(0x41b3000041b3) << 0x40,4,0);
  auVar35 = VectorAdd(auVar11,auVar16,4);
  auVar34 = VectorMultiplyAccumulate
                      (auVar10,ZEXT816(0xffffc13bffffc13b) | ZEXT816(0xffffc13bffffc13b) << 0x40,4,0
                      );
  auVar25 = VectorMultiplyAccumulate
                      (auVar14,ZEXT816(0xfffff384fffff384) | ZEXT816(0xfffff384fffff384) << 0x40,4,0
                      );
  auVar14 = VectorAdd(auVar26,auVar39,4);
  auVar38 = VectorAdd(auVar38,auVar22,4);
  VectorMultiply(auVar14,ZEXT816(0xffffe333ffffe333) | ZEXT816(0xffffe333ffffe333) << 0x40,4);
  auVar14 = VectorMultiplyAccumulate
                      (auVar30,ZEXT816(0x300b0000300b) | ZEXT816(0x300b0000300b) << 0x40,4,0);
  auVar11 = VectorAdd(auVar12,auVar36,4);
  auVar39 = VectorMultiplyAccumulate
                      (auVar39,ZEXT816(0x98e0000098e) | ZEXT816(0x98e0000098e) << 0x40,4,0);
  auVar14 = VectorAdd(auVar14,auVar22,4);
  VectorMultiply(auVar11,ZEXT816(0xffffadfdffffadfd) | ZEXT816(0xffffadfdffffadfd) << 0x40,4);
  auVar11 = VectorAdd(auVar14,auVar9,4);
  auVar14 = VectorMultiplyAccumulate
                      (auVar26,ZEXT816(0x300b0000300b) | ZEXT816(0x300b0000300b) << 0x40,4,0);
  uVar13 = VectorCopyNarrow(auVar32,4);
  uVar15 = VectorCopyNarrow(auVar24,4);
  auVar16 = VectorSub(auVar24,auVar18,4);
  auVar32 = VectorSub(auVar32,auVar8,4);
  uVar20 = VectorCopyNarrow(auVar8,4);
  uVar23 = VectorCopyNarrow(auVar18,4);
  auVar18 = VectorSignedFixedToFloat(auVar11,0xb);
  auVar8 = VectorAdd(auVar14,auVar25,4);
  auVar8 = VectorAdd(auVar8,auVar9,4);
  auVar24 = VectorSub(auVar37,auVar17,4);
  auVar11 = VectorSignedFixedToFloat(auVar8,0xb);
  auVar10._0_8_ = VectorCopyNarrow(auVar37,4);
  auVar10._8_8_ = VectorCopyNarrow(auVar21,4);
  auVar21 = VectorSub(auVar21,auVar19,4);
  auVar22._0_8_ = VectorCopyNarrow(auVar17,4);
  auVar22._8_8_ = VectorCopyNarrow(auVar19,4);
  auVar36 = VectorMultiplyAccumulate
                      (auVar36,ZEXT816(0x41b3000041b3) | ZEXT816(0x41b3000041b3) << 0x40,4,0);
  auVar37 = VectorMultiplyAccumulate
                      (auVar12,ZEXT816(0x625400006254) | ZEXT816(0x625400006254) << 0x40,4,0);
  auVar8 = VectorAdd(auVar32,auVar24,4);
  auVar19 = VectorAdd(auVar39,auVar34,4);
  auVar12 = VectorAdd(auVar36,auVar25,4);
  VectorMultiply(auVar8,ZEXT816(0x115100001151) | ZEXT816(0x115100001151) << 0x40,4);
  auVar8 = VectorAdd(auVar16,auVar21,4);
  auVar14._8_8_ = uVar23;
  auVar14._0_8_ = uVar20;
  auVar17 = VectorAdd(auVar37,auVar34,4);
  auVar19 = VectorAdd(auVar19,auVar9,4);
  VectorMultiply(auVar8,ZEXT816(0x115100001151) | ZEXT816(0x115100001151) << 0x40,4);
  auVar37._8_8_ = uVar15;
  auVar37._0_8_ = uVar13;
  auVar36 = VectorAdd(auVar37,auVar14,2);
  auVar8 = ZEXT816(0x187e0000187e) | ZEXT816(0x187e0000187e) << 0x40;
  auVar14 = VectorMultiplyAccumulate(auVar32,auVar8,4,0);
  auVar37 = VectorAdd(auVar12,auVar9,4);
  auVar32 = VectorAdd(auVar17,auVar9,4);
  auVar25 = VectorSignedFixedToFloat(auVar19,0xb);
  auVar17 = VectorSignedFixedToFloat(auVar37,0xb);
  auVar19 = VectorSignedFixedToFloat(auVar32,0xb);
  auVar37 = VectorAdd(auVar14,auVar9,4);
  auVar12 = VectorMultiplyAccumulate(auVar16,auVar8,4,0);
  auVar8 = ZEXT816(0xffffc4dfffffc4df) | ZEXT816(0xffffc4dfffffc4df) << 0x40;
  auVar37 = VectorSignedFixedToFloat(auVar37,0xb);
  auVar14 = VectorMultiplyAccumulate(auVar21,auVar8,4,0);
  auVar21 = VectorAdd(auVar10,auVar22,2);
  auVar8 = VectorMultiplyAccumulate(auVar24,auVar8,4,0);
  auVar32 = VectorAdd(auVar33,auVar9,4);
  auVar14 = VectorAdd(auVar14,auVar9,4);
  auVar10 = VectorAdd(auVar38,auVar9,4);
  auVar12 = VectorAdd(auVar12,auVar9,4);
  auVar24 = VectorAdd(auVar35,auVar9,4);
  auVar8 = VectorAdd(auVar8,auVar9,4);
  auVar16 = VectorAdd(auVar36,auVar21,2);
  auVar9 = VectorSub(auVar36,auVar21,2);
  VectorCopyNarrow(auVar18,4);
  VectorCopyNarrow(auVar11,4);
  auVar36 = VectorSignedFixedToFloat(auVar32,0xb);
  auVar32 = VectorSignedFixedToFloat(auVar10,0xb);
  auVar10 = VectorSignedFixedToFloat(auVar24,0xb);
  auVar11 = VectorSignedFixedToFloat(auVar12,0xb);
  auVar12._0_8_ = VectorCopyNarrow(auVar36,4);
  auVar12._8_8_ = VectorCopyNarrow(auVar25,4);
  auVar8 = VectorSignedFixedToFloat(auVar8,0xb);
  auVar32._0_8_ = VectorCopyNarrow(auVar32,4);
  auVar32._8_8_ = VectorCopyNarrow(auVar17,4);
  auVar36 = VectorSignedFixedToFloat(auVar14,0xb);
  VectorCopyNarrow(auVar10,4);
  VectorCopyNarrow(auVar19,4);
  VectorShiftLeft(auVar16,2,0x10,0);
  VectorCopyNarrow(auVar37,4);
  VectorCopyNarrow(auVar11,4);
  auVar9 = VectorShiftLeft(auVar9,2,0x10,0);
  VectorZip(auVar32,2);
  auVar11._0_8_ = VectorCopyNarrow(auVar8,4);
  auVar11._8_8_ = VectorCopyNarrow(auVar36,4);
  auVar36 = VectorZip(auVar12,2);
  VectorZip(auVar9,2);
  auVar9 = VectorZip(auVar11,2);
  auVar37 = VectorZip(auVar36,2);
  auVar8 = VectorZip(auVar12,2);
  VectorZip(auVar9,2);
  VectorZip(auVar11,2);
  auVar14 = VectorZip(auVar37,2);
  auVar32 = VectorZip(auVar36,2);
  auVar9 = VectorZip(auVar8,2);
  auVar11 = VectorZip(auVar12,2);
  *(longlong *)*param_1 = auVar14._0_8_;
  *(longlong *)(*param_1 + 8) = auVar14._8_8_;
  *(longlong *)*pauVar1 = auVar37._0_8_;
  *(longlong *)(param_1[1] + 8) = auVar37._8_8_;
  *(longlong *)*pauVar6 = auVar32._0_8_;
  *(longlong *)(param_1[2] + 8) = auVar32._8_8_;
  *(longlong *)*pauVar3 = auVar36._0_8_;
  *(longlong *)(param_1[3] + 8) = auVar36._8_8_;
  *(longlong *)*pauVar7 = auVar9._0_8_;
  *(longlong *)(param_1[4] + 8) = auVar9._8_8_;
  *(longlong *)*pauVar2 = auVar8._0_8_;
  *(longlong *)(param_1[5] + 8) = auVar8._8_8_;
  *(longlong *)*pauVar5 = auVar11._0_8_;
  *(longlong *)(param_1[6] + 8) = auVar11._8_8_;
  *(undefined8 *)*pauVar4 = auVar12._0_8_;
  *(undefined8 *)(param_1[7] + 8) = auVar12._8_8_;
  auVar8 = VectorCopyLong(SUB168(*pauVar3,0),2,0);
  auVar9 = VectorCopyLong(SUB168(*pauVar3,8),2,0);
  auVar32 = VectorCopyLong(SUB168(*param_1,0),2,0);
  auVar37 = VectorCopyLong(SUB168(*param_1,8),2,0);
  auVar12 = VectorCopyLong(SUB168(*pauVar4,0),2,0);
  auVar10 = VectorCopyLong(SUB168(*pauVar4,8),2,0);
  auVar11 = VectorCopyLong(SUB168(*pauVar7,0),2,0);
  auVar36 = VectorSub(auVar32,auVar12,4);
  auVar14 = VectorCopyLong(SUB168(*pauVar1,0),2,0);
  auVar34 = VectorAdd(auVar12,auVar32,4);
  auVar12 = VectorCopyLong(SUB168(*pauVar5,0),2,0);
  auVar19 = VectorSub(auVar8,auVar11,4);
  auVar32 = VectorCopyLong(SUB168(*pauVar6,0),2,0);
  auVar25 = VectorAdd(auVar11,auVar8,4);
  auVar21 = VectorSub(auVar14,auVar12,4);
  auVar11 = VectorCopyLong(SUB168(*pauVar2,0),2,0);
  auVar8 = VectorCopyLong(SUB168(*pauVar1,8),2,0);
  auVar33 = VectorAdd(auVar12,auVar14,4);
  auVar18 = VectorCopyLong(SUB168(*pauVar7,8),2,0);
  auVar39 = VectorCopyLong(SUB168(*pauVar5,8),2,0);
  auVar14 = VectorCopyLong(SUB168(*pauVar6,8),2,0);
  auVar17 = VectorSub(auVar32,auVar11,4);
  auVar12 = VectorAdd(auVar11,auVar32,4);
  auVar16 = VectorSub(auVar37,auVar10,4);
  auVar11 = VectorCopyLong(SUB168(*pauVar2,8),2,0);
  auVar10 = VectorAdd(auVar10,auVar37,4);
  auVar30 = VectorSub(auVar9,auVar18,4);
  auVar24 = VectorSub(auVar8,auVar39,4);
  auVar22 = VectorAdd(auVar18,auVar9,4);
  auVar26 = VectorAdd(auVar39,auVar8,4);
  auVar32 = VectorSub(auVar14,auVar11,4);
  auVar37 = VectorAdd(auVar17,auVar36,4);
  auVar9 = VectorAdd(auVar11,auVar14,4);
  auVar18 = VectorAdd(auVar30,auVar24,4);
  auVar11 = VectorSub(auVar34,auVar25,4);
  auVar8 = VectorAdd(auVar25,auVar34,4);
  auVar34 = VectorSub(auVar33,auVar12,4);
  auVar14 = VectorAdd(auVar12,auVar33,4);
  auVar35 = VectorAdd(auVar32,auVar16,4);
  auVar25 = VectorSub(auVar10,auVar22,4);
  auVar39 = VectorAdd(auVar22,auVar10,4);
  auVar12 = VectorSub(auVar26,auVar9,4);
  auVar22 = VectorAdd(auVar9,auVar26,4);
  auVar9 = VectorAdd(auVar19,auVar36,4);
  auVar10 = VectorAdd(auVar14,auVar8,4);
  auVar26 = VectorSub(auVar8,auVar14,4);
  VectorMultiply(auVar9,ZEXT816(0xffffe333ffffe333) | ZEXT816(0xffffe333ffffe333) << 0x40,4);
  auVar8._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar8._0_8_ = 0x200000002;
  auVar9 = *(undefined1 (*) [16])(auVar8 << 0x40 | auVar8);
  auVar14 = VectorAdd(auVar19,auVar21,4);
  auVar33 = VectorAdd(auVar22,auVar39,4);
  auVar8 = VectorSub(auVar39,auVar22,4);
  auVar22 = VectorAdd(auVar33,auVar9,4);
  auVar38 = VectorAdd(auVar37,auVar14,4);
  auVar39 = VectorAdd(auVar26,auVar9,4);
  auVar33 = VectorMultiplyAccumulate
                      (auVar19,ZEXT816(0x98e0000098e) | ZEXT816(0x98e0000098e) << 0x40,4,0);
  auVar19 = VectorAdd(auVar8,auVar9,4);
  auVar26 = VectorMultiplyAccumulate
                      (auVar36,ZEXT816(0x300b0000300b) | ZEXT816(0x300b0000300b) << 0x40,4,0);
  auVar9 = VectorAdd(auVar10,auVar9,4);
  VectorMultiply(auVar38,ZEXT816(0x25a1000025a1) | ZEXT816(0x25a1000025a1) << 0x40,4);
  auVar8 = VectorSignedFixedToFloat(auVar39,2);
  auVar9 = VectorSignedFixedToFloat(auVar9,2);
  auVar36 = VectorSignedFixedToFloat(auVar22,2);
  auVar10 = VectorAdd(auVar30,auVar16,4);
  uVar13 = VectorCopyNarrow(auVar9,4);
  uVar15 = VectorCopyNarrow(auVar36,4);
  VectorMultiply(auVar10,ZEXT816(0xffffe333ffffe333) | ZEXT816(0xffffe333ffffe333) << 0x40,4);
  auVar36 = VectorMultiplyAccumulate
                      (auVar14,ZEXT816(0xffffc13bffffc13b) | ZEXT816(0xffffc13bffffc13b) << 0x40,4,0
                      );
  auVar9 = VectorAdd(auVar35,auVar18,4);
  *(undefined8 *)*param_1 = uVar13;
  *(undefined8 *)(*param_1 + 8) = uVar15;
  VectorMultiply(auVar9,ZEXT816(0x25a1000025a1) | ZEXT816(0x25a1000025a1) << 0x40,4);
  auVar37 = VectorMultiplyAccumulate
                      (auVar37,ZEXT816(0xfffff384fffff384) | ZEXT816(0xfffff384fffff384) << 0x40,4,0
                      );
  auVar9 = VectorAdd(auVar17,auVar21,4);
  VectorMultiply(auVar9,ZEXT816(0xffffadfdffffadfd) | ZEXT816(0xffffadfdffffadfd) << 0x40,4);
  auVar9 = VectorAdd(auVar32,auVar24,4);
  auVar14 = VectorMultiplyAccumulate
                      (auVar30,ZEXT816(0x98e0000098e) | ZEXT816(0x98e0000098e) << 0x40,4,0);
  VectorMultiply(auVar9,ZEXT816(0xffffadfdffffadfd) | ZEXT816(0xffffadfdffffadfd) << 0x40,4);
  auVar22 = VectorAdd(auVar34,auVar11,4);
  auVar16 = VectorMultiplyAccumulate
                      (auVar16,ZEXT816(0x300b0000300b) | ZEXT816(0x300b0000300b) << 0x40,4,0);
  auVar10 = VectorAdd(auVar12,auVar25,4);
  auVar9 = ZEXT816(0x115100001151) | ZEXT816(0x115100001151) << 0x40;
  VectorMultiply(auVar22,auVar9,4);
  VectorMultiply(auVar10,auVar9,4);
  auVar18 = VectorMultiplyAccumulate
                      (auVar18,ZEXT816(0xffffc13bffffc13b) | ZEXT816(0xffffc13bffffc13b) << 0x40,4,0
                      );
  auVar10 = VectorMultiplyAccumulate
                      (auVar35,ZEXT816(0xfffff384fffff384) | ZEXT816(0xfffff384fffff384) << 0x40,4,0
                      );
  auVar14 = VectorAdd(auVar14,auVar18,4);
  auVar22 = VectorMultiplyAccumulate
                      (auVar17,ZEXT816(0x41b3000041b3) | ZEXT816(0x41b3000041b3) << 0x40,4,0);
  auVar9 = VectorMultiplyAccumulate
                     (auVar21,ZEXT816(0x625400006254) | ZEXT816(0x625400006254) << 0x40,4,0);
  auVar16 = VectorAdd(auVar16,auVar10,4);
  auVar17 = VectorMultiplyAccumulate
                      (auVar32,ZEXT816(0x41b3000041b3) | ZEXT816(0x41b3000041b3) << 0x40,4,0);
  auVar30 = VectorAdd(auVar22,auVar37,4);
  auVar21 = VectorAdd(auVar9,auVar36,4);
  auVar32 = VectorMultiplyAccumulate
                      (auVar24,ZEXT816(0x625400006254) | ZEXT816(0x625400006254) << 0x40,4,0);
  auVar9 = ZEXT816(0x187e0000187e) | ZEXT816(0x187e0000187e) << 0x40;
  auVar39 = VectorAdd(auVar17,auVar10,4);
  auVar10 = VectorMultiplyAccumulate(auVar11,auVar9,4,0);
  auVar17 = VectorAdd(auVar32,auVar18,4);
  auVar18 = VectorMultiplyAccumulate
                      (auVar34,ZEXT816(0xffffc4dfffffc4df) | ZEXT816(0xffffc4dfffffc4df) << 0x40,4,0
                      );
  auVar11 = VectorMultiplyAccumulate(auVar25,auVar9,4,0);
  auVar12 = VectorMultiplyAccumulate
                      (auVar12,ZEXT816(0xffffc4dfffffc4df) | ZEXT816(0xffffc4dfffffc4df) << 0x40,4,0
                      );
  auVar32 = VectorAdd(auVar33,auVar36,4);
  auVar36._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar36._0_8_ = 0x400000004000;
  auVar9 = *(undefined1 (*) [16])(auVar36 << 0x40 | auVar36);
  auVar10 = VectorAdd(auVar10,auVar9,4);
  auVar22 = VectorAdd(auVar18,auVar9,4);
  auVar36 = VectorAdd(auVar26,auVar37,4);
  auVar11 = VectorAdd(auVar11,auVar9,4);
  auVar32 = VectorAdd(auVar32,auVar9,4);
  auVar24 = VectorAdd(auVar12,auVar9,4);
  auVar37 = VectorAdd(auVar36,auVar9,4);
  auVar36 = VectorAdd(auVar14,auVar9,4);
  auVar18 = VectorAdd(auVar16,auVar9,4);
  auVar26 = VectorAdd(auVar30,auVar9,4);
  auVar12 = VectorAdd(auVar21,auVar9,4);
  auVar25 = VectorAdd(auVar39,auVar9,4);
  auVar17 = VectorAdd(auVar17,auVar9,4);
  auVar10 = VectorSignedFixedToFloat(auVar10,0xf);
  auVar9 = VectorSignedFixedToFloat(auVar19,2);
  auVar16 = VectorSignedFixedToFloat(auVar22,0xf);
  auVar11 = VectorSignedFixedToFloat(auVar11,0xf);
  auVar21 = VectorSignedFixedToFloat(auVar24,0xf);
  uVar13 = VectorCopyNarrow(auVar8,4);
  uVar15 = VectorCopyNarrow(auVar9,4);
  auVar14 = VectorSignedFixedToFloat(auVar32,0xf);
  auVar8 = VectorSignedFixedToFloat(auVar37,0xf);
  *(undefined8 *)*pauVar7 = uVar13;
  *(undefined8 *)(param_1[4] + 8) = uVar15;
  auVar9 = VectorSignedFixedToFloat(auVar36,0xf);
  uVar20 = VectorCopyNarrow(auVar16,4);
  uVar23 = VectorCopyNarrow(auVar21,4);
  auVar37 = VectorSignedFixedToFloat(auVar18,0xf);
  uVar13 = VectorCopyNarrow(auVar10,4);
  uVar15 = VectorCopyNarrow(auVar11,4);
  auVar11 = VectorSignedFixedToFloat(auVar26,0xf);
  auVar36 = VectorSignedFixedToFloat(auVar12,0xf);
  *(undefined8 *)*pauVar6 = uVar13;
  *(undefined8 *)(param_1[2] + 8) = uVar15;
  auVar32 = VectorSignedFixedToFloat(auVar25,0xf);
  uVar27 = VectorCopyNarrow(auVar8,4);
  uVar28 = VectorCopyNarrow(auVar37,4);
  auVar8 = VectorSignedFixedToFloat(auVar17,0xf);
  *(undefined8 *)*pauVar5 = uVar20;
  *(undefined8 *)(param_1[6] + 8) = uVar23;
  uVar29 = VectorCopyNarrow(auVar14,4);
  uVar31 = VectorCopyNarrow(auVar9,4);
  uVar20 = VectorCopyNarrow(auVar11,4);
  uVar23 = VectorCopyNarrow(auVar32,4);
  uVar13 = VectorCopyNarrow(auVar36,4);
  uVar15 = VectorCopyNarrow(auVar8,4);
  *(undefined8 *)*pauVar4 = uVar29;
  *(undefined8 *)(param_1[7] + 8) = uVar31;
  *(undefined8 *)*pauVar2 = uVar20;
  *(undefined8 *)(param_1[5] + 8) = uVar23;
  *(undefined8 *)*pauVar3 = uVar13;
  *(undefined8 *)(param_1[3] + 8) = uVar15;
  *(undefined8 *)*pauVar1 = uVar27;
  *(undefined8 *)(param_1[1] + 8) = uVar28;
  return;
}
