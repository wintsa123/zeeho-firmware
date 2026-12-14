// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextBlock::blockFormat、QTextCursor::QTextCursor、QTextCursor::charFormat、QTextCursor::~QTextCursor、QTextCharFormat::font，操作全局量 LAB_41b36d10、LAB_41b36e5e，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41b36a06
// 地址：0x41b36a06
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b36a06(int param_1,float *param_2,QPainter *param_3,int param_4,QTextBlock *param_5,
                 int param_6)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  QPaintDevice *pQVar4;
  uint uVar5;
  QTextLayout *this;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  QPen *this_00;
  QBrush *pQVar9;
  QAbstractTextDocumentLayout *this_01;
  uint in_fpscr;
  undefined4 *extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  float fVar10;
  float fVar11;
  float fVar12;
  QFontMetrics aQStack_c0 [4];
  undefined4 *local_bc;
  QBrush aQStack_b8 [4];
  QTextLayout aQStack_b4 [4];
  undefined4 *local_b0;
  QTextFormat aQStack_ac [8];
  QTextFormat aQStack_a4 [8];
  undefined4 *local_9c;
  float local_98;
  QTextFormat aQStack_94 [8];
  QTextLine aQStack_8c [8];
  float local_84;
  float local_80;
  QTextLine aQStack_7c [4];
  int local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined8 local_4c;
  float local_44;
  float local_40;

  this_01 = *(QAbstractTextDocumentLayout **)(param_1 + 4);
  QTextBlock::blockFormat();
  QTextCursor::QTextCursor((QTextCursor *)&local_4c,param_5);
  QTextCursor::charFormat();
  QTextCursor::~QTextCursor((QTextCursor *)&local_4c);
  QTextCharFormat::font();
  iVar3 = QAbstractTextDocumentLayout::paintDevice(this_01);
  if (iVar3 != 0) {
    pQVar4 = (QPaintDevice *)QAbstractTextDocumentLayout::paintDevice(this_01);
    QFont::QFont((QFont *)&local_4c,(QFont *)&local_9c,pQVar4);
    fVar12 = local_4c._4_4_;
    puVar2 = (undefined4 *)local_4c;
    local_4c._0_4_ = local_9c;
    local_9c = puVar2;
    local_4c._4_4_ = local_98;
    local_98 = fVar12;
    QFont::~QFont((QFont *)&local_4c);
  }
  QFontMetrics::QFontMetrics(aQStack_c0,(QFont *)&local_9c);
  QTextDocument::objectForFormat(*(QTextFormat **)(param_1 + 0x48));
  QTextObject::format();
  QTextFormat::toListFormat();
  QTextFormat::~QTextFormat((QTextFormat *)&local_4c);
  uVar5 = QTextFormat::intProperty(aQStack_94,0x3000);
  local_bc = &QArrayData::shared_null;
  iVar3 = QTextFormat::hasProperty((int)aQStack_ac);
  if (iVar3 != 0) {
    uVar5 = QTextFormat::intProperty(aQStack_ac,0x3000);
  }
  this = (QTextLayout *)QTextBlock::layout(param_5);
  iVar3 = QTextLayout::lineCount(this);
  if (iVar3 == 0) {
LAB_41b36d10:
    FUN_41ad6ade(&local_bc);
    QTextFormat::~QTextFormat(aQStack_94);
    QFontMetrics::~QFontMetrics(aQStack_c0);
    goto LAB_41b36e5e;
  }
  QTextLayout::lineAt((int)aQStack_8c);
  local_4c = QTextLayout::position(this);
  uVar6 = FUN_41ad8038(*param_2 + (float)local_4c);
  uVar7 = FUN_41ad8038();
  local_84 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  local_80 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
  uVar8 = QTextBlock::textDirection();
  QTextLine::naturalTextRect(aQStack_8c);
  local_4c._0_4_ = extraout_s0;
  local_4c._4_4_ = extraout_s1;
  local_44 = extraout_s2;
  local_40 = extraout_s3;
  uVar6 = FUN_41ad8038();
  uVar7 = FUN_41ad8038(extraout_s1);
  local_5c = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  local_58 = VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
  FUN_41b3c33e(&local_84,(QTextFormat *)&local_5c);
  if (uVar8 == 1) {
    local_84 = local_84 + local_44;
  }
  if ((int)uVar5 < -3) {
    if ((int)uVar5 < -8) goto LAB_41b36d10;
    QTextList::itemText((QTextBlock *)&local_4c);
    puVar2 = (undefined4 *)local_4c;
    local_4c._0_4_ = local_bc;
    local_bc = puVar2;
    FUN_41ad6ade((QTextBlock *)&local_4c);
    uVar6 = QFontMetrics::width((QString *)aQStack_c0,(int)&local_bc);
    uVar7 = QFontMetrics::height(aQStack_c0);
    fVar10 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    if (uVar5 < 0xfffffffd) goto LAB_41b36d10;
    iVar3 = QFontMetrics::lineSpacing(aQStack_c0);
    fVar10 = (float)VectorSignedToFloat(iVar3 / 3,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = fVar10;
  }
  local_6c = local_84;
  local_68 = local_80;
  local_64 = fVar10;
  local_60 = fVar12;
  uVar6 = QFontMetrics::width(aQStack_c0,0x20);
  fVar11 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  if (uVar8 == 0) {
    fVar11 = -fVar11 - fVar10;
  }
  iVar3 = QFontMetrics::height(aQStack_c0);
  local_6c = local_6c + fVar11;
  fVar10 = (float)VectorSignedToFloat(iVar3 / 2,(byte)(in_fpscr >> 0x16) & 3);
  local_68 = local_68 + (fVar10 - fVar12 * 0.5);
  QPainter::save(param_3);
  QPainter::setRenderHint(param_3,1);
  if (param_6 == 0) {
    QTextFormat::brushProperty((QTextFormat *)&local_5c,(int)aQStack_a4);
    QBrush::QBrush((QBrush *)&local_4c,0);
    iVar3 = QBrush::operator==((QBrush *)&local_5c,(QBrush *)&local_4c);
    QBrush::~QBrush((QBrush *)&local_4c);
    if (iVar3 != 0) {
      pQVar9 = (QBrush *)QPalette::brush((QPalette *)(param_4 + 4),4,6);
      QBrush::operator=((QBrush *)&local_5c,pQVar9);
    }
    QPen::QPen((QPen *)0x0,(QBrush *)&local_4c,(QTextFormat *)&local_5c,1,0x10,0x40);
    QPainter::setPen(param_3,(QPen *)&local_4c);
    QPen::~QPen((QPen *)&local_4c);
    this_00 = (QPen *)&local_5c;
  }
  else {
    QTextFormat::brushProperty((QTextFormat *)&local_5c,param_6);
    QPen::QPen((QPen *)0x0,(QPen *)&local_4c,(QTextFormat *)&local_5c,1,0x10,0x40);
    QPainter::setPen(param_3,(QPen *)&local_4c);
    QPen::~QPen((QPen *)&local_4c);
    QBrush::~QBrush((QBrush *)&local_5c);
    QTextFormat::brushProperty((QTextFormat *)&local_4c,param_6);
    QPainter::fillRect(param_3,(QRectF *)&local_6c,(QBrush *)&local_4c);
    this_00 = (QPen *)&local_4c;
  }
  QBrush::~QBrush((QBrush *)this_00);
  pQVar9 = (QBrush *)QPalette::brush((QPalette *)(param_4 + 4),4,6);
  QBrush::QBrush(aQStack_b8,pQVar9);
  switch(uVar5) {
  case 0xfffffff8:
  case 0xfffffff9:
  case 0xfffffffa:
  case 0xfffffffb:
  case 0xfffffffc:
    pQVar4 = (QPaintDevice *)QAbstractTextDocumentLayout::paintDevice(this_01);
    QTextLayout::QTextLayout(aQStack_b4,(QString *)&local_bc,(QFont *)&local_9c,pQVar4);
    QTextLayout::setCacheEnabled(aQStack_b4,true);
    QTextOption::QTextOption((QTextOption *)&local_4c,0x11);
    bVar1 = local_4c._1_1_ & 0x9f;
    local_4c._0_2_ = CONCAT11(bVar1 | (byte)((uVar8 & 3) << 5),local_4c._0_1_);
    QTextLayout::setTextOption(aQStack_b4,(QTextOption *)&local_4c);
    QTextLayout::beginLayout(aQStack_b4);
    QTextLayout::createLine();
    if (local_78 != 0) {
      QTextLine::setLeadingIncluded(aQStack_7c,true);
    }
    QTextLayout::endLayout();
    local_74 = local_6c;
    local_70 = local_80;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_b0 = &QArrayData::shared_null;
    QTextLayout::draw(aQStack_b4,param_3,(QPointF *)&local_74,(QVector *)&local_b0,
                      (QRectF *)&local_5c);
    FUN_41b3c650((QVector *)&local_b0);
    QTextOption::~QTextOption((QTextOption *)&local_4c);
    QTextLayout::~QTextLayout(aQStack_b4);
    break;
  case 0xfffffffd:
    QPainter::fillRect(param_3,(QRectF *)&local_6c,aQStack_b8);
    break;
  case 0xfffffffe:
    QPen::QPen((QPen *)0x0,(QPen *)&local_4c,aQStack_b8,1,0x10,0x40);
    QPainter::setPen(param_3,(QPen *)&local_4c);
    QPen::~QPen((QPen *)&local_4c);
    local_44 = local_64;
    local_4c._4_4_ = local_68 + 0.5;
    local_40 = local_60;
    local_4c._0_4_ = (undefined4 *)(local_6c + 0.5);
    goto LAB_41b36eca;
  case 0xffffffff:
    QPainter::setBrush(param_3,aQStack_b8);
    QPainter::setPen(param_3,0);
LAB_41b36eca:
    QPainter::drawEllipse((QRectF *)param_3);
  }
  QPainter::restore(param_3);
  QBrush::~QBrush(aQStack_b8);
  FUN_41ad6ade((QString *)&local_bc);
  QTextFormat::~QTextFormat(aQStack_94);
  QFontMetrics::~QFontMetrics(aQStack_c0);
LAB_41b36e5e:
  QFont::~QFont((QFont *)&local_9c);
  QTextFormat::~QTextFormat(aQStack_a4);
  QTextFormat::~QTextFormat(aQStack_ac);
  return;
}
