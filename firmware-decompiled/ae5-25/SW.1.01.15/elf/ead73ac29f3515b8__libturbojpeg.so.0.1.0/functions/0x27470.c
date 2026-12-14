// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SUB168、undefined1、VectorShiftLongLeft、VectorShiftRight、VectorCopyLong，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027470
// 地址：0x27470
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00027470(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  byte *pbVar10;
  uint *puVar11;
  uint *puVar12;
  byte *pbVar13;
  uint *puVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  undefined1 *puVar22;
  uint uVar23;
  char cVar24;
  uint *puVar26;
  byte *pbVar25;
  uint *puVar27;
  longlong lVar28;
  undefined1 in_q0 [16];
  undefined1 in_q1 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 in_q4 [16];
  undefined1 auVar31 [16];
  undefined1 in_q5 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined8 uVar40;
  undefined8 uVar41;
  undefined1 auVar42 [16];
  undefined1 in_q14 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 in_q15 [16];
  undefined1 auVar45 [16];
  undefined1 auStack_88 [4];
  int local_84;
  undefined4 local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  undefined8 uStack_3c;

  uStack_54 = in_q4._0_8_;
  uStack_4c = in_q4._8_8_;
  uStack_44 = in_q5._0_8_;
  uStack_3c = in_q5._8_8_;
  puVar22 = auStack_88;
  local_84 = param_4;
  if (0 < param_5) {
    auVar42._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar42._0_8_ = 0xf800f800f800f800;
    auVar42 = *(undefined1 (*) [16])(auVar42 << 0x40 | auVar42);
    uVar40 = 0x7e007e007e007e0;
    uVar41 = 0x7e007e007e007e0;
    param_3 = param_3 * 4;
    local_80 = *(undefined4 *)(param_1 + 0x70);
    local_5c = param_4 + param_5 * 4;
    local_7c = *param_2 + param_3;
    local_78 = param_2[1] + param_3;
    local_74 = param_2[2] + param_3;
    do {
      puVar6 = (uint *)**(undefined4 **)(puVar22 + 4);
      *(undefined4 **)(puVar22 + 4) = *(undefined4 **)(puVar22 + 4) + 1;
      puVar20 = (uint *)**(undefined4 **)(puVar22 + 0xc);
      *(undefined4 **)(puVar22 + 0xc) = *(undefined4 **)(puVar22 + 0xc) + 1;
      puVar11 = (uint *)**(undefined4 **)(puVar22 + 0x10);
      *(undefined4 **)(puVar22 + 0x10) = *(undefined4 **)(puVar22 + 0x10) + 1;
      puVar8 = (uint *)**(undefined4 **)(puVar22 + 0x14);
      *(undefined4 **)(puVar22 + 0x14) = *(undefined4 **)(puVar22 + 0x14) + 1;
      puVar7 = puVar6;
      puVar9 = puVar8;
      puVar12 = puVar11;
      puVar21 = puVar20;
      if (((uint)puVar6 & 3) != 0) {
        puVar21 = (uint *)((int)puVar20 + 1);
        uVar17 = *puVar20;
        puVar12 = (uint *)((int)puVar11 + 1);
        uVar23 = *puVar11;
        *(int *)(puVar22 + 8) = *(int *)(puVar22 + 8) + -1;
        puVar9 = (uint *)((int)puVar8 + 1);
        puVar7 = (uint *)((int)puVar6 + 2);
        *(ushort *)puVar6 =
             ((byte)uVar17 & 0xf8) << 8 | ((byte)uVar23 & 0xfc) << 3 |
             (ushort)(byte)((byte)*puVar8 >> 3);
      }
      uVar17 = *(uint *)(puVar22 + 8);
      uVar23 = uVar17 >> 1;
      if (uVar23 == 0) {
        *(uint **)(puVar22 + 0x20) = puVar9;
        *(uint **)(puVar22 + 0x24) = puVar7;
        *(uint **)(puVar22 + 0x18) = puVar21;
        *(uint **)(puVar22 + 0x1c) = puVar12;
      }
      else {
        iVar15 = uVar23 * 2;
        puVar6 = puVar7 + uVar23;
        *(uint **)(puVar22 + 0x18) = (uint *)((int)puVar21 + iVar15);
        *(uint **)(puVar22 + 0x24) = puVar6;
        *(ushort **)(puVar22 + 0x1c) = (ushort *)((int)puVar12 + iVar15);
        *(uint **)(puVar22 + 0x20) = (uint *)(iVar15 + (int)puVar9);
        if ((uVar23 - 1 < 0xf ||
            (puVar12 < puVar6 && puVar7 < (uint *)((int)puVar12 + iVar15) ||
            puVar21 < puVar6 && puVar7 < (uint *)((int)puVar21 + iVar15))) ||
            puVar9 < puVar6 && puVar7 < (uint *)(iVar15 + (int)puVar9)) {
          uVar17 = 0;
          do {
            iVar15 = uVar17 * 2;
            iVar1 = uVar17 * 2;
            iVar2 = uVar17 * 2;
            iVar3 = uVar17 * 2;
            iVar4 = uVar17 * 2;
            iVar5 = uVar17 * 2;
            uVar17 = uVar17 + 1;
            *puVar7 = ((byte)*(ushort *)((int)puVar12 + iVar2) & 0xfc) << 3 |
                      ((byte)*(ushort *)((int)puVar21 + iVar3) & 0xf8) << 8 |
                      (uint)(byte)((byte)*(ushort *)((int)puVar9 + iVar5) >> 3) |
                      ((*(byte *)((int)puVar21 + iVar1 + 1) & 0xf8) << 8 |
                       (*(byte *)((int)puVar12 + iVar15 + 1) & 0xfc) << 3 |
                      (uint)(*(byte *)((int)puVar9 + iVar4 + 1) >> 3)) << 0x10;
            puVar7 = puVar7 + 1;
          } while (uVar23 != uVar17);
        }
        else {
          uVar19 = uVar17 >> 5;
          puVar18 = (uint *)((int)puVar21 + (uVar17 & 0xffffffe0));
          *(uint *)(puVar22 + 0x28) = uVar17 & 0xffffffe0;
          puVar6 = puVar7;
          puVar8 = puVar9;
          puVar11 = puVar12;
          puVar20 = puVar21;
          do {
            pbVar10 = (byte *)0x340;
            pbVar13 = (byte *)0x350;
            lVar28 = 8;
            puVar26 = puVar21;
            while( true ) {
              *pbVar10 = (byte)*puVar26;
              pbVar25 = (byte *)((int)puVar26 + 1);
              *pbVar13 = *pbVar25;
              puVar26 = (uint *)(pbVar25 + 1);
              lVar28 = lVar28 + -1;
              if (lVar28 == 0) break;
              pbVar10 = pbVar10 + 1;
              pbVar13 = pbVar13 + 1;
            }
            pbVar10 = (byte *)0x348;
            pbVar13 = (byte *)0x358;
            lVar28 = 8;
            while( true ) {
              *pbVar10 = (byte)*puVar26;
              pbVar25 = (byte *)((int)puVar26 + 1);
              *pbVar13 = *pbVar25;
              puVar26 = (uint *)(pbVar25 + 1);
              lVar28 = lVar28 + -1;
              if (lVar28 == 0) break;
              pbVar10 = pbVar10 + 1;
              pbVar13 = pbVar13 + 1;
            }
            puVar21 = puVar21 + 8;
            puVar16 = puVar7 + 8;
            puVar14 = puVar7 + 0xc;
            pbVar10 = (byte *)0x3e0;
            pbVar13 = (byte *)0x3f0;
            lVar28 = 8;
            puVar26 = puVar7;
            puVar27 = puVar11;
            while( true ) {
              *pbVar10 = (byte)*puVar27;
              pbVar25 = (byte *)((int)puVar27 + 1);
              *pbVar13 = *pbVar25;
              puVar27 = (uint *)(pbVar25 + 1);
              lVar28 = lVar28 + -1;
              if (lVar28 == 0) break;
              pbVar10 = pbVar10 + 1;
              pbVar13 = pbVar13 + 1;
            }
            pbVar10 = (byte *)0x3e8;
            pbVar13 = (byte *)0x3f8;
            lVar28 = 8;
            while( true ) {
              *pbVar10 = (byte)*puVar27;
              pbVar25 = (byte *)((int)puVar27 + 1);
              *pbVar13 = *pbVar25;
              puVar27 = (uint *)(pbVar25 + 1);
              lVar28 = lVar28 + -1;
              if (lVar28 == 0) break;
              pbVar10 = pbVar10 + 1;
              pbVar13 = pbVar13 + 1;
            }
            puVar11 = puVar11 + 8;
            auVar29 = VectorShiftLongLeft(in_q4._0_8_,1);
            auVar34 = VectorShiftLongLeft(in_q4._8_8_,1);
            cVar24 = puVar21 == puVar18;
            pbVar10 = (byte *)0x300;
            pbVar13 = (byte *)0x310;
            lVar28 = 8;
            puVar27 = puVar8;
            while( true ) {
              *pbVar10 = (byte)*puVar27;
              pbVar25 = (byte *)((int)puVar27 + 1);
              *pbVar13 = *pbVar25;
              puVar27 = (uint *)(pbVar25 + 1);
              lVar28 = lVar28 + -1;
              if (lVar28 == 0) break;
              pbVar10 = pbVar10 + 1;
              pbVar13 = pbVar13 + 1;
            }
            pbVar10 = (byte *)0x308;
            pbVar13 = (byte *)0x318;
            lVar28 = 8;
            while( true ) {
              *pbVar10 = (byte)*puVar27;
              pbVar25 = (byte *)((int)puVar27 + 1);
              *pbVar13 = *pbVar25;
              puVar27 = (uint *)(pbVar25 + 1);
              lVar28 = lVar28 + -1;
              if (lVar28 == 0) break;
              pbVar10 = pbVar10 + 1;
              pbVar13 = pbVar13 + 1;
            }
            puVar8 = puVar8 + 8;
            auVar36 = VectorShiftLongLeft(in_q14._0_8_,3);
            auVar30 = VectorShiftLongLeft(in_q14._8_8_,3);
            puVar7 = puVar7 + 0x10;
            auVar39 = VectorShiftLongLeft(in_q5._0_8_,1);
            auVar33 = VectorShiftLongLeft(in_q5._8_8_,1);
            auVar38 = VectorShiftLongLeft(in_q15._8_8_,3);
            auVar32 = VectorShiftLongLeft(in_q15._0_8_,3);
            auVar43 = VectorShiftRight(in_q1,3);
            auVar31 = VectorShiftRight(in_q0,3);
            auVar35._8_8_ = uVar41;
            auVar35._0_8_ = uVar40;
            auVar37._8_8_ = uVar41;
            auVar37._0_8_ = uVar40;
            auVar44._8_8_ = uVar41;
            auVar44._0_8_ = uVar40;
            in_q5 = auVar32 & auVar44;
            auVar32._8_8_ = uVar41;
            auVar32._0_8_ = uVar40;
            auVar45 = VectorCopyLong(auVar43._0_8_,1,1);
            in_q0 = VectorCopyLong(auVar31._0_8_,1,1);
            auVar44 = VectorCopyLong(auVar43._8_8_,1,1);
            in_q4 = VectorCopyLong(auVar31._8_8_,1,1);
            auVar45 = auVar39 & auVar42 | in_q5 | auVar45;
            auVar44 = auVar33 & auVar42 | auVar38 & auVar32 | auVar44;
            auVar37 = auVar29 & auVar42 | auVar36 & auVar37 | in_q0;
            auVar35 = auVar34 & auVar42 | auVar30 & auVar35 | in_q4;
            in_q1 = VectorShiftLongLeft(auVar45._0_8_,2);
            auVar30 = VectorCopyLong(auVar37._0_8_,2,1);
            auVar29 = VectorShiftLongLeft(auVar45._8_8_,2);
            auVar37 = VectorCopyLong(auVar37._8_8_,2,1);
            auVar32 = VectorCopyLong(auVar35._0_8_,2,1);
            auVar34 = VectorShiftLongLeft(auVar44._0_8_,2);
            auVar35 = VectorCopyLong(auVar35._8_8_,2,1);
            in_q15 = VectorShiftLongLeft(auVar44._8_8_,2);
            in_q14 = auVar30 | in_q1;
            *(longlong *)puVar26 = in_q14._0_8_;
            *(longlong *)(puVar26 + 2) = in_q14._8_8_;
            *(longlong *)(puVar26 + 4) = SUB168(auVar37 | auVar29,0);
            *(longlong *)(puVar26 + 6) = SUB168(auVar37 | auVar29,8);
            *(longlong *)puVar16 = SUB168(auVar32 | auVar34,0);
            *(longlong *)(puVar16 + 2) = SUB168(auVar32 | auVar34,8);
            *(longlong *)puVar14 = SUB168(auVar35 | in_q15,0);
            *(longlong *)(puVar14 + 2) = SUB168(auVar35 | in_q15,8);
          } while (cVar24 == '\0');
          if (uVar23 != uVar19 * 0x10) {
            iVar15 = *(int *)(puVar22 + 0x28) + 2;
            puVar7 = puVar6 + uVar19 * 0x10;
            pbVar10 = (byte *)((int)puVar9 + iVar15);
            pbVar13 = (byte *)((int)puVar12 + iVar15);
            pbVar25 = (byte *)((int)puVar20 + iVar15);
            do {
              puVar9 = puVar7 + 1;
              *puVar7 = (pbVar13[-2] & 0xfc) << 3 | (pbVar25[-2] & 0xf8) << 8 |
                        (uint)(pbVar10[-2] >> 3) |
                        ((pbVar13[-1] & 0xfc) << 3 | (pbVar25[-1] & 0xf8) << 8 |
                        (uint)(pbVar10[-1] >> 3)) << 0x10;
              puVar7 = puVar9;
              pbVar10 = pbVar10 + 2;
              pbVar13 = pbVar13 + 2;
              pbVar25 = pbVar25 + 2;
            } while (puVar9 < puVar6 + uVar19 * 0x10 + uVar23 + uVar19 * -0x10);
          }
        }
      }
      if (*(int *)(puVar22 + 8) << 0x1f < 0) {
        **(ushort **)(puVar22 + 0x24) =
             (**(byte **)(puVar22 + 0x18) & 0xf8) << 8 | (**(byte **)(puVar22 + 0x1c) & 0xfc) << 3 |
             (ushort)(**(byte **)(puVar22 + 0x20) >> 3);
      }
    } while (*(int *)(puVar22 + 4) != *(int *)(puVar22 + 0x2c));
  }
  return;
}
