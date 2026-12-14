// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SUB168、undefined1、VectorShiftLongLeft、VectorCopyLong、VectorUnsignedFixedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002793c
// 地址：0x2793c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002793c(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint *puVar11;
  ushort *puVar12;
  ushort *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  uint *puVar19;
  byte *pbVar20;
  longlong lVar21;
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined8 uVar31;
  undefined1 in_q8 [16];
  undefined8 uVar32;
  undefined1 in_q9 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  int local_70;
  undefined4 *local_6c;

  uVar15 = *(uint *)(param_1 + 0x70);
  piVar18 = &local_70;
  if (0 < param_5) {
    auVar22._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar22._0_8_ = 0xf800f800f800f800;
    auVar22 = *(undefined1 (*) [16])(auVar22 << 0x40 | auVar22);
    uVar23 = 0x7e007e007e007e0;
    uVar24 = 0x7e007e007e007e0;
    local_6c = param_4 + param_5;
    local_70 = *param_2 + param_3 * 4;
    do {
      puVar9 = param_4 + 1;
      puVar6 = (uint *)*param_4;
      puVar10 = *(uint **)*piVar18;
      *piVar18 = (int)((undefined4 *)*piVar18 + 1);
      puVar7 = puVar6;
      puVar11 = puVar10;
      if (((uint)puVar6 & 3) != 0) {
        puVar11 = (uint *)((int)puVar10 + 1);
        bVar3 = (byte)*puVar10;
        uVar15 = uVar15 - 1;
        puVar7 = (uint *)((int)puVar6 + 2);
        *(ushort *)puVar6 =
             (ushort)((bVar3 & 0xf8) << 8) | (ushort)((bVar3 & 0xfc) << 3) | (ushort)(bVar3 >> 3);
      }
      uVar17 = uVar15 >> 1;
      if (uVar17 == 0) {
        puVar6 = puVar7;
        puVar10 = puVar11;
      }
      else {
        puVar6 = puVar7 + uVar17;
        puVar10 = (uint *)((int)puVar11 + uVar17 * 2);
        if (uVar17 - 1 < 0xf || puVar7 < puVar10 && puVar11 < puVar6) {
          puVar12 = (ushort *)((int)puVar11 + 2);
          do {
            bVar3 = *(byte *)((int)puVar12 + -1);
            puVar13 = puVar12 + 1;
            bVar4 = (byte)puVar12[-1];
            *puVar7 = (bVar4 & 0xfc) << 3 | (bVar4 & 0xf8) << 8 | (uint)(bVar4 >> 3) |
                      ((bVar3 & 0xfc) << 3 | (bVar3 & 0xf8) << 8 | (uint)(bVar3 >> 3)) << 0x10;
            puVar7 = puVar7 + 1;
            puVar12 = puVar13;
          } while ((ushort *)((int)puVar11 + 2) + uVar17 != puVar13);
        }
        else {
          uVar16 = uVar15 >> 5;
          puVar19 = (uint *)((uVar15 & 0xffffffe0) + (int)puVar11);
          puVar8 = puVar7;
          puVar14 = puVar11;
          do {
            pbVar1 = (byte *)0x380;
            pbVar2 = (byte *)0x390;
            lVar21 = 8;
            puVar5 = puVar7;
            puVar7 = puVar14;
            while( true ) {
              *pbVar1 = (byte)*puVar7;
              pbVar20 = (byte *)((int)puVar7 + 1);
              *pbVar2 = *pbVar20;
              puVar7 = (uint *)(pbVar20 + 1);
              lVar21 = lVar21 + -1;
              if (lVar21 == 0) break;
              pbVar1 = pbVar1 + 1;
              pbVar2 = pbVar2 + 1;
            }
            pbVar1 = (byte *)0x388;
            pbVar2 = (byte *)0x398;
            lVar21 = 8;
            while( true ) {
              *pbVar1 = (byte)*puVar7;
              pbVar20 = (byte *)((int)puVar7 + 1);
              *pbVar2 = *pbVar20;
              puVar7 = (uint *)(pbVar20 + 1);
              lVar21 = lVar21 + -1;
              if (lVar21 == 0) break;
              pbVar1 = pbVar1 + 1;
              pbVar2 = pbVar2 + 1;
            }
            puVar14 = puVar14 + 8;
            uVar31 = in_q9._0_8_;
            auVar27 = VectorShiftLongLeft(uVar31,1);
            auVar42 = VectorShiftLongLeft(uVar31,3);
            puVar7 = puVar5 + 0x10;
            uVar32 = in_q9._8_8_;
            auVar25 = VectorShiftLongLeft(uVar32,1);
            auVar40 = VectorShiftLongLeft(uVar32,3);
            auVar38 = VectorCopyLong(uVar31,1,1);
            auVar35 = VectorCopyLong(uVar32,1,1);
            auVar26._8_8_ = uVar24;
            auVar26._0_8_ = uVar23;
            auVar36._8_8_ = uVar24;
            auVar36._0_8_ = uVar23;
            uVar32 = in_q8._8_8_;
            auVar30 = VectorShiftLongLeft(uVar32,3);
            uVar31 = in_q8._0_8_;
            auVar34 = VectorShiftLongLeft(uVar31,1);
            auVar33 = VectorShiftLongLeft(uVar31,3);
            auVar29 = VectorShiftLongLeft(uVar32,1);
            auVar28 = auVar27 & auVar22 | auVar42 & auVar26;
            auVar42 = VectorCopyLong(uVar31,1,1);
            auVar26 = auVar25 & auVar22 | auVar40 & auVar36;
            auVar43 = VectorCopyLong(auVar38._0_8_,2,1);
            auVar41 = VectorCopyLong(auVar35._0_8_,2,1);
            auVar40 = VectorCopyLong(uVar32,1,1);
            auVar39 = VectorCopyLong(auVar38._8_8_,2,1);
            auVar36 = VectorCopyLong(auVar35._8_8_,2,1);
            auVar25._8_8_ = uVar24;
            auVar25._0_8_ = uVar23;
            auVar27._8_8_ = uVar24;
            auVar27._0_8_ = uVar23;
            auVar35 = VectorCopyLong(auVar28._0_8_,2,1);
            auVar34 = auVar34 & auVar22 | auVar33 & auVar27;
            auVar33 = auVar29 & auVar22 | auVar30 & auVar25;
            auVar38 = VectorCopyLong(auVar26._0_8_,2,1);
            auVar29 = VectorCopyLong(auVar42._0_8_,2,1);
            auVar37 = VectorUnsignedFixedToFloat(auVar36,3);
            auVar27 = VectorCopyLong(auVar40._0_8_,2,1);
            auVar25 = VectorCopyLong(auVar28._8_8_,2,1);
            auVar44 = VectorUnsignedFixedToFloat(auVar43,3);
            auVar43 = VectorUnsignedFixedToFloat(auVar39,3);
            auVar36 = VectorCopyLong(auVar42._8_8_,2,1);
            auVar26 = VectorCopyLong(auVar26._8_8_,2,1);
            auVar41 = VectorUnsignedFixedToFloat(auVar41,3);
            auVar30 = VectorCopyLong(auVar40._8_8_,2,1);
            auVar39 = VectorCopyLong(auVar34._0_8_,2,1);
            auVar42 = VectorCopyLong(auVar33._0_8_,2,1);
            auVar40 = VectorCopyLong(auVar34._8_8_,2,1);
            auVar28 = VectorUnsignedFixedToFloat(auVar29,3);
            auVar36 = VectorUnsignedFixedToFloat(auVar36,3);
            in_q9 = VectorCopyLong(auVar33._8_8_,2,1);
            auVar29 = VectorUnsignedFixedToFloat(auVar27,3);
            auVar27 = VectorUnsignedFixedToFloat(auVar30,3);
            auVar35 = VectorShiftLeft(auVar44 | auVar35,0x10,0x20,0);
            auVar25 = VectorShiftLeft(auVar43 | auVar25,0x10,0x20,0);
            auVar30 = VectorShiftLeft(auVar41 | auVar38,0x10,0x20,0);
            auVar26 = VectorShiftLeft(auVar37 | auVar26,0x10,0x20,0);
            auVar35 = auVar35 | auVar28 | auVar39;
            auVar25 = auVar25 | auVar36 | auVar40;
            auVar30 = auVar30 | auVar29 | auVar42;
            in_q8 = auVar26 | auVar27 | in_q9;
            *(longlong *)puVar5 = auVar35._0_8_;
            *(longlong *)(puVar5 + 2) = auVar35._8_8_;
            *(longlong *)(puVar5 + 4) = auVar25._0_8_;
            *(longlong *)(puVar5 + 6) = auVar25._8_8_;
            *(longlong *)(puVar5 + 8) = auVar30._0_8_;
            *(longlong *)(puVar5 + 10) = auVar30._8_8_;
            *(longlong *)(puVar5 + 0xc) = in_q8._0_8_;
            *(longlong *)(puVar5 + 0xe) = in_q8._8_8_;
          } while (puVar14 != puVar19);
          if (uVar17 != uVar16 * 0x10) {
            puVar7 = puVar8 + uVar16 * 0x10;
            puVar12 = (ushort *)((int)puVar11 + (uVar16 * 0x10 + 1) * 2);
            do {
              bVar3 = *(byte *)((int)puVar12 + -1);
              bVar4 = (byte)puVar12[-1];
              puVar11 = puVar7 + 1;
              *puVar7 = (bVar4 & 0xfc) << 3 | (bVar4 & 0xf8) << 8 | (uint)(bVar4 >> 3) |
                        ((bVar3 & 0xfc) << 3 | (bVar3 & 0xf8) << 8 | (uint)(bVar3 >> 3)) << 0x10;
              puVar7 = puVar11;
              puVar12 = puVar12 + 1;
            } while (puVar11 < puVar8 + uVar16 * 0x10 + uVar17 + uVar16 * -0x10);
          }
        }
      }
      if ((uVar15 & 1) != 0) {
        bVar3 = (byte)*puVar10;
        *(ushort *)puVar6 =
             (ushort)((bVar3 & 0xf8) << 8) | (ushort)((bVar3 & 0xfc) << 3) | (ushort)(bVar3 >> 3);
      }
      param_4 = puVar9;
    } while (puVar9 != *(undefined4 **)((int)piVar18 + 4));
  }
  return;
}
