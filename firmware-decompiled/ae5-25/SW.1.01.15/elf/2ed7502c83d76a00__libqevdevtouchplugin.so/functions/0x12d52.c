// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGuiApplication::primaryScreen、QScreen::geometry、QGuiApplication::focusWindow、QWindow::geometry、QListData::detach，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012d52
// 地址：0x12d52
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void FUN_00012d52(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;

  if (*(char *)(param_1 + 0x50) == '\0') {
    QGuiApplication::primaryScreen();
    QScreen::geometry();
  }
  else {
    iVar1 = QGuiApplication::focusWindow();
    if (iVar1 == 0) {
      return;
    }
    QWindow::geometry();
  }
  iVar5 = *(int *)(param_1 + 0x34);
  iVar1 = *(int *)(param_1 + 0x38);
  iVar6 = *(int *)(param_1 + 0x3c);
  iVar2 = *(int *)(param_1 + 0x40);
  iVar7 = *(int *)(*(int *)(param_1 + 8) + 8);
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  for (iVar13 = 0; iVar13 < iVar3 - iVar7; iVar13 = iVar13 + 1) {
    puVar11 = *(uint **)(param_1 + 8);
    if (1 < *puVar11) {
      uVar9 = puVar11[2];
      uVar4 = QListData::detach(param_1 + 8);
      iVar12 = *(int *)(param_1 + 8);
      FUN_00012ce6(iVar12 + 0x10 + *(int *)(iVar12 + 8) * 4,
                   iVar12 + 0x10 + *(int *)(iVar12 + 0xc) * 4,puVar11 + uVar9 + 4);
      iVar12 = FUN_00013fc4(uVar4);
      if (iVar12 == 0) {
        FUN_00012cac(uVar4);
      }
    }
    fVar17 = (float)VectorSignedToFloat(local_40,(byte)(in_fpscr >> 0x16) & 3);
    fVar18 = (float)VectorSignedToFloat(local_38 - local_40,(byte)(in_fpscr >> 0x16) & 3);
    iVar12 = *(int *)(*(int *)(param_1 + 8) + (*(int *)(*(int *)(param_1 + 8) + 8) + iVar13) * 4 +
                     0x10);
    fVar15 = (float)VectorSignedToFloat(iStack_34 - iStack_3c,(byte)(in_fpscr >> 0x16) & 3);
    fVar19 = (float)VectorSignedToFloat(iStack_3c,(byte)(in_fpscr >> 0x16) & 3);
    in_fpscr = in_fpscr & 0xfffffff;
    if (*(float *)(iVar12 + 0x14) == -1.0) {
      *(undefined4 *)(iVar12 + 0x14) = 0x41000000;
      *(undefined4 *)(iVar12 + 0x18) = 0x41000000;
    }
    else {
      fVar16 = (float)VectorSignedToFloat((local_38 - local_40) + (iStack_34 - iStack_3c) + 2,
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar14 = (float)VectorSignedToFloat((iVar1 - iVar5) + (iVar2 - iVar6),
                                          (byte)(in_fpscr >> 0x16) & 3);
      *(float *)(iVar12 + 0x18) = (fVar16 / fVar14) * *(float *)(iVar12 + 0x18);
      *(float *)(iVar12 + 0x14) = (fVar16 / fVar14) * *(float *)(iVar12 + 0x14);
    }
    iVar8 = *(int *)(param_1 + 0x44);
    iVar10 = *(int *)(param_1 + 0x48);
    *(float *)(iVar12 + 0xc) =
         (fVar17 + fVar18 * *(float *)(iVar12 + 4)) - *(float *)(iVar12 + 0x14) * 0.5;
    *(float *)(iVar12 + 0x10) =
         (fVar19 + fVar15 * *(float *)(iVar12 + 8)) - *(float *)(iVar12 + 0x18) * 0.5;
    if (iVar8 == 0 && iVar10 == 0) {
      fVar15 = (float)VectorSignedToFloat((uint)(*(int *)(iVar12 + 0x20) != 8),
                                          (byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      fVar17 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      fVar15 = (float)VectorSignedToFloat(iVar10 - iVar8,(byte)(in_fpscr >> 0x16) & 3);
      fVar15 = (*(float *)(iVar12 + 0x1c) - fVar17) / fVar15;
    }
    *(float *)(iVar12 + 0x1c) = fVar15;
  }
  QWindowSystemInterface::handleTouchEvent(0,*(undefined4 *)(param_1 + 0x54),param_1 + 8);
  return;
}
