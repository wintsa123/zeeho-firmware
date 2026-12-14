// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorShiftRight、VectorCopyNarrow，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00029fec
// 地址：0x29fec
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00029fec(undefined1 (*param_1) [16],undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  longlong lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;

  if ((uint)((int)param_1 + (0x1f - (int)param_2)) < 0x3f) {
    *param_2 = (*param_1)[3];
    param_2[1] = (char)*(undefined2 *)(*param_1 + 2);
    param_2[2] = (char)((uint)*(undefined4 *)*param_1 >> 8);
    param_2[3] = (char)*(undefined4 *)*param_1;
    param_2[4] = (*param_1)[7];
    param_2[5] = (char)*(undefined2 *)(*param_1 + 6);
    param_2[6] = (char)((uint)*(undefined4 *)(*param_1 + 4) >> 8);
    param_2[7] = (char)*(undefined4 *)(*param_1 + 4);
    param_2[8] = (*param_1)[0xb];
    param_2[9] = (char)*(undefined2 *)(*param_1 + 10);
    param_2[10] = (char)((uint)*(undefined4 *)(*param_1 + 8) >> 8);
    param_2[0xb] = (char)*(undefined4 *)(*param_1 + 8);
    param_2[0xc] = (*param_1)[0xf];
    param_2[0xd] = (char)*(undefined2 *)(*param_1 + 0xe);
    param_2[0xe] = (char)((uint)*(undefined4 *)(*param_1 + 0xc) >> 8);
    param_2[0xf] = (char)*(undefined4 *)(*param_1 + 0xc);
    param_2[0x10] = param_1[1][3];
    param_2[0x11] = (char)*(undefined2 *)(param_1[1] + 2);
    param_2[0x12] = (char)((uint)*(undefined4 *)param_1[1] >> 8);
    param_2[0x13] = (char)*(undefined4 *)param_1[1];
    param_2[0x14] = param_1[1][7];
    param_2[0x15] = (char)*(undefined2 *)(param_1[1] + 6);
    param_2[0x16] = (char)((uint)*(undefined4 *)(param_1[1] + 4) >> 8);
    param_2[0x17] = (char)*(undefined4 *)(param_1[1] + 4);
    param_2[0x18] = param_1[1][0xb];
    param_2[0x19] = (char)*(undefined2 *)(param_1[1] + 10);
    param_2[0x1a] = (char)((uint)*(undefined4 *)(param_1[1] + 8) >> 8);
    param_2[0x1b] = (char)*(undefined4 *)(param_1[1] + 8);
    param_2[0x1c] = param_1[1][0xf];
    param_2[0x1d] = (char)*(undefined2 *)(param_1[1] + 0xe);
    param_2[0x1e] = (char)((uint)*(undefined4 *)(param_1[1] + 0xc) >> 8);
    param_2[0x1f] = (char)*(undefined4 *)(param_1[1] + 0xc);
    return;
  }
  uVar21 = VectorShiftRight(*(undefined8 *)*param_1,0x18);
  uVar19 = *(undefined8 *)param_1[1];
  uVar22 = VectorShiftRight(*(undefined8 *)(*param_1 + 8),0x18);
  uVar18 = *(undefined8 *)(param_1[1] + 8);
  uVar16 = VectorShiftRight(uVar19,0x18);
  uVar17 = VectorShiftRight(uVar18,0x18);
  auVar12._8_8_ = uVar22;
  auVar12._0_8_ = uVar21;
  uVar23 = VectorCopyNarrow(auVar12,4);
  uVar21 = VectorShiftRight(*(undefined8 *)*param_1,0x10);
  auVar5._8_8_ = uVar17;
  auVar5._0_8_ = uVar16;
  uVar24 = VectorCopyNarrow(auVar5,4);
  uVar17 = VectorShiftRight(uVar19,0x10);
  uVar16 = VectorShiftRight(*(undefined8 *)(*param_1 + 8),0x10);
  uVar20 = VectorCopyNarrow(*param_1,4);
  uVar22 = VectorShiftRight(uVar18,0x10);
  auVar14._8_8_ = uVar24;
  auVar14._0_8_ = uVar23;
  VectorCopyNarrow(auVar14,2);
  auVar8._8_8_ = uVar18;
  auVar8._0_8_ = uVar19;
  uVar24 = VectorCopyNarrow(auVar8,4);
  uVar20 = VectorShiftRight(uVar20,8);
  auVar6._8_8_ = uVar16;
  auVar6._0_8_ = uVar21;
  uVar23 = VectorCopyNarrow(auVar6,4);
  uVar21 = VectorShiftRight(uVar24,8);
  auVar7._8_8_ = uVar22;
  auVar7._0_8_ = uVar17;
  uVar22 = VectorCopyNarrow(auVar7,4);
  uVar16 = VectorCopyNarrow(*param_1,4);
  auVar9._8_8_ = uVar18;
  auVar9._0_8_ = uVar19;
  uVar17 = VectorCopyNarrow(auVar9,4);
  auVar13._8_8_ = uVar22;
  auVar13._0_8_ = uVar23;
  VectorCopyNarrow(auVar13,2);
  auVar11._8_8_ = uVar21;
  auVar11._0_8_ = uVar20;
  VectorCopyNarrow(auVar11,2);
  auVar10._8_8_ = uVar17;
  auVar10._0_8_ = uVar16;
  VectorCopyNarrow(auVar10,2);
  puVar1 = (undefined1 *)0x378;
  puVar2 = (undefined1 *)0x380;
  puVar3 = (undefined1 *)0x388;
  puVar4 = (undefined1 *)0x390;
  lVar15 = 8;
  while( true ) {
    *param_2 = *puVar1;
    param_2[1] = *puVar2;
    param_2[2] = *puVar3;
    param_2[3] = *puVar4;
    param_2 = param_2 + 4;
    lVar15 = lVar15 + -1;
    if (lVar15 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}
