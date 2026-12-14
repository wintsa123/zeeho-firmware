// 功能：实现 mapRect：处理相关业务逻辑；调用 QMatrix::mapRect、VectorSignedToFloat、FUN_41ad8038、NAN，操作全局量 LAB_41b73818、LAB_41b73726，根据条件分支处理，读写参数对象字段。
// 名称：mapRect
// 地址：0x41b735da
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::mapRect(QRect const&) const */

QRect * QMatrix::mapRect(QRect *param_1)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *in_r1;
  int *in_r2;
  float fVar8;
  int iVar9;
  uint in_fpscr;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;

  iVar9 = *in_r2;
  fVar15 = in_r1[1];
  fVar19 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
  fVar23 = *in_r1;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  uVar10 = in_fpscr & 0xfffffff;
  fVar17 = in_r1[2];
  fVar13 = fVar23 * fVar19;
  fVar18 = in_r1[4];
  fVar26 = in_r1[3];
  iVar20 = in_r2[1];
  fVar25 = in_r1[5];
  if ((fVar15 == 0.0) && (fVar17 == 0.0)) {
    iVar4 = FUN_41ad8038(fVar18 + fVar13);
    fVar13 = (float)VectorSignedToFloat(iVar20,(byte)(uVar10 >> 0x16) & 3);
    iVar5 = FUN_41ad8038(fVar25 + fVar13 * fVar26);
    fVar13 = (float)VectorSignedToFloat((in_r2[2] - iVar9) + 1,(byte)(uVar10 >> 0x16) & 3);
    iVar9 = FUN_41ad8038(fVar13 * fVar23);
    fVar13 = (float)VectorSignedToFloat((in_r2[3] - iVar20) + 1,(byte)(uVar10 >> 0x16) & 3);
    iVar20 = FUN_41ad8038(fVar13 * fVar26);
    if (iVar9 < 0) {
      iVar4 = iVar4 + iVar9;
      iVar9 = -iVar9;
    }
    if (iVar20 < 0) {
      iVar5 = iVar5 + iVar20;
      iVar20 = -iVar20;
    }
    *(int *)param_1 = iVar4;
    *(int *)(param_1 + 4) = iVar5;
    *(int *)(param_1 + 8) = iVar4 + iVar9 + -1;
    *(int *)(param_1 + 0xc) = iVar5 + iVar20 + -1;
    return param_1;
  }
  fVar21 = (float)VectorSignedToFloat(iVar20,(byte)(uVar10 >> 0x16) & 3);
  fVar16 = (float)VectorSignedToFloat(in_r2[2] + 1,(byte)(uVar10 >> 0x16) & 3);
  fVar12 = fVar21 * fVar17 + fVar13 + fVar18;
  fVar22 = fVar21 * fVar17 + fVar16 * fVar23 + fVar18;
  fVar14 = fVar15 * fVar19 + fVar26 * fVar21 + fVar25;
  fVar21 = fVar26 * fVar21 + fVar15 * fVar16 + fVar25;
  uVar1 = uVar10 | (uint)(fVar21 < fVar14) << 0x1f | (uint)(fVar21 == fVar14) << 0x1e;
  uVar11 = uVar1 | (uint)(NAN(fVar21) || NAN(fVar14)) << 0x1c;
  bVar2 = (byte)(uVar11 >> 0x18);
  bVar3 = (byte)(uVar1 >> 0x18);
  fVar24 = fVar21;
  if (fVar12 < fVar22) {
    fVar8 = fVar12;
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == (bVar2 >> 4 & 1)) goto LAB_41b73818;
  }
  else {
    fVar8 = fVar22;
    if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != (bVar2 >> 4 & 1)) {
      uVar10 = uVar10 | (uint)(fVar22 < fVar12) << 0x1f | (uint)(fVar22 == fVar12) << 0x1e;
      uVar11 = uVar10 | (uint)(NAN(fVar22) || NAN(fVar12)) << 0x1c;
      bVar3 = (byte)(uVar10 >> 0x18);
      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) goto LAB_41b73726;
    }
    else {
LAB_41b73818:
      uVar10 = uVar10 | (uint)(fVar22 < fVar12) << 0x1f | (uint)(fVar22 == fVar12) << 0x1e;
      uVar11 = uVar10 | (uint)(NAN(fVar22) || NAN(fVar12)) << 0x1c;
      bVar3 = (byte)(uVar10 >> 0x18);
      fVar24 = fVar14;
      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) goto LAB_41b73734;
    }
    fVar22 = fVar12;
  }
LAB_41b73726:
  uVar10 = uVar11 & 0xfffffff | (uint)(fVar21 < fVar14) << 0x1f | (uint)(fVar21 == fVar14) << 0x1e;
  uVar11 = uVar10 | (uint)(NAN(fVar21) || NAN(fVar14)) << 0x1c;
  bVar3 = (byte)(uVar10 >> 0x18);
  if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) {
    fVar21 = fVar14;
  }
LAB_41b73734:
  fVar14 = (float)VectorSignedToFloat(in_r2[3] + 1,(byte)(uVar11 >> 0x16) & 3);
  fVar23 = fVar16 * fVar23 + fVar14 * fVar17 + fVar18;
  fVar12 = fVar15 * fVar16 + fVar26 * fVar14 + fVar25;
  fVar18 = fVar14 * fVar17 + fVar13 + fVar18;
  if (fVar23 <= fVar8) {
    fVar8 = fVar23;
  }
  fVar25 = fVar15 * fVar19 + fVar26 * fVar14 + fVar25;
  if (fVar12 <= fVar24) {
    fVar24 = fVar12;
  }
  if (fVar22 < fVar23) {
    fVar22 = fVar23;
  }
  if (fVar21 < fVar12) {
    fVar21 = fVar12;
  }
  if (fVar18 <= fVar8) {
    fVar8 = fVar18;
  }
  if (fVar25 <= fVar24) {
    fVar24 = fVar25;
  }
  if (fVar22 < fVar18) {
    fVar22 = fVar18;
  }
  if (fVar21 < fVar25) {
    fVar21 = fVar25;
  }
  uVar6 = FUN_41ad8038(fVar8);
  uVar7 = FUN_41ad8038(fVar24);
  iVar9 = FUN_41ad8038(fVar22);
  iVar20 = FUN_41ad8038(fVar21);
  *(undefined4 *)param_1 = uVar6;
  *(undefined4 *)(param_1 + 4) = uVar7;
  *(int *)(param_1 + 8) = iVar9 + -1;
  *(int *)(param_1 + 0xc) = iVar20 + -1;
  return param_1;
}
