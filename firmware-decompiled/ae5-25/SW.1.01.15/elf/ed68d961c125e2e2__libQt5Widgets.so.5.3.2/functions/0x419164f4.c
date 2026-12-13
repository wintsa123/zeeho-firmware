// 功能：QPlainTextEdit：处理重绘事件。
// 名称：paintEvent
// 地址：0x419164f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::paintEvent(QPaintEvent*) */

void __thiscall QPlainTextEdit::paintEvent(QPlainTextEdit *this,QPaintEvent *param_1)

{
  uint uVar1;
  byte bVar2;
  undefined8 uVar3;
  QArrayData *pQVar4;
  byte bVar5;
  QPaintDevice *pQVar6;
  int iVar7;
  int *piVar8;
  QPainter *pQVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  QAbstractSlider *pQVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  QTextCursor *this_00;
  int iVar18;
  int iVar19;
  QTextFormat *pQVar20;
  uint in_fpscr;
  uint uVar21;
  float fVar22;
  float fVar23;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  float fVar24;
  float fVar25;
  QPainter aQStack_c0 [4];
  QBrush aQStack_bc [4];
  undefined4 *local_b8;
  int local_b4;
  undefined8 local_b0;
  float local_a8;
  float local_a4;
  QTextFormat aQStack_a0 [8];
  float local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 uStack_80;
  undefined2 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined8 local_68;
  QArrayData *local_4c;

  pQVar6 = (QPaintDevice *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
  if (pQVar6 != (QPaintDevice *)0x0) {
    pQVar6 = pQVar6 + 8;
  }
  QPainter::QPainter(aQStack_c0,pQVar6);
  local_b0 = contentOffset(this);
  local_98 = *(float *)(param_1 + 0xc);
  local_94 = *(undefined4 *)(param_1 + 0x10);
  local_90 = *(float *)(param_1 + 0x14);
  local_8c = *(float *)(param_1 + 0x18);
  iVar7 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
  iVar16 = *(int *)(iVar7 + 0x14);
  iVar7 = *(int *)(iVar16 + 0x10);
  iVar18 = *(int *)(iVar16 + 0x18);
  iVar15 = *(int *)(iVar16 + 0x1c);
  iVar16 = *(int *)(iVar16 + 0x14);
  bVar5 = isReadOnly(this);
  firstVisibleBlock();
  document(this);
  piVar8 = (int *)QTextDocument::documentLayout();
  local_68 = (**(code **)(*piVar8 + 0x3c))();
  fVar22 = (float)local_68;
  QPainter::setBrushOrigin((QPointF *)aQStack_c0);
  fVar24 = (float)VectorSignedToFloat((iVar18 - iVar7) + 1,(byte)(in_fpscr >> 0x16) & 3);
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar24 < fVar22) {
    fVar24 = fVar22;
  }
  fVar24 = fVar24 + (float)local_b0;
  document(this);
  fVar23 = (float)QTextDocument::documentMargin();
  fVar24 = (float)(int)(fVar24 - fVar23);
  if ((int)fVar24 < (int)local_90) {
    local_90 = fVar24;
  }
  else {
  }
  QPainter::setClipRect(aQStack_c0,&local_98,1);
  getPaintContext((QPlainTextEdit *)&local_68);
  while( true ) {
    iVar7 = QTextBlock::isValid();
    if (iVar7 == 0) break;
    blockBoundingRect(this,(QTextBlock *)&local_a8);
    fVar24 = (float)local_b0;
    fVar23 = extraout_s1 + local_b0._4_4_;
    local_78 = extraout_s0;
    local_74 = extraout_s1;
    local_70 = extraout_s2;
    local_6c = extraout_s3;
    pQVar9 = (QPainter *)QTextBlock::layout();
    iVar7 = QTextBlock::isVisible();
    if (iVar7 == 0) {
      local_b0._4_4_ = local_b0._4_4_ + extraout_s3;
    }
    else {
      fVar25 = (float)VectorSignedToFloat(local_94,(byte)(in_fpscr >> 0x16) & 3);
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar25 == fVar23 + extraout_s3) << 0x1e;
      uVar21 = uVar1 | (uint)(fVar23 + extraout_s3 <= fVar25) << 0x1d;
      uVar3 = local_b0;
      if (!(bool)((byte)(uVar21 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
        fVar25 = (float)VectorSignedToFloat(local_8c,(byte)(uVar21 >> 0x16) & 3);
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar25 < fVar23) << 0x1f;
        uVar21 = uVar1 | (uint)(NAN(fVar25) || NAN(fVar23)) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar21 >> 0x1c) & 1)) {
          QTextBlock::blockFormat();
          QTextFormat::brushProperty((int)aQStack_bc);
          QBrush::QBrush((QBrush *)&local_78,0);
          iVar18 = QBrush::operator==(aQStack_bc,(QBrush *)&local_78);
          QBrush::~QBrush((QBrush *)&local_78);
          if (iVar18 == 0) {
            uVar1 = uVar21 & 0xfffffff | (uint)(fVar22 < extraout_s2) << 0x1f |
                    (uint)(fVar22 == extraout_s2) << 0x1e;
            uVar21 = uVar1 | (uint)(NAN(fVar22) || NAN(extraout_s2)) << 0x1c;
            bVar2 = (byte)(uVar1 >> 0x18);
            if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar21 >> 0x1c) & 1)) {
              local_70 = extraout_s2;
            }
            else {
              local_70 = fVar22;
            }
            local_78 = extraout_s0 + fVar24;
            local_74 = fVar23;
            local_6c = extraout_s3;
            QBrush::QBrush((QBrush *)&local_b4,aQStack_bc);
            QPainter::save();
            if (2 < *(int *)(local_b4 + 4) - 0xfU) {
              local_88 = local_78;
              local_84 = local_74;
              QPainter::setBrushOrigin((QPointF *)aQStack_c0);
            }
            QPainter::fillRect((QRectF *)aQStack_c0,(QBrush *)&local_78);
            QPainter::restore();
            QBrush::~QBrush((QBrush *)&local_b4);
          }
          local_b8 = &QArrayData::shared_null;
          iVar10 = QTextBlock::position();
          iVar18 = QTextBlock::length();
          for (iVar19 = 0; pQVar4 = local_4c, iVar19 < *(int *)(local_4c + 4); iVar19 = iVar19 + 1)
          {
            iVar17 = iVar19 * 0xc + *(int *)(local_4c + 0xc);
            iVar11 = QTextCursor::selectionStart();
            iVar12 = QTextCursor::selectionEnd();
            if (((iVar11 - iVar10 < iVar18) && (0 < iVar12 - iVar10)) && (iVar11 < iVar12)) {
              QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_70);
              local_74 = (float)(iVar12 - iVar11);
              local_78 = (float)(iVar11 - iVar10);
              QTextFormat::operator=((QTextFormat *)&local_70,(QTextFormat *)(pQVar4 + iVar17 + 4));
              FUN_41910f48(&local_b8,&local_78);
LAB_4191679c:
              QTextFormat::~QTextFormat((QTextFormat *)&local_70);
            }
            else {
              iVar11 = QTextCursor::hasSelection();
              if (iVar11 == 0) {
                pQVar20 = (QTextFormat *)(pQVar4 + iVar17 + 4);
                iVar11 = QTextFormat::hasProperty((int)pQVar20);
                if (iVar11 != 0) {
                  QTextCursor::position();
                  iVar11 = QTextBlock::contains((int)&local_a8);
                  if (iVar11 != 0) {
                    QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_70);
                    QTextCursor::position();
                    QTextLayout::lineForTextPosition((int)&local_88);
                    local_78 = (float)QTextLine::textStart();
                    local_74 = (float)QTextLine::textLength();
                    if ((int)local_78 + (int)local_74 == iVar18 + -1) {
                      local_74 = (float)((int)local_74 + 1);
                    }
                    QTextFormat::operator=((QTextFormat *)&local_70,pQVar20);
                    FUN_41910f48(&local_b8,&local_78);
                    goto LAB_4191679c;
                  }
                }
              }
            }
          }
          if ((bVar5 ^ 1) == 0) {
            iVar19 = textInteractionFlags();
            if (iVar19 << 0x1e < 0) goto LAB_4191682e;
LAB_41916834:
            iVar7 = 0;
LAB_41916836:
            iVar19 = 0;
          }
          else {
LAB_4191682e:
            if (((int)local_68 < iVar10) || (iVar18 + iVar10 <= (int)local_68)) goto LAB_41916834;
            iVar19 = overwriteMode();
            if (iVar19 != 0) {
              iVar7 = iVar19;
              if ((int)local_68 != iVar18 + iVar10 + -1) {
                QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_70);
                local_78 = (float)((int)local_68 - iVar10);
                local_74 = 1.4013e-45;
                uVar13 = QWidget::palette((QWidget *)this);
                QPalette::brush(uVar13,4,9);
                QBrush::operator_cast_to_QVariant((QBrush *)&local_88);
                QTextFormat::setProperty((int)&local_70,(QVariant *)0x821);
                ::QVariant::~QVariant((QVariant *)&local_88);
                uVar13 = QWidget::palette((QWidget *)this);
                QPalette::brush(uVar13,4,6);
                QBrush::operator_cast_to_QVariant((QBrush *)&local_88);
                QTextFormat::setProperty((int)&local_70,(QVariant *)0x820);
                ::QVariant::~QVariant((QVariant *)&local_88);
                FUN_41910f48(&local_b8,&local_78);
                QTextFormat::~QTextFormat((QTextFormat *)&local_70);
                goto LAB_419168ec;
              }
              goto LAB_41916836;
            }
          }
LAB_419168ec:
          placeholderText();
          iVar18 = 0;
          if (*(int *)((int)local_78 + 4) != 0) {
            document(this);
            iVar18 = QTextDocument::isEmpty();
          }
          FUN_4186e0ca((QPalette *)&local_78);
          if (iVar18 == 0) {
            FUN_41876aaa((QPalette *)&local_78,&local_98);
            QTextLayout::draw(pQVar9,(QPointF *)aQStack_c0,(QVector *)&local_b0,(QRectF *)&local_b8)
            ;
          }
          else {
            QWidgetTextControl::palette();
            piVar8 = (int *)QPalette::brush((QPalette *)&local_78,4,6);
            iVar18 = *piVar8;
            local_88 = *(float *)(iVar18 + 8);
            local_84 = *(float *)(iVar18 + 0xc);
            uStack_80 = *(undefined4 *)(iVar18 + 0x10);
            local_7c = (undefined2)*(undefined4 *)(iVar18 + 0x14);
            QPalette::~QPalette((QPalette *)&local_78);
            QColor::setAlpha((int)&local_88);
            QPainter::setPen((QColor *)aQStack_c0);
            document(this);
            fVar25 = (float)QTextDocument::documentMargin();
            local_6c = extraout_s3 + 0.0;
            local_74 = fVar23 + 0.0;
            local_70 = (float)VectorSignedToFloat((int)fVar25,(byte)(uVar21 >> 0x16) & 3);
            local_78 = local_70 + extraout_s0 + fVar24;
            local_70 = (extraout_s2 + 0.0) - local_70;
            placeholderText();
            QPainter::drawText((QRectF *)aQStack_c0,(int)&local_78,(QString *)0x1020,
                               (QRectF *)&local_b4);
            FUN_4186e0ca((QRectF *)&local_b4);
          }
          if ((iVar7 == 0) || (iVar19 != 0)) {
            if (((bVar5 ^ 1) != 0) && ((int)local_68 < -1)) {
              QTextLayout::preeditAreaText();
              iVar7 = *(int *)((int)local_78 + 4);
              FUN_4186e0ca(&local_78);
              if (iVar7 != 0) goto LAB_419169e0;
            }
          }
          else {
LAB_419169e0:
            if ((int)local_68 < -1) {
              iVar7 = (int)local_68 + 2;
              iVar10 = QTextLayout::preeditAreaPosition();
              iVar10 = iVar10 - iVar7;
            }
            else {
              iVar10 = (int)local_68 - iVar10;
            }
            cursorWidth();
            QTextLayout::drawCursor(pQVar9,(QPointF *)aQStack_c0,(int)&local_b0,iVar10);
          }
          iVar7 = FUN_4186e0b6(local_b8);
          if (iVar7 == 0) {
            FUN_41913bb2(local_b8);
          }
          QBrush::~QBrush(aQStack_bc);
          QTextFormat::~QTextFormat(aQStack_a0);
          uVar3 = local_b0;
        }
      }
      local_b0._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
      local_b0._0_4_ = (float)uVar3;
      local_b0._4_4_ = extraout_s3 + local_b0._4_4_;
      fVar24 = (float)VectorSignedToFloat((iVar15 - iVar16) + 1,(byte)(uVar21 >> 0x16) & 3);
      uVar1 = uVar21 & 0xfffffff | (uint)(local_b0._4_4_ < fVar24) << 0x1f |
              (uint)(local_b0._4_4_ == fVar24) << 0x1e;
      in_fpscr = uVar1 | (uint)(NAN(local_b0._4_4_) || NAN(fVar24)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) break;
    }
    QTextBlock::next();
    local_a8 = local_78;
    local_a4 = local_74;
  }
  iVar7 = backgroundVisible(this);
  if (iVar7 != 0) {
    iVar7 = QTextBlock::isValid();
    if ((iVar7 == 0) &&
       (fVar24 = (float)VectorSignedToFloat(local_8c,(byte)(in_fpscr >> 0x16) & 3),
       local_b0._4_4_ <= fVar24)) {
      iVar7 = centerOnScroll(this);
      uVar3 = local_b0;
      if (iVar7 == 0) {
        pQVar14 = (QAbstractSlider *)
                  QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
        iVar7 = QAbstractSlider::maximum(pQVar14);
        pQVar14 = (QAbstractSlider *)
                  QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
        iVar15 = QAbstractSlider::minimum(pQVar14);
        uVar3 = local_b0;
        if (iVar7 != iVar15) goto LAB_41916ac4;
      }
      local_b0._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
      local_74 = (float)(int)local_b0._4_4_;
      local_78 = local_98;
      local_70 = local_90;
      local_6c = local_8c;
      local_b0 = uVar3;
      uVar13 = QWidget::palette((QWidget *)this);
      QPalette::brush(uVar13,4,10);
      QPainter::fillRect((QRect *)aQStack_c0,(QBrush *)&local_78);
    }
  }
LAB_41916ac4:
  iVar7 = FUN_4186e0b6(local_4c);
  if (iVar7 == 0) {
    iVar15 = *(int *)(local_4c + 0xc);
    iVar7 = *(int *)(local_4c + 4);
    for (this_00 = (QTextCursor *)(local_4c + iVar15);
        this_00 != (QTextCursor *)(local_4c + iVar7 * 0xc + iVar15); this_00 = this_00 + 0xc) {
      QTextFormat::~QTextFormat((QTextFormat *)(this_00 + 4));
      QTextCursor::~QTextCursor(this_00);
    }
    QArrayData::deallocate(local_4c,0xc,4);
  }
  QPalette::~QPalette((QPalette *)((int)&local_68 + 4));
  QPainter::~QPainter(aQStack_c0);
  return;
}
