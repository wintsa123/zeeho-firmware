// 功能：实现 mapToPolygon：处理相关业务逻辑；调用 QMatrix::mapToPolygon、FUN_41b747ac、VectorSignedToFloat、FUN_41ad8038、QPolygon::setPoints，根据条件分支处理，返回处理结果。
// 名称：mapToPolygon
// 地址：0x41b741c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::mapToPolygon(QRect const&) const */

QRect * QMatrix::mapToPolygon(QRect *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float *in_r1;
  int *in_r2;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;

  FUN_41b747ac(param_1,4);
  fVar14 = in_r1[1];
  iVar7 = *in_r2;
  iVar8 = in_r2[1];
  fVar11 = *in_r1;
  in_fpscr = in_fpscr & 0xfffffff;
  fVar22 = in_r1[4];
  fVar10 = in_r1[3];
  fVar18 = in_r1[5];
  fVar16 = in_r1[2];
  if ((fVar14 == 0.0) && (fVar16 == 0.0)) {
    fVar14 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = fVar22 + fVar14 * fVar11;
    fVar22 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    fVar19 = fVar18 + fVar22 * fVar10;
    fVar15 = (float)VectorSignedToFloat((in_r2[2] - iVar7) + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = (float)VectorSignedToFloat((in_r2[3] - iVar8) + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar15 = fVar15 * fVar11;
    fVar17 = fVar17 * fVar10;
    if (fVar15 < 0.0) {
      fVar9 = fVar9 + fVar15;
      fVar15 = -fVar15;
    }
    if (fVar17 < 0.0) {
      fVar19 = fVar19 + fVar17;
      fVar17 = -fVar17;
    }
    fVar15 = fVar15 + fVar9;
    fVar17 = fVar17 + fVar19;
    fVar22 = fVar9;
    fVar20 = fVar19;
    fVar21 = fVar15;
    fVar18 = fVar17;
  }
  else {
    fVar12 = (float)VectorSignedToFloat(in_r2[3] + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = (float)VectorSignedToFloat(in_r2[2] + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar20 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    fVar13 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = fVar11 * fVar13 + fVar16 * fVar20 + fVar22;
    fVar19 = fVar14 * fVar13 + fVar10 * fVar20 + fVar18;
    fVar21 = fVar16 * fVar20 + fVar11 * fVar17 + fVar22;
    fVar20 = fVar10 * fVar20 + fVar14 * fVar17 + fVar18;
    fVar15 = fVar11 * fVar17 + fVar16 * fVar12 + fVar22;
    fVar17 = fVar14 * fVar17 + fVar10 * fVar12 + fVar18;
    fVar22 = fVar11 * fVar13 + fVar16 * fVar12 + fVar22;
    fVar18 = fVar14 * fVar13 + fVar10 * fVar12 + fVar18;
  }
  iVar7 = FUN_41ad8038(fVar9);
  iVar8 = FUN_41ad8038(fVar19);
  uVar1 = FUN_41ad8038(fVar21);
  uVar2 = FUN_41ad8038(fVar20);
  uVar3 = FUN_41ad8038(fVar15);
  uVar4 = FUN_41ad8038(fVar17);
  uVar5 = FUN_41ad8038(fVar22);
  uVar6 = FUN_41ad8038(fVar18);
  QPolygon::setPoints((QPolygon *)param_1,4,iVar7,iVar8,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6);
  return param_1;
}
