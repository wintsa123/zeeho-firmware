// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorMultiply、VectorShiftNarrowRight、VectorShiftLeftInsert、VectorShiftRightInsert，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ad51c4
// 地址：0x41ad51c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ad51c4(undefined1 (*param_1) [16],undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  ulonglong in_d3;
  ulonglong uVar8;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined1 auVar17 [16];

  puVar1 = (undefined1 *)0x3f8;
  puVar2 = (undefined1 *)0x400;
  puVar3 = (undefined1 *)0x408;
  puVar4 = (undefined1 *)0x410;
  lVar7 = 8;
  while( true ) {
    *puVar1 = *param_2;
    param_2 = param_2 + 1;
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    *puVar4 = *param_2;
    param_2 = param_2 + 1;
    lVar7 = lVar7 + -1;
    if (lVar7 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  auVar9 = *param_1;
  if (param_3 != 0x100) {
    uVar5 = CONCAT11((char)param_3,(char)param_3);
    uVar6 = CONCAT22(uVar5,uVar5);
    uVar10 = CONCAT44(uVar6,uVar6);
    auVar12 = VectorMultiply(uVar10,in_d0,1,1);
    auVar13 = VectorMultiply(uVar10,in_d1,1,1);
    auVar14 = VectorMultiply(uVar10,in_d2,1,1);
    auVar15 = VectorMultiply(uVar10,in_d3,1,1);
    in_d0 = VectorShiftNarrowRight(auVar12,8);
    in_d1 = VectorShiftNarrowRight(auVar13,8);
    in_d2 = VectorShiftNarrowRight(auVar14,8);
    in_d3 = VectorShiftNarrowRight(auVar15,8);
  }
  uVar10 = VectorShiftNarrowRight(auVar9,8);
  uVar11 = VectorShiftNarrowRight(auVar9,3);
  auVar9 = VectorShiftLeftInsert(auVar9,auVar9,5);
  uVar10 = VectorShiftRightInsert(uVar10,uVar10,5);
  uVar8 = ~in_d3;
  uVar11 = VectorShiftRightInsert(uVar11,uVar11,6);
  uVar16 = VectorShiftNarrowRight(auVar9,2);
  HintPreloadData(param_1 + 8);
  auVar12 = VectorMultiply(uVar8,uVar10,1,1);
  auVar13 = VectorMultiply(uVar8,uVar11,1,1);
  auVar14 = VectorMultiply(uVar8,uVar16,1,1);
  auVar15 = VectorRoundShiftRight(auVar12,8);
  auVar9 = VectorRoundShiftRight(auVar13,8);
  auVar17 = VectorRoundShiftRight(auVar14,8);
  uVar10 = VectorRoundAddAndNarrow(auVar12,auVar15,2);
  auVar12._8_8_ = VectorRoundAddAndNarrow(auVar13,auVar9,2);
  auVar12._0_8_ = VectorRoundAddAndNarrow(auVar14,auVar17,2);
  uVar10 = VectorAdd(in_d2,uVar10,1,1);
  uVar10 = SatQ(uVar10,1,1);
  auVar9._8_8_ = in_d1;
  auVar9._0_8_ = in_d0;
  auVar9 = VectorAdd(auVar9,auVar12,1,1);
  auVar12 = SatQ(auVar9,1,1);
  auVar13 = VectorShiftLongLeft(uVar10,1);
  auVar9 = VectorShiftLongLeft(auVar12._8_8_,1);
  auVar12 = VectorShiftLongLeft(auVar12._0_8_,1);
  auVar9 = VectorShiftRightInsert(auVar13,auVar9,5);
  auVar9 = VectorShiftRightInsert(auVar9,auVar12,0xb);
  *(longlong *)*param_1 = auVar9._0_8_;
  *(longlong *)(*param_1 + 8) = auVar9._8_8_;
  return;
}
