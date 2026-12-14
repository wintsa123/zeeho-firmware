// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextBlock::layout、QTextLayout::boundingRect、QTextLayout::position、FUN_41b3c37a、QTextBlock::blockFormat，操作全局量 LAB_41b37746、LAB_41b37920，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b37528
// 地址：0x41b37528
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b37528(int param_1,QPointF *param_2,QPainter *param_3,int *param_4,QTextBlock *param_5,
                 char param_6)

{
  QTextLayout *this;
  int iVar1;
  int iVar2;
  int iVar3;
  QPen *pQVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  QTextCursor *this_00;
  QTextFormat *pQVar8;
  QRectF *this_01;
  int iVar9;
  undefined4 *extraout_s0;
  float fVar10;
  float extraout_s0_00;
  float extraout_s1;
  undefined8 uVar11;
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float fVar12;
  undefined4 *puVar13;
  float fVar14;
  QTextCursor *local_94;
  QTextFormat aQStack_88 [4];
  QBrush aQStack_84 [4];
  QTextFormat aQStack_80 [8];
  undefined4 *local_78;
  float local_74;
  undefined4 *local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 *local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  undefined8 local_50;
  float local_48;
  float local_44;

  this = (QTextLayout *)QTextBlock::layout(param_5);
  QTextLayout::boundingRect(this);
  local_70 = extraout_s0;
  local_6c = extraout_s1;
  local_68 = extraout_s2;
  local_64 = extraout_s3;
  local_50 = QTextLayout::position(this);
  fVar10 = (float)local_50;
  fVar14 = *(float *)param_2;
  this_01 = (QRectF *)(param_4 + 3);
  fVar12 = *(float *)(param_2 + 4) + (float)((ulonglong)local_50 >> 0x20) + extraout_s1;
  iVar1 = FUN_41b3c37a(this_01);
  if (iVar1 != 0) {
    if (fVar12 + extraout_s3 < (float)param_4[4]) {
      return;
    }
    if ((float)param_4[4] + (float)param_4[6] < fVar12) {
      return;
    }
  }
  QTextBlock::blockFormat();
  QTextFormat::brushProperty(aQStack_88,(int)aQStack_80);
  QBrush::QBrush((QBrush *)&local_50,0);
  iVar1 = QBrush::operator==((QBrush *)aQStack_88,(QBrush *)&local_50);
  puVar13 = (undefined4 *)(fVar14 + fVar10 + (float)extraout_s0);
  QBrush::~QBrush((QBrush *)&local_50);
  if (iVar1 == 0) {
    local_58 = local_68;
    fStack_54 = local_64;
    local_70 = puVar13;
    local_6c = fVar12;
    local_60 = puVar13;
    fStack_5c = fVar12;
    if (param_6 != '\0') {
      uVar11 = QTextDocument::pageSize(*(QTextDocument **)(param_1 + 0x48));
      local_50 = uVar11;
      if ((float)uVar11 <= 0.0) {
        QTextDocument::rootFrame(*(QTextDocument **)(param_1 + 0x48));
        iVar1 = FUN_41b367b0();
        local_58 = (float)VectorSignedFixedToFloat
                                    (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 0x20),0x20,6);
        local_58 = local_58 - (float)local_60;
      }
    }
    QBrush::QBrush(aQStack_84,(QBrush *)aQStack_88);
    local_50._0_4_ = 0.0;
    local_50._4_4_ = 0.0;
    local_48 = 0.0;
    local_44 = 0.0;
    local_78 = puVar13;
    local_74 = fVar12;
    FUN_41b35998(0,0,0,0,param_3,&local_60,aQStack_84,&local_78);
    QBrush::~QBrush(aQStack_84);
  }
  local_78 = &QArrayData::shared_null;
  iVar2 = QTextBlock::position(param_5);
  iVar1 = QTextBlock::length(param_5);
  local_94 = (QTextCursor *)0x0;
  for (iVar9 = 0; iVar7 = param_4[7], iVar9 < *(int *)(iVar7 + 4); iVar9 = iVar9 + 1) {
    this_00 = (QTextCursor *)(iVar7 + iVar9 * 0xc + *(int *)(iVar7 + 0xc));
    iVar7 = QTextCursor::selectionStart(this_00);
    iVar6 = iVar7 - iVar2;
    iVar3 = QTextCursor::selectionEnd(this_00);
    if (((iVar6 < iVar1) && (0 < iVar3 - iVar2)) && (iVar7 < iVar3)) {
      QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_48);
      local_50._4_4_ = (float)(iVar3 - iVar7);
      local_50._0_4_ = (float)iVar6;
      QTextFormat::operator=((QTextFormat *)&local_48,(QTextFormat *)(this_00 + 4));
      FUN_41b277cc(&local_78,&local_50);
      QTextFormat::~QTextFormat((QTextFormat *)&local_48);
      if (iVar6 < 0) {
LAB_41b37746:
        local_94 = this_00 + 4;
      }
    }
    else {
      iVar7 = QTextCursor::hasSelection(this_00);
      if (iVar7 == 0) {
        iVar7 = QTextFormat::hasProperty((int)(this_00 + 4));
        if (iVar7 != 0) {
          iVar7 = QTextCursor::position(this_00);
          iVar7 = QTextBlock::contains(param_5,iVar7);
          if (iVar7 != 0) {
            QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_48);
            QTextCursor::position(this_00);
            QTextLayout::lineForTextPosition((int)&local_60);
            iVar7 = QTextLine::textStart();
            local_50._0_4_ = (float)iVar7;
            local_50._4_4_ = (float)QTextLine::textLength((QTextLine *)&local_60);
            if ((int)(float)local_50 + (int)local_50._4_4_ == iVar1 + -1) {
              local_50._4_4_ = (float)((int)local_50._4_4_ + 1);
            }
            QTextFormat::operator=((QTextFormat *)&local_48,(QTextFormat *)(this_00 + 4));
            FUN_41b277cc(&local_78,&local_50);
            QTextFormat::~QTextFormat((QTextFormat *)&local_48);
          }
        }
      }
      if ((iVar6 < 0) && (0 < iVar3 - iVar2)) goto LAB_41b37746;
    }
  }
  pQVar8 = *(QTextFormat **)(param_1 + 0x48);
  QTextBlock::blockFormat();
  iVar9 = QTextDocument::objectForFormat(pQVar8);
  QTextFormat::~QTextFormat((QTextFormat *)&local_50);
  if (iVar9 != 0) {
    QTextObject::format();
    QTextFormat::toListFormat();
    iVar9 = QTextFormat::intProperty((QTextFormat *)&local_50,0x3000);
    QTextFormat::~QTextFormat((QTextFormat *)&local_50);
    QTextFormat::~QTextFormat((QTextFormat *)&local_60);
    if (iVar9 != 0) {
      local_50._0_4_ = *(float *)param_5;
      local_50._4_4_ = *(float *)(param_5 + 4);
      FUN_41b36a06(param_1,param_2,param_3,param_4,(QTextFormat *)&local_50,local_94);
    }
  }
  pQVar4 = (QPen *)QPainter::pen(param_3);
  QPen::QPen((QPen *)&local_60,pQVar4);
  piVar5 = (int *)QPalette::brush((QPalette *)(param_4 + 1),4,6);
  QPainter::setPen(param_3,(QColor *)(*piVar5 + 8));
  iVar9 = FUN_41b3c37a(this_01);
  if (iVar9 == 0) {
    local_50._0_4_ = *(float *)(param_1 + 0x74);
    local_50._4_4_ = *(float *)(param_1 + 0x78);
    local_48 = *(float *)(param_1 + 0x7c);
    local_44 = *(float *)(param_1 + 0x80);
  }
  else {
    QRectF::operator&(this_01,(QRectF *)(param_1 + 0x74));
    local_50._0_4_ = extraout_s0_00;
    local_50._4_4_ = extraout_s1_00;
    local_48 = extraout_s2_00;
    local_44 = extraout_s3_00;
  }
  QTextLayout::draw(this,param_3,param_2,(QVector *)&local_78,(QRectF *)&local_50);
  iVar9 = *param_4;
  if ((iVar9 < iVar2) || (iVar1 + iVar2 <= iVar9)) {
    if (-2 < iVar9) goto LAB_41b37920;
    QTextLayout::preeditAreaText();
    iVar1 = *(int *)((int)(float)local_50 + 4);
    FUN_41ad6ade((QLineF *)&local_50);
    if (iVar1 == 0) goto LAB_41b37920;
  }
  iVar1 = *param_4;
  if (iVar1 < -1) {
    iVar2 = QTextLayout::preeditAreaPosition(this);
    iVar2 = iVar2 - (iVar1 + 2);
  }
  else {
    iVar2 = iVar1 - iVar2;
  }
  QTextLayout::drawCursor(this,param_3,param_2,iVar2,*(int *)(param_1 + 0x58));
LAB_41b37920:
  iVar1 = QTextFormat::hasProperty((int)aQStack_80);
  if (iVar1 != 0) {
    QTextFormat::lengthProperty((QTextFormat *)&local_50,(int)aQStack_80);
    fVar10 = local_68;
    fVar14 = (float)FUN_41b3c3a0(local_68,(QTextFormat *)&local_50);
    piVar5 = (int *)QPalette::brush((QPalette *)(param_4 + 1),4);
    QPainter::setPen(param_3,(QColor *)(*piVar5 + 8));
    iVar1 = QTextBlock::length(param_5);
    local_48 = (float)puVar13 + fVar10 * 0.5;
    if (iVar1 == 1) {
      fVar12 = fVar12 + extraout_s3 * 0.5;
    }
    if (iVar1 != 1) {
      fVar12 = fVar12 + extraout_s3;
    }
    local_50._0_4_ = local_48 - fVar14 * 0.5;
    local_48 = fVar14 * 0.5 + local_48;
    local_50._4_4_ = fVar12;
    local_44 = fVar12;
    QPainter::drawLines(param_3,(QLineF *)&local_50,1);
  }
  QPainter::setPen(param_3,(QPen *)&local_60);
  QPen::~QPen((QPen *)&local_60);
  FUN_41b3c650((QVector *)&local_78);
  QBrush::~QBrush((QBrush *)aQStack_88);
  QTextFormat::~QTextFormat(aQStack_80);
  return;
}
