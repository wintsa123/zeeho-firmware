// 功能：QPainter：绘制 StaticText。
// 名称：drawStaticText
// 地址：0x41b8e248
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawStaticText(QPointF const&, QStaticText const&) */

void __thiscall QPainter::drawStaticText(QPainter *this,QPointF *param_1,QStaticText *param_2)

{
  bool bVar1;
  undefined8 uVar2;
  QPen *this_00;
  int iVar3;
  QFont *pQVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  QColor *pQVar8;
  uint *puVar9;
  QFixedPoint *pQVar10;
  byte bVar11;
  QFont *this_01;
  int iVar12;
  QFontEngine *pQVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 extraout_s11;
  undefined4 extraout_s11_00;
  undefined4 uVar19;
  int iVar18;
  undefined4 extraout_s12;
  undefined4 extraout_s12_00;
  undefined4 uVar20;
  int iVar21;
  float extraout_s13;
  int iVar22;
  float extraout_s14;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  QPen aQStack_a8 [4];
  undefined8 local_a4;
  undefined8 local_9c;
  QColor aQStack_94 [16];
  QTextCharFormat aQStack_84 [16];
  int local_74 [12];

  iVar12 = *(int *)this;
  if (*(int *)(iVar12 + 0x58) == 0) {
    return;
  }
  QStaticText::text();
  if (*(int *)(local_74[0] + 4) == 0) {
    bVar1 = true;
  }
  else {
    this_00 = (QPen *)pen(this);
    iVar3 = QPen::style(this_00);
    bVar1 = iVar3 == 0;
  }
  FUN_41ad6ade((QTransform *)local_74);
  if (bVar1) {
    return;
  }
  iVar3 = FUN_41b4e758(param_2);
  pQVar4 = (QFont *)font(this);
  this_01 = (QFont *)(iVar3 + 8);
  iVar5 = QFont::operator!=(pQVar4,this_01);
  if (iVar5 != 0) {
    pQVar4 = (QFont *)font(this);
    QFont::operator=(this_01,pQVar4);
    *(byte *)(iVar3 + 0x78) = *(byte *)(iVar3 + 0x78) | 1;
  }
  piVar6 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)(iVar3 + 8),2);
  if (piVar6[1] == 1) {
    piVar6 = *(int **)(piVar6[0x22] + *(int *)(piVar6[0x22] + 0xc));
  }
  if (((*(int *)(iVar12 + 0x60) == 0) || (iVar5 = QTransform::isAffine(), iVar5 == 0)) ||
     (iVar5 = (**(code **)(*piVar6 + 0xa8))(piVar6,*(int *)(iVar12 + 8) + 0x6c), iVar5 == 0)) {
    FUN_41b4eda6(iVar3,param_1,this);
    return;
  }
  iVar5 = (**(code **)(**(int **)(iVar12 + 0x60) + 0xcc))
                    (*(int **)(iVar12 + 0x60),piVar6,*(int *)(iVar12 + 8) + 0x6c);
  bVar11 = *(byte *)(iVar3 + 0x78);
  if ((int)((uint)bVar11 << 0x1b) < 0) {
    if (iVar5 != 0) {
      bVar11 = bVar11 & 0xee | 1;
      goto LAB_41b8e344;
    }
  }
  else if (iVar5 == 0) {
    bVar11 = bVar11 & 0xee | 0x11;
LAB_41b8e344:
    *(byte *)(iVar3 + 0x78) = bVar11;
  }
  local_a4._0_4_ = *(float *)param_1;
  local_a4._4_4_ = *(float *)(param_1 + 4);
  uVar2 = *(undefined8 *)param_1;
  if (-1 < (int)((uint)*(byte *)(iVar3 + 0x78) << 0x1b)) {
    local_9c = QTransform::map((QTransform *)(*(int *)(iVar12 + 8) + 0x6c),(QPointF *)&local_a4);
    uVar2 = local_9c;
  }
  local_a4 = uVar2;
  QTransform::QTransform((QTransform *)local_74);
  iVar5 = FUN_41b8ed76(*(int *)(iVar12 + 8) + 0x6c);
  if ((0 < iVar5) && (-1 < (int)((uint)*(byte *)(iVar3 + 0x78) << 0x1b))) {
    iVar5 = *(int *)(iVar12 + 8);
    uVar2 = *(undefined8 *)(iVar5 + 0x6c);
    fVar24 = *(float *)(iVar5 + 0x84);
    fVar25 = *(float *)(iVar5 + 0x74);
    fVar26 = *(float *)(iVar5 + 0x78);
    fVar27 = *(float *)(iVar5 + 0x88);
    fVar28 = *(float *)(iVar5 + 0x8c);
    QTransform::operator=((QTransform *)local_74,(QTransform *)(iVar5 + 0x6c));
    QTransform::setMatrix
              ((QTransform *)(*(int *)(iVar12 + 8) + 0x6c),(float)uVar2,
               (float)((ulonglong)uVar2 >> 0x20),fVar24,fVar25,fVar26,fVar27,0.0,0.0,fVar28);
  }
  bVar11 = *(byte *)(iVar3 + 0x78);
  if ((int)((uint)bVar11 << 0x1b) < 0) {
LAB_41b8e3ec:
    if ((bVar11 & 1) != 0) goto LAB_41b8e496;
  }
  else {
    iVar5 = QTransform::operator!=
                      ((QTransform *)(iVar3 + 0x24),(QTransform *)(*(int *)(iVar12 + 8) + 0x6c));
    if (iVar5 == 0) goto LAB_41b8e3ec;
    QTransform::operator=((QTransform *)(iVar3 + 0x24),(QTransform *)(*(int *)(iVar12 + 8) + 0x6c));
LAB_41b8e496:
    FUN_41b4f0ec(iVar3);
  }
  iVar5 = FUN_41b86240((float)local_a4 - *(float *)(iVar3 + 0x1c));
  fVar25 = *(float *)(iVar3 + 0x20);
  uVar19 = extraout_s11;
  uVar20 = extraout_s12;
  fVar24 = local_a4._4_4_;
  if (iVar5 != 0) {
    iVar5 = FUN_41b86240(local_a4._4_4_ - fVar25);
    uVar19 = extraout_s11_00;
    uVar20 = extraout_s12_00;
    fVar24 = extraout_s13;
    fVar25 = extraout_s14;
    if (iVar5 != 0) goto LAB_41b8e4ba;
  }
  iVar18 = VectorFloatToSignedFixed(uVar19,0x20,6);
  iVar14 = *(int *)(iVar3 + 0x54);
  iVar5 = 0;
  iVar21 = VectorFloatToSignedFixed(uVar20,0x20,6);
  iVar22 = VectorFloatToSignedFixed(fVar24,0x20,6);
  iVar23 = VectorFloatToSignedFixed(fVar25,0x20,6);
  for (; iVar5 < iVar14; iVar5 = iVar5 + 1) {
    piVar6 = (int *)(iVar5 * 0x38 + *(int *)(iVar3 + 0x50));
    iVar15 = piVar6[3];
    for (iVar7 = 0; iVar7 < iVar15; iVar7 = iVar7 + 1) {
      iVar16 = *piVar6;
      iVar17 = iVar16 + iVar7 * 8;
      *(int *)(iVar16 + iVar7 * 8) = *(int *)(iVar16 + iVar7 * 8) + (iVar18 - iVar21);
      *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + (iVar22 - iVar23);
    }
    *(byte *)(piVar6 + 0xb) = *(byte *)(piVar6 + 0xb) | 2;
  }
  *(undefined8 *)(iVar3 + 0x1c) = local_a4;
LAB_41b8e4ba:
  QPen::QPen(aQStack_a8,(QPen *)(*(int *)(iVar12 + 8) + 0x20));
  QPen::color();
  for (iVar5 = 0; iVar5 < *(int *)(iVar3 + 0x54); iVar5 = iVar5 + 1) {
    iVar14 = *(int *)(iVar3 + 0x50);
    iVar18 = iVar14 + iVar5 * 0x38;
    if (*(int *)(iVar18 + 0x1c) != 0) {
      pQVar8 = (QColor *)(iVar18 + 0x1c);
      iVar21 = QColor::operator!=(aQStack_94,pQVar8);
      if (iVar21 != 0) {
        setPen(this,pQVar8);
        QColor::operator=(aQStack_94,pQVar8);
      }
    }
    (**(code **)(**(int **)(iVar12 + 0x60) + 0xb0))(*(int **)(iVar12 + 0x60),iVar18);
    puVar9 = *(uint **)(iVar18 + 4);
    pQVar10 = *(QFixedPoint **)(iVar14 + iVar5 * 0x38);
    iVar14 = *(int *)(iVar18 + 0xc);
    pQVar13 = *(QFontEngine **)(iVar18 + 0x30);
    QTextCharFormat::QTextCharFormat(aQStack_84);
    qt_draw_decoration_for_glyphs(this,puVar9,pQVar10,iVar14,pQVar13,this_01,aQStack_84);
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_84);
  }
  QPen::color();
  iVar5 = QColor::operator!=(aQStack_94,(QColor *)aQStack_84);
  if (iVar5 != 0) {
    setPen(this,aQStack_a8);
  }
  if (-1 < (int)((uint)*(byte *)(iVar3 + 0x78) << 0x1b)) {
    iVar3 = FUN_41b8ed76((QTransform *)local_74);
    if (0 < iVar3) {
      QTransform::operator=((QTransform *)(*(int *)(iVar12 + 8) + 0x6c),(QTransform *)local_74);
    }
  }
  QPen::~QPen(aQStack_a8);
  return;
}
