// 功能：QPainter：绘制 GlyphRun。
// 名称：drawGlyphRun
// 地址：0x41b8dfcc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawGlyphRun(QPointF const&, QGlyphRun const&) */

void __thiscall QPainter::drawGlyphRun(QPainter *this,QPointF *param_1,QGlyphRun *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *local_470;
  undefined8 local_46c;
  QTransform aQStack_464 [44];
  int local_438;
  int local_434;
  undefined1 *local_430;
  undefined1 auStack_428 [1028];

  iVar10 = *(int *)this;
  QGlyphRun::rawFont();
  iVar2 = QRawFont::isValid((QRawFont *)&local_470);
  if (iVar2 != 0) {
    iVar7 = *(int *)param_2;
    pfVar9 = *(float **)(iVar7 + 0x2c);
    uVar6 = *(undefined4 *)(iVar7 + 0x24);
    iVar2 = *(int *)(iVar7 + 0x30);
    if (*(int *)(iVar7 + 0x28) <= *(int *)(iVar7 + 0x30)) {
      iVar2 = *(int *)(iVar7 + 0x28);
    }
    local_434 = iVar2;
    if (iVar2 < 0x81) {
      local_430 = auStack_428;
      local_438 = 0x80;
    }
    else {
      local_430 = malloc(iVar2 << 3);
      local_438 = iVar2;
    }
    piVar8 = *(int **)(iVar10 + 0x60);
    if (piVar8 == (int *)0x0) {
      iVar7 = (**(code **)(**(int **)(iVar10 + 0x58) + 0x54))();
      uVar3 = 0;
      if (iVar7 != 3) {
        uVar3 = QTransform::isAffine();
        uVar3 = (uVar3 ^ 1) & 0xff;
      }
    }
    else {
      uVar3 = (**(code **)(*piVar8 + 0xcc))(piVar8,*local_470,*(int *)(iVar10 + 8) + 0x6c);
    }
    uVar11 = CONCAT44(local_46c._4_4_,(float)local_46c);
    iVar7 = 0;
    while (puVar1 = local_430, iVar7 < iVar2) {
      iVar5 = iVar7 * 8;
      local_46c._4_4_ = *(float *)(param_1 + 4) + pfVar9[1];
      local_46c._0_4_ = *(float *)param_1 + *pfVar9;
      uVar11 = CONCAT44(local_46c._4_4_,(float)local_46c);
      if (uVar3 != 0) {
        QPaintEngineState::transform();
        uVar11 = QTransform::map(aQStack_464,(QPointF *)&local_46c);
      }
      local_46c._4_4_ = (float)((ulonglong)uVar11 >> 0x20);
      local_46c._0_4_ = (float)uVar11;
      iVar7 = iVar7 + 1;
      pfVar9 = pfVar9 + 2;
      uVar12 = VectorFloatToSignedFixed((float)local_46c,0x20,6);
      uVar13 = VectorFloatToSignedFixed(local_46c._4_4_,0x20,6);
      *(undefined4 *)(local_430 + iVar5) = uVar12;
      *(undefined4 *)(local_430 + iVar5 + 4) = uVar13;
    }
    local_46c = uVar11;
    uVar12 = QGlyphRun::overline(param_2);
    uVar13 = QGlyphRun::underline(param_2);
    uVar4 = QGlyphRun::strikeOut(param_2);
    FUN_41b8dd04(iVar10,uVar6,puVar1,iVar2,(QRawFont *)&local_470,uVar12,uVar13,uVar4);
    if (local_430 != auStack_428) {
      free(local_430);
    }
  }
  QRawFont::~QRawFont((QRawFont *)&local_470);
  return;
}
