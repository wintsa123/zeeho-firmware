// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SUB168、VectorMultiplyAccumulate、VectorMultiply、VectorSignedFixedToFloat、VectorAdd，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023e68
// 地址：0x23e68
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00023e68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined8 *puVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  undefined8 *puVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];

  iVar13 = *(int *)(param_1 + 0x1c8);
  uVar3 = (*(code *)**(undefined4 **)(param_1 + 4))
                    (param_1,1,0x400,(code *)**(undefined4 **)(param_1 + 4),param_4);
  pcVar7 = (code *)**(undefined4 **)(param_1 + 4);
  *(undefined4 *)(iVar13 + 8) = uVar3;
  uVar3 = (*pcVar7)(param_1,1,0x400);
  pcVar7 = (code *)**(undefined4 **)(param_1 + 4);
  *(undefined4 *)(iVar13 + 0xc) = uVar3;
  uVar3 = (*pcVar7)(param_1,1,0x400);
  pcVar7 = (code *)**(undefined4 **)(param_1 + 4);
  *(undefined4 *)(iVar13 + 0x10) = uVar3;
  iVar4 = (*pcVar7)(param_1,1,0x400);
  iVar16 = *(int *)(iVar13 + 8);
  iVar9 = *(int *)(iVar13 + 0x10);
  iVar11 = *(int *)(iVar13 + 0xc);
  uVar8 = (iVar16 + 0xf) - iVar9;
  if (0x1e < uVar8) {
    uVar8 = (iVar16 + 0xf) - iVar11;
  }
  *(int *)(iVar13 + 0x14) = iVar4;
  iVar13 = iVar4 + 0xf;
  if ((uint)(iVar13 - iVar9) < 0x1f ||
      ((uint)(iVar13 - iVar11) < 0x1f ||
      ((uint)(iVar13 - iVar16) < 0x1f || ((uint)((iVar11 + 0xf) - iVar9) < 0x1f || uVar8 < 0x1f))))
  {
    piVar15 = (int *)(iVar4 + -4);
    piVar17 = (int *)(iVar16 + -4);
    piVar12 = (int *)(iVar11 + -4);
    piVar10 = (int *)(iVar9 + -4);
    iVar4 = 0x2c8d00;
    iVar9 = 0x5b6900;
    iVar11 = -0xe25100;
    iVar13 = -0xb2f480;
    do {
      iVar16 = iVar13 >> 0x10;
      iVar13 = iVar13 + 0x166e9;
      piVar17 = piVar17 + 1;
      *piVar17 = iVar16;
      piVar12 = piVar12 + 1;
      *piVar12 = iVar11 >> 0x10;
      piVar10 = piVar10 + 1;
      *piVar10 = iVar9;
      piVar15 = piVar15 + 1;
      *piVar15 = iVar4;
      iVar11 = iVar11 + 0x1c5a2;
      iVar9 = iVar9 + -0xb6d2;
      iVar4 = iVar4 + -0x581a;
    } while (iVar13 != 0xb3f480);
    return;
  }
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x400000004;
  auVar22._8_8_ = 0xffffff83ffffff82;
  auVar22._0_8_ = 0xffffff81ffffff80;
  iVar13 = 0;
  do {
    puVar18 = (undefined8 *)(iVar16 + iVar13);
    puVar14 = (undefined8 *)(iVar11 + iVar13);
    puVar5 = (undefined8 *)(iVar9 + iVar13);
    auVar19._8_8_ = 0x166e9000166e9;
    auVar19._0_8_ = 0x166e9000166e9;
    auVar20 = VectorMultiplyAccumulate(auVar22,auVar19,4,0);
    puVar6 = (undefined8 *)(iVar4 + iVar13);
    iVar13 = iVar13 + 0x10;
    auVar21._8_8_ = 0x1c5a20001c5a2;
    auVar21._0_8_ = 0x1c5a20001c5a2;
    auVar19 = VectorMultiplyAccumulate(auVar22,auVar21,4,0);
    auVar23._8_8_ = 0xffff492effff492e;
    auVar23._0_8_ = 0xffff492effff492e;
    auVar24 = VectorMultiply(auVar22,auVar23,4);
    auVar2._8_8_ = 0xffffa7e6ffffa7e6;
    auVar2._0_8_ = 0xffffa7e6ffffa7e6;
    auVar23 = VectorMultiplyAccumulate(auVar22,auVar2,4,0);
    auVar21 = VectorSignedFixedToFloat(auVar20,0x10);
    auVar19 = VectorSignedFixedToFloat(auVar19,0x10);
    auVar22 = VectorAdd(auVar22,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
    *puVar18 = auVar21._0_8_;
    puVar18[1] = auVar21._8_8_;
    *puVar14 = auVar19._0_8_;
    puVar14[1] = auVar19._8_8_;
    *puVar5 = auVar24._0_8_;
    puVar5[1] = auVar24._8_8_;
    *puVar6 = auVar23._0_8_;
    puVar6[1] = auVar23._8_8_;
  } while (iVar13 != 0x400);
  return;
}
