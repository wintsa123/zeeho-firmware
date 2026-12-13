// 功能：StatusDataInfo：处理重绘事件。
// 名称：paintEvent
// 地址：0x134034
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StatusDataInfo::paintEvent(QPaintEvent*) */

void StatusDataInfo::paintEvent(QPaintEvent *param_1)

{
  RefCount *pRVar1;
  RefCount *pRVar2;
  QString *pQVar3;
  QTextOption *pQVar4;
  undefined4 *puVar5;
  int iVar6;
  QString *pQVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  undefined4 uVar11;
  undefined2 uVar12;
  int local_d4;
  QPainter aQStack_c4 [4];
  RefCount *local_c0;
  RefCount *local_bc;
  RefCount *local_b8;
  RefCount *local_b4;
  RefCount *local_b0;
  RefCount *local_ac;
  RefCount *local_a8;
  RefCount *local_a4;
  RefCount *local_a0;
  RefCount *local_9c;
  QFont aQStack_98 [8];
  RefCount *local_90 [2];
  int local_88;
  RefCount *local_80 [2];
  int local_78;
  RefCount *local_70 [2];
  int local_68;
  int local_60 [4];
  int local_50;
  undefined4 local_4c;
  int local_48;
  RefCount *local_40;
  undefined4 local_3c;

  QPainter::QPainter(aQStack_c4,(QPaintDevice *)(param_1 + 8));
  QFont::QFont(aQStack_98);
  QString::QString((QString *)&local_40,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_98);
  QString::~QString((QString *)&local_40);
  QPainter::save();
  local_40 = (RefCount *)0x0;
  local_3c = 0xc2f00000;
  QPainter::translate((QPointF *)aQStack_c4);
  if (param_1[0xb8] != (QPaintEvent)0x0) {
    QColor::QColor((QColor *)&local_40,2);
    QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
    QPainter::setPen((QPen *)aQStack_c4);
    QPen::~QPen((QPen *)&local_50);
    QFont::setPixelSize((int)aQStack_98);
    QPainter::setFont((QFont *)aQStack_c4);
    local_60[0] = 0x1d1;
    local_60[1] = 0x88;
    local_60[2] = 0x2ac;
    local_60[3] = 0x9f;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
    QCoreApplication::translate((char *)local_70,"TrMenu",&DAT_0019e788,0);
    QTextOption::QTextOption((QTextOption *)&local_40,0x81);
    QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)local_70);
    QTextOption::~QTextOption((QTextOption *)&local_40);
    QString::~QString((QString *)local_70);
    if ((*(int *)(param_1 + 0x68) < 1) ||
       ((iVar6 = ConfigWord::GetInstance(), -1 < (int)((uint)*(byte *)(iVar6 + 0xc) << 0x1d) &&
        (*(int *)(param_1 + 0x6c) < 1)))) {
      QColor::QColor((QColor *)&local_40,3);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_c4);
      QPen::~QPen((QPen *)&local_50);
      QFont::setPixelSize((int)aQStack_98);
      QPainter::setFont((QFont *)aQStack_c4);
      local_60[0] = 0x1d1;
      local_60[1] = 0xc2;
      local_60[2] = 0x2ac;
      local_60[3] = 0xf9;
      QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
      QCoreApplication::translate((char *)local_80,"TrMenu",&DAT_0019e7b2,0);
      pQVar3 = (QString *)QString::append((QString *)local_80,"\n");
      QCoreApplication::translate((char *)local_70,"TrMenu",&DAT_0019e7c5,0);
      pQVar4 = (QTextOption *)QString::append(pQVar3);
      QTextOption::QTextOption((QTextOption *)&local_40,0x81);
      QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,pQVar4);
      QTextOption::~QTextOption((QTextOption *)&local_40);
      QString::~QString((QString *)local_70);
      pQVar3 = (QString *)local_80;
    }
    else {
      QColor::QColor((QColor *)&local_40,3);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_c4);
      QPen::~QPen((QPen *)&local_50);
      QFont::setPixelSize((int)aQStack_98);
      QPainter::setFont((QFont *)aQStack_c4);
      local_60[0] = 0x1d1;
      local_60[1] = 0xb8;
      local_60[2] = 0x2ac;
      local_60[3] = 0xcd;
      QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
      QCoreApplication::translate((char *)local_70,"TrMenu",&LAB_0019e79a_1,0);
      QTextOption::QTextOption((QTextOption *)&local_40,0x81);
      QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)local_70);
      QTextOption::~QTextOption((QTextOption *)&local_40);
      QString::~QString((QString *)local_70);
      local_b4 = (RefCount *)&QArrayData::shared_null;
      local_b0 = local_b4;
      local_ac = local_b4;
      local_a8 = local_b4;
      if (*(int *)(param_1 + 0xb4) == 1) {
        uVar11 = swap::km_to_mile(*(int *)(param_1 + 0x68));
        QString::sprintf((char *)&local_b4,&DAT_0019e7ab,uVar11);
        pcVar8 = "mi";
      }
      else {
        QString::sprintf((char *)&local_b4,&DAT_0019e7ab,*(undefined4 *)(param_1 + 0x68));
        pcVar8 = "km";
      }
      QString::operator=((QString *)&local_b0,pcVar8);
      QString::sprintf((char *)&local_ac,&DAT_0019e7a8,*(undefined4 *)(param_1 + 0x6c));
      QCoreApplication::translate((char *)&local_a4,"TrMenu",&DAT_0019e7ae,0);
      pRVar1 = local_a8;
      local_a8 = local_a4;
      local_a4 = pRVar1;
      QString::~QString((QString *)&local_a4);
      QFont::setPixelSize((int)aQStack_98);
      QPainter::setFont((QFont *)aQStack_c4);
      QFontMetrics::QFontMetrics((QFontMetrics *)&local_a0,aQStack_98);
      QFontMetrics::boundingRect((QString *)local_90);
      iVar6 = local_88;
      pRVar1 = local_90[0];
      QFontMetrics::boundingRect((QString *)local_80);
      local_60[0] = 0x1d1;
      local_60[1] = 0xd8;
      local_60[2] = 0x248;
      local_60[3] = 0xfb;
      QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
      QTextOption::QTextOption((QTextOption *)&local_40,0x81);
      QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)&local_b4);
      QTextOption::~QTextOption((QTextOption *)&local_40);
      QFont::setPixelSize((int)aQStack_98);
      QPainter::setFont((QFont *)aQStack_c4);
      QFontMetrics::QFontMetrics((QFontMetrics *)&local_9c,aQStack_98);
      QFontMetrics::boundingRect((QString *)local_70);
      iVar10 = local_68;
      pRVar2 = local_70[0];
      iVar9 = (iVar6 - (int)pRVar1) + 0x1d7;
      local_60[2] = (iVar6 - (int)pRVar1) + 500;
      local_60[1] = 0xe9;
      local_60[3] = 0xf6;
      local_60[0] = iVar9;
      QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
      QTextOption::QTextOption((QTextOption *)&local_40,0x81);
      QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)&local_b0);
      QTextOption::~QTextOption((QTextOption *)&local_40);
      if ((*(int *)(param_1 + 0x6c) < 0x1ff) &&
         (iVar6 = ConfigWord::GetInstance(), -1 < (int)((uint)*(byte *)(iVar6 + 0xc) << 0x1d))) {
        QFont::setPixelSize((int)aQStack_98);
        QPainter::setFont((QFont *)aQStack_c4);
        iVar9 = iVar9 + (iVar10 - (int)pRVar2) + 1;
        local_60[1] = 0xd8;
        local_60[2] = iVar9 + 0x77;
        local_60[3] = 0xfb;
        local_60[0] = iVar9;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
        QTextOption::QTextOption((QTextOption *)&local_40,0x81);
        QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)&local_ac);
        QTextOption::~QTextOption((QTextOption *)&local_40);
        QFont::setPixelSize((int)aQStack_98);
        QPainter::setFont((QFont *)aQStack_c4);
        iVar9 = iVar9 + (local_78 - (int)local_80[0]) + 1;
        local_60[0] = iVar9 + 5;
        local_60[2] = iVar9 + 0x36;
        local_60[1] = 0xe9;
        local_60[3] = 0xf8;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
        QTextOption::QTextOption((QTextOption *)&local_40,0x81);
        QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)&local_a8);
        QTextOption::~QTextOption((QTextOption *)&local_40);
      }
      QFontMetrics::~QFontMetrics((QFontMetrics *)&local_9c);
      QFontMetrics::~QFontMetrics((QFontMetrics *)&local_a0);
      QString::~QString((QString *)&local_a8);
      QString::~QString((QString *)&local_ac);
      QString::~QString((QString *)&local_b0);
      pQVar3 = (QString *)&local_b4;
    }
    QString::~QString(pQVar3);
  }
  if ((param_1[0xb9] != (QPaintEvent)0x0) && (param_1[0xba] != (QPaintEvent)0x0)) {
    QColor::QColor((QColor *)&local_40,2);
    QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
    QPainter::setPen((QPen *)aQStack_c4);
    QPen::~QPen((QPen *)&local_50);
    QFont::setPixelSize((int)aQStack_98);
    QPainter::setFont((QFont *)aQStack_c4);
    local_60[0] = 0x2df;
    local_60[1] = 0x87;
    local_60[2] = 0x3a6;
    local_60[3] = 0x9e;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
    QCoreApplication::translate((char *)local_70,"TrMenu",&DAT_0019e7de,0);
    QTextOption::QTextOption((QTextOption *)&local_40,0x81);
    QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)local_70);
    QTextOption::~QTextOption((QTextOption *)&local_40);
    QString::~QString((QString *)local_70);
    if (param_1[0x7c] == (QPaintEvent)0x0) {
      QColor::QColor((QColor *)&local_40,3);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_c4);
      QPen::~QPen((QPen *)&local_50);
      local_40 = (RefCount *)&QArrayData::shared_null;
      puVar5 = (undefined4 *)
               QString::sprintf((char *)&local_40,&DAT_0019e7ab,*(undefined4 *)(param_1 + 0x70));
      local_c0 = (RefCount *)*puVar5;
      QtPrivate::RefCount::ref(local_c0);
      QString::~QString((QString *)&local_40);
      uVar11 = 0xffffffff;
      QCoreApplication::translate((char *)&local_b8,"TrMenu",&DAT_0019e7eb,0);
      local_bc = local_b8;
      local_b8 = (RefCount *)&QArrayData::shared_null;
      QString::~QString((QString *)&local_b8);
      local_40 = (RefCount *)&QArrayData::shared_null;
      puVar5 = (undefined4 *)
               QString::sprintf((char *)&local_40,&DAT_0019e7ef,*(undefined4 *)(param_1 + 0x74),
                                param_1,uVar11);
      local_b4 = (RefCount *)*puVar5;
      QtPrivate::RefCount::ref(local_b4);
      QString::~QString((QString *)&local_40);
      uVar11 = 0xffffffff;
      QCoreApplication::translate((char *)&local_ac,"TrMenu",&DAT_0019e7f4,0);
      local_b0 = local_ac;
      local_ac = (RefCount *)&QArrayData::shared_null;
      QString::~QString((QString *)&local_ac);
      local_40 = (RefCount *)&QArrayData::shared_null;
      puVar5 = (undefined4 *)
               QString::sprintf((char *)&local_40,&DAT_0019e7ef,*(undefined4 *)(param_1 + 0x78),
                                param_1,uVar11);
      local_a8 = (RefCount *)*puVar5;
      QtPrivate::RefCount::ref(local_a8);
      QString::~QString((QString *)&local_40);
      QCoreApplication::translate((char *)&local_a0,"TrMenu",&DAT_0019e7f8,0);
      local_a4 = local_a0;
      local_a0 = (RefCount *)&QArrayData::shared_null;
      QString::~QString((QString *)&local_a0);
      QFont::setPixelSize((int)aQStack_98);
      QPainter::setFont((QFont *)aQStack_c4);
      local_60[0] = 0x2df;
      local_60[1] = 0xb8;
      local_60[2] = 0x356;
      local_60[3] = 0xcd;
      QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
      uVar12 = 0xffff;
      QCoreApplication::translate((char *)local_70,"TrMenu",&DAT_0019e7fc,0);
      QTextOption::QTextOption((QTextOption *)&local_40,0x81);
      QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)local_70);
      QTextOption::~QTextOption((QTextOption *)&local_40);
      QString::~QString((QString *)local_70);
      iVar6 = QString::operator==((QString *)&local_bc,"-");
      if (((iVar6 == 0) || (iVar6 = QString::operator==((QString *)&local_b0,"-"), iVar6 == 0)) ||
         (iVar6 = QString::operator==((QString *)&local_a4,"-"), iVar6 == 0)) {
        QFont::setPixelSize((int)aQStack_98);
        QPainter::setFont((QFont *)aQStack_c4);
        local_60[0] = 0x2df;
        local_60[1] = 0xd8;
        local_60[2] = 0x342;
        local_60[3] = 0xfb;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
        QTextOption::QTextOption((QTextOption *)&local_40,0x81);
        QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)&local_c0);
        QTextOption::~QTextOption((QTextOption *)&local_40);
        QFontMetrics::QFontMetrics((QFontMetrics *)&local_40,aQStack_98);
        QFontMetrics::boundingRect((QString *)local_90);
        iVar6 = local_88 - (int)local_90[0];
        QFontMetrics::~QFontMetrics((QFontMetrics *)&local_40);
        iVar10 = iVar6 + 0x2e5;
        QFont::setPixelSize((int)aQStack_98);
        QPainter::setFont((QFont *)aQStack_c4);
        local_60[2] = iVar6 + 0x2f8;
        local_60[1] = 0xe6;
        local_60[3] = 0xf9;
        local_60[0] = iVar10;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
        QTextOption::QTextOption((QTextOption *)&local_40,0x81);
        QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)&local_bc);
        QTextOption::~QTextOption((QTextOption *)&local_40);
        QFontMetrics::QFontMetrics((QFontMetrics *)&local_40,aQStack_98);
        QFontMetrics::boundingRect((QString *)local_80);
        iVar6 = local_78 - (int)local_80[0];
        QFontMetrics::~QFontMetrics((QFontMetrics *)&local_40);
        iVar10 = iVar6 + 6 + iVar10;
        QFont::setPixelSize((int)aQStack_98);
        QPainter::setFont((QFont *)aQStack_c4);
        local_60[1] = 0xd8;
        local_60[2] = iVar10 + 99;
        local_60[3] = 0xfb;
        local_60[0] = iVar10;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
        QTextOption::QTextOption((QTextOption *)&local_40,0x81);
        QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)&local_b4);
        QTextOption::~QTextOption((QTextOption *)&local_40);
        QFontMetrics::QFontMetrics((QFontMetrics *)&local_40,aQStack_98);
        QFontMetrics::boundingRect((QString *)local_70);
        iVar6 = local_68 - (int)local_70[0];
        QFontMetrics::~QFontMetrics((QFontMetrics *)&local_40);
        iVar10 = iVar6 + 6 + iVar10;
        QFont::setPixelSize((int)aQStack_98);
        QPainter::setFont((QFont *)aQStack_c4);
        local_60[1] = 0xe6;
        local_60[2] = iVar10 + 0x13;
        local_60[3] = 0xf9;
        local_60[0] = iVar10;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
        QTextOption::QTextOption((QTextOption *)&local_40,0x81);
        QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)&local_b0);
        QTextOption::~QTextOption((QTextOption *)&local_40);
        QFontMetrics::QFontMetrics((QFontMetrics *)&local_40,aQStack_98);
        QFontMetrics::boundingRect((QString *)local_60);
        iVar10 = iVar10 + (local_60[2] - local_60[0]) + 6;
        QFontMetrics::~QFontMetrics((QFontMetrics *)&local_40);
        QFont::setPixelSize((int)aQStack_98);
        QPainter::setFont((QFont *)aQStack_c4);
        local_60[1] = 0xd8;
        local_60[2] = iVar10 + 99;
        local_60[3] = 0xfb;
        local_60[0] = iVar10;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
        QTextOption::QTextOption((QTextOption *)&local_40,0x81);
        QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)&local_a8);
        QTextOption::~QTextOption((QTextOption *)&local_40);
        QFontMetrics::QFontMetrics((QFontMetrics *)&local_40,aQStack_98);
        QFontMetrics::boundingRect((QString *)&local_50);
        iVar10 = iVar10 + (local_48 - local_50) + 6;
        QFontMetrics::~QFontMetrics((QFontMetrics *)&local_40);
        QFont::setPixelSize((int)aQStack_98);
        QPainter::setFont((QFont *)aQStack_c4);
        local_60[1] = 0xe6;
        local_60[2] = iVar10 + 0x13;
        local_60[3] = 0xf9;
        local_60[0] = iVar10;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
        QTextOption::QTextOption((QTextOption *)&local_40,0x81);
        QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)&local_a4);
        QTextOption::~QTextOption((QTextOption *)&local_40);
        QFontMetrics::QFontMetrics((QFontMetrics *)&local_50,aQStack_98);
        QFontMetrics::boundingRect((QString *)&local_40);
        QFontMetrics::~QFontMetrics((QFontMetrics *)&local_50);
      }
      else {
        QFont::setPixelSize((int)aQStack_98);
        QPainter::setFont((QFont *)aQStack_c4);
        local_60[0] = 0x2df;
        local_60[1] = 0xd8;
        local_60[2] = 0x3ba;
        local_60[3] = 0xfb;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
        QString::QString((QString *)&local_9c,"%1-%2-%3");
        QString::arg(local_90,(QString *)&local_9c,&local_c0,0,CONCAT22(uVar12,0x20));
        QString::arg((QString *)local_80,local_90,&local_b4,0,0x20);
        QString::arg((QTextOption *)local_70,(QString *)local_80,&local_a8,0,0x20);
        QTextOption::QTextOption((QTextOption *)&local_40,0x81);
        QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)local_70);
        QTextOption::~QTextOption((QTextOption *)&local_40);
        QString::~QString((QString *)local_70);
        QString::~QString((QString *)local_80);
        QString::~QString((QString *)local_90);
        QString::~QString((QString *)&local_9c);
      }
      QString::~QString((QString *)&local_a4);
      QString::~QString((QString *)&local_a8);
      QString::~QString((QString *)&local_b0);
      QString::~QString((QString *)&local_b4);
      QString::~QString((QString *)&local_bc);
      pQVar3 = (QString *)&local_c0;
    }
    else {
      QColor::QColor((QColor *)&local_40,3);
      QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
      QPainter::setPen((QPen *)aQStack_c4);
      QPen::~QPen((QPen *)&local_50);
      QFont::setPixelSize((int)aQStack_98);
      QPainter::setFont((QFont *)aQStack_c4);
      local_60[0] = 0x2df;
      local_60[1] = 0xc2;
      pQVar3 = (QString *)local_80;
      local_60[2] = 0x3ec;
      local_60[3] = 0xf9;
      QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
      QCoreApplication::translate((char *)pQVar3,"TrMenu",&DAT_0019e812,0);
      pQVar7 = (QString *)QString::append(pQVar3,"\n");
      QCoreApplication::translate((char *)local_70,"TrMenu",&DAT_0019e83a,0);
      pQVar4 = (QTextOption *)QString::append(pQVar7);
      QTextOption::QTextOption((QTextOption *)&local_40,0x81);
      QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,pQVar4);
      QTextOption::~QTextOption((QTextOption *)&local_40);
      QString::~QString((QString *)local_70);
    }
    QString::~QString(pQVar3);
  }
  iVar6 = ConfigWord::GetInstance();
  if (*(byte *)(iVar6 + 0xc) >> 6 != 0) {
    if (*(int *)(param_1 + 0xb0) == 0) {
      pcVar8 = "bar";
    }
    else if (*(int *)(param_1 + 0xb0) == 2) {
      pcVar8 = "psi";
    }
    else {
      pcVar8 = "kPa";
    }
    local_a0 = (RefCount *)&QArrayData::shared_null;
    local_90[0] = (RefCount *)&QArrayData::shared_null;
    QString::operator=((QString *)&local_a0,pcVar8);
    if (*(int *)(param_1 + 0xac) == 0) {
      pcVar8 = &DAT_001943f8;
    }
    else {
      pcVar8 = &DAT_001943f4;
    }
    QString::operator=((QString *)local_90,pcVar8);
    iVar6 = ConfigWord::GetInstance();
    if ((*(byte *)(iVar6 + 0xc) >> 6 != 2) || (param_1[0xa9] == (QPaintEvent)0x0)) {
      iVar6 = ConfigWord::GetInstance();
      if ((*(byte *)(iVar6 + 0xc) >> 6 == 1) &&
         ((param_1[0xa9] != (QPaintEvent)0x0 ||
          ((iVar6 = QString::operator==((QString *)(param_1 + 0x8c),"--"), iVar6 != 0 &&
           (iVar6 = QString::operator==((QString *)(param_1 + 0x94),"--"), iVar6 != 0)))))) {
        QFont::setPixelSize((int)aQStack_98);
        QPainter::setFont((QFont *)aQStack_c4);
        QColor::QColor((QColor *)&local_40,3);
        QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
        QPainter::setPen((QPen *)aQStack_c4);
        QPen::~QPen((QPen *)&local_50);
        local_60[0] = 0x222;
        local_60[1] = 0x1e0;
        local_60[2] = 0x299;
        local_60[3] = 0x1f5;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
        QCoreApplication::translate((char *)local_70,"TrMenu",&DAT_0018e6d7,0);
        QTextOption::QTextOption((QTextOption *)&local_40,0x81);
        QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)local_70);
        QTextOption::~QTextOption((QTextOption *)&local_40);
        QString::~QString((QString *)local_70);
      }
      else {
        if ((param_1[0x90] != (QPaintEvent)0x0) || (param_1[0x98] != (QPaintEvent)0x0)) {
          iVar6 = QString::operator==((QString *)&Menu::dirProject,"FB70/");
          if (iVar6 == 0) {
            iVar6 = QString::operator==((QString *)&Menu::dirProject,"FE42/");
            if (iVar6 == 0) {
              iVar6 = 0;
              local_d4 = 0;
            }
            else {
              iVar6 = 0x17c;
              local_d4 = 0x217;
            }
          }
          else {
            iVar6 = 0x17a;
            local_d4 = 0x211;
          }
          if (local_d4 != 0 || iVar6 != 0) {
            QString::QString((QString *)local_60,":/res/");
            pQVar3 = (QString *)QString::append((QString *)local_60);
            pQVar3 = (QString *)QString::append(pQVar3);
            uVar11 = QString::append(pQVar3,&DAT_0019e85d);
            QPixmap::QPixmap((QPixmap *)&local_40,uVar11,0);
            local_50 = VectorSignedToFloat(local_d4,(byte)(in_fpscr >> 0x16) & 3);
            local_4c = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
            QPainter::drawPixmap((QPointF *)aQStack_c4,(QPen *)&local_50);
            QPixmap::~QPixmap((QPixmap *)&local_40);
            QString::~QString((QString *)local_60);
          }
        }
        iVar6 = ConfigWord::GetInstance();
        if ((*(byte *)(iVar6 + 0xc) >> 6 == 2) ||
           (iVar6 = QString::operator!=((QString *)(param_1 + 0x8c),"--"), iVar6 != 0)) {
          if (param_1[0x90] == (QPaintEvent)0x0) {
            QColor::QColor((QColor *)&local_40,3);
            QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
            QPainter::setPen((QPen *)aQStack_c4);
          }
          else {
            QColor::QColor((QColor *)&local_40,7);
            QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
            QPainter::setPen((QPen *)aQStack_c4);
          }
          QPen::~QPen((QPen *)&local_50);
          QFont::setPixelSize((int)aQStack_98);
          QPainter::setFont((QFont *)aQStack_c4);
          local_60[0] = 0x23e;
          local_60[1] = 0x1e6;
          local_60[2] = 0x265;
          local_60[3] = 499;
          QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
          QTextOption::QTextOption((QTextOption *)&local_40,0x81);
          QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)&local_a0);
          QTextOption::~QTextOption((QTextOption *)&local_40);
          QFont::setPixelSize((int)aQStack_98);
          QPainter::setFont((QFont *)aQStack_c4);
          local_60[0] = 0x211;
          local_60[1] = 0x1e0;
          local_60[2] = 0x238;
          local_60[3] = 0x1f5;
          QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
          QTextOption::QTextOption((QTextOption *)&local_40,0x82);
          QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,
                             (QTextOption *)(param_1 + 0x8c));
          QTextOption::~QTextOption((QTextOption *)&local_40);
        }
        iVar6 = ConfigWord::GetInstance();
        if ((*(byte *)(iVar6 + 0xc) >> 6 == 2) ||
           (iVar6 = QString::operator!=((QString *)(param_1 + 0x94),"--"), iVar6 != 0)) {
          if (param_1[0x98] == (QPaintEvent)0x0) {
            QColor::QColor((QColor *)&local_40,3);
            QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
            QPainter::setPen((QPen *)aQStack_c4);
          }
          else {
            QColor::QColor((QColor *)&local_40,7);
            QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
            QPainter::setPen((QPen *)aQStack_c4);
          }
          QPen::~QPen((QPen *)&local_50);
          QFont::setPixelSize((int)aQStack_98);
          QPainter::setFont((QFont *)aQStack_c4);
          local_60[0] = 0x285;
          local_60[1] = 0x1e6;
          local_60[2] = 0x2ac;
          local_60[3] = 499;
          QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
          QTextOption::QTextOption((QTextOption *)&local_40,0x81);
          QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)local_90);
          QTextOption::~QTextOption((QTextOption *)&local_40);
          QFont::setPixelSize((int)aQStack_98);
          QPainter::setFont((QFont *)aQStack_c4);
          local_60[0] = 600;
          local_60[1] = 0x1e0;
          local_60[2] = 0x27f;
          local_60[3] = 0x1f5;
          QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
          QTextOption::QTextOption((QTextOption *)&local_40,0x82);
          QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,
                             (QTextOption *)(param_1 + 0x94));
          QTextOption::~QTextOption((QTextOption *)&local_40);
        }
      }
    }
    iVar6 = ConfigWord::GetInstance();
    if ((*(byte *)(iVar6 + 0xc) >> 6 != 2) || (param_1[0xaa] == (QPaintEvent)0x0)) {
      iVar6 = ConfigWord::GetInstance();
      if ((*(byte *)(iVar6 + 0xc) >> 6 == 1) &&
         ((param_1[0xaa] != (QPaintEvent)0x0 ||
          ((iVar6 = QString::operator==((QString *)(param_1 + 0x9c),"--"), iVar6 != 0 &&
           (iVar6 = QString::operator==((QString *)(param_1 + 0xa4),"--"), iVar6 != 0)))))) {
        QFont::setPixelSize((int)aQStack_98);
        QPainter::setFont((QFont *)aQStack_c4);
        QColor::QColor((QColor *)&local_40,3);
        QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
        QPainter::setPen((QPen *)aQStack_c4);
        QPen::~QPen((QPen *)&local_50);
        local_60[0] = 0x33e;
        local_60[1] = 0x1e0;
        local_60[2] = 0x3b5;
        local_60[3] = 0x1f5;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
        QCoreApplication::translate((char *)local_70,"TrMenu",&DAT_0018e6d7,0);
        QTextOption::QTextOption((QTextOption *)&local_40,0x81);
        QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)local_70);
        QTextOption::~QTextOption((QTextOption *)&local_40);
        QString::~QString((QString *)local_70);
      }
      else {
        if ((param_1[0xa0] != (QPaintEvent)0x0) || (param_1[0xa8] != (QPaintEvent)0x0)) {
          iVar6 = QString::operator==((QString *)&Menu::dirProject,"FB70/");
          if (iVar6 == 0) {
            iVar6 = QString::operator==((QString *)&Menu::dirProject,"FE42/");
            if (iVar6 == 0) {
              iVar6 = 0;
              local_d4 = 0;
            }
            else {
              iVar6 = 0x17e;
              local_d4 = 0x343;
            }
          }
          else {
            iVar6 = 0x17a;
            local_d4 = 0x33b;
          }
          if (local_d4 != 0 || iVar6 != 0) {
            QString::QString((QString *)local_60,":/res/");
            pQVar3 = (QString *)QString::append((QString *)local_60);
            pQVar3 = (QString *)QString::append(pQVar3);
            uVar11 = QString::append(pQVar3,&DAT_0019e865);
            QPixmap::QPixmap((QPixmap *)&local_40,uVar11,0);
            local_50 = VectorSignedToFloat(local_d4,(byte)(in_fpscr >> 0x16) & 3);
            local_4c = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
            QPainter::drawPixmap((QPointF *)aQStack_c4,(QPen *)&local_50);
            QPixmap::~QPixmap((QPixmap *)&local_40);
            QString::~QString((QString *)local_60);
          }
        }
        iVar6 = ConfigWord::GetInstance();
        if ((*(byte *)(iVar6 + 0xc) >> 6 == 2) ||
           (iVar6 = QString::operator!=((QString *)(param_1 + 0x9c),"--"), iVar6 != 0)) {
          if (param_1[0xa0] == (QPaintEvent)0x0) {
            QColor::QColor((QColor *)&local_40,3);
            QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
            QPainter::setPen((QPen *)aQStack_c4);
          }
          else {
            QColor::QColor((QColor *)&local_40,7);
            QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
            QPainter::setPen((QPen *)aQStack_c4);
          }
          QPen::~QPen((QPen *)&local_50);
          QFont::setPixelSize((int)aQStack_98);
          QPainter::setFont((QFont *)aQStack_c4);
          local_60[0] = 0x356;
          local_60[1] = 0x1e6;
          local_60[2] = 0x37d;
          local_60[3] = 499;
          QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
          QTextOption::QTextOption((QTextOption *)&local_40,0x81);
          QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)&local_a0);
          QTextOption::~QTextOption((QTextOption *)&local_40);
          QFont::setPixelSize((int)aQStack_98);
          QPainter::setFont((QFont *)aQStack_c4);
          local_60[0] = 0x329;
          local_60[1] = 0x1e0;
          local_60[2] = 0x350;
          local_60[3] = 0x1f5;
          QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
          QTextOption::QTextOption((QTextOption *)&local_40,0x82);
          QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,
                             (QTextOption *)(param_1 + 0x9c));
          QTextOption::~QTextOption((QTextOption *)&local_40);
        }
        iVar6 = ConfigWord::GetInstance();
        if ((*(byte *)(iVar6 + 0xc) >> 6 == 2) ||
           (iVar6 = QString::operator!=((QString *)(param_1 + 0xa4),"--"), iVar6 != 0)) {
          if (param_1[0xa8] == (QPaintEvent)0x0) {
            QColor::QColor((QColor *)&local_40,3);
            QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
            QPainter::setPen((QPen *)aQStack_c4);
          }
          else {
            QColor::QColor((QColor *)&local_40,7);
            QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
            QPainter::setPen((QPen *)aQStack_c4);
          }
          QPen::~QPen((QPen *)&local_50);
          QFont::setPixelSize((int)aQStack_98);
          QPainter::setFont((QFont *)aQStack_c4);
          local_60[0] = 0x39d;
          local_60[1] = 0x1e6;
          local_60[2] = 0x3c4;
          local_60[3] = 499;
          QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
          QTextOption::QTextOption((QTextOption *)&local_40,0x81);
          QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)local_90);
          QTextOption::~QTextOption((QTextOption *)&local_40);
          QFont::setPixelSize((int)aQStack_98);
          QPainter::setFont((QFont *)aQStack_c4);
          local_60[0] = 0x370;
          local_60[1] = 0x1e0;
          local_60[2] = 0x397;
          local_60[3] = 0x1f5;
          QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
          QTextOption::QTextOption((QTextOption *)&local_40,0x82);
          QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,
                             (QTextOption *)(param_1 + 0xa4));
          QTextOption::~QTextOption((QTextOption *)&local_40);
        }
      }
    }
    QColor::setRgb((int)&local_40,0x87,0x87,0x87);
    QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
    QPainter::setPen((QPen *)aQStack_c4);
    QPen::~QPen((QPen *)&local_50);
    QFont::setPixelSize((int)aQStack_98);
    QPainter::setFont((QFont *)aQStack_c4);
    uVar11 = 0xffffffff;
    QCoreApplication::translate((char *)&local_9c,"TrMenu",&DAT_0019e86d,0);
    local_80[0] = local_9c;
    local_9c = (RefCount *)&QArrayData::shared_null;
    QString::~QString((QString *)&local_9c);
    iVar6 = ConfigWord::GetInstance();
    if ((*(byte *)(iVar6 + 0xc) >> 6 != 2) || (param_1[0xa9] == (QPaintEvent)0x0)) {
      QString::QString((QString *)local_60,":/res/AE4iMenu/info.png");
      QPixmap::QPixmap((QPixmap *)&local_40,(QString *)local_60,0,0,uVar11);
      local_50 = 0x44000000;
      local_4c = 0x43fd8000;
      QPainter::drawPixmap((QPointF *)aQStack_c4,(QPen *)&local_50);
      QPixmap::~QPixmap((QPixmap *)&local_40);
      QString::~QString((QString *)local_60);
      local_60[0] = 0x212;
      if (*(int *)(param_1 + 0xb0) == 0) {
        local_60[1] = 0x1f9;
        local_60[2] = 0x2f7;
        local_60[3] = 0x208;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
        local_70[0] = local_80[0];
        QtPrivate::RefCount::ref(local_80[0]);
        pQVar4 = (QTextOption *)QString::append((QString *)local_70," 1.8-2.0bar");
        QTextOption::QTextOption((QTextOption *)&local_40,0x81);
        QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,pQVar4);
      }
      else {
        local_60[1] = 0x1f9;
        local_60[2] = 0x2f7;
        local_60[3] = 0x208;
        if (*(int *)(param_1 + 0xb0) == 2) {
          QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
          local_70[0] = local_80[0];
          QtPrivate::RefCount::ref(local_80[0]);
          pQVar4 = (QTextOption *)QString::append((QString *)local_70," 26-29psi");
          QTextOption::QTextOption((QTextOption *)&local_40,0x81);
          QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,pQVar4);
        }
        else {
          QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
          local_70[0] = local_80[0];
          QtPrivate::RefCount::ref(local_80[0]);
          pQVar4 = (QTextOption *)QString::append((QString *)local_70," 180-200kPa");
          QTextOption::QTextOption((QTextOption *)&local_40,0x81);
          QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,pQVar4);
        }
      }
      QTextOption::~QTextOption((QTextOption *)&local_40);
      QString::~QString((QString *)local_70);
    }
    iVar6 = ConfigWord::GetInstance();
    if ((*(byte *)(iVar6 + 0xc) >> 6 != 2) || (param_1[0xaa] == (QPaintEvent)0x0)) {
      QString::QString((QString *)local_60,":/res/AE4iMenu/info.png");
      QPixmap::QPixmap((QPixmap *)&local_40,(QString *)local_60,0);
      local_50 = 0x44470000;
      local_4c = 0x43fd8000;
      QPainter::drawPixmap((QPointF *)aQStack_c4,(QPen *)&local_50);
      QPixmap::~QPixmap((QPixmap *)&local_40);
      QString::~QString((QString *)local_60);
      local_60[0] = 0x32e;
      if (*(int *)(param_1 + 0xb0) == 0) {
        local_60[1] = 0x1f9;
        local_60[2] = 0x413;
        local_60[3] = 0x208;
        QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
        local_70[0] = local_80[0];
        QtPrivate::RefCount::ref(local_80[0]);
        pQVar4 = (QTextOption *)QString::append((QString *)local_70," 2.0-2.2bar");
        QTextOption::QTextOption((QTextOption *)&local_40,0x81);
        QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,pQVar4);
      }
      else {
        local_60[1] = 0x1f9;
        local_60[2] = 0x413;
        local_60[3] = 0x208;
        if (*(int *)(param_1 + 0xb0) == 2) {
          QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
          local_70[0] = local_80[0];
          QtPrivate::RefCount::ref(local_80[0]);
          pQVar4 = (QTextOption *)QString::append((QString *)local_70," 29-32psi");
          QTextOption::QTextOption((QTextOption *)&local_40,0x81);
          QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,pQVar4);
        }
        else {
          QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
          local_70[0] = local_80[0];
          QtPrivate::RefCount::ref(local_80[0]);
          pQVar4 = (QTextOption *)QString::append((QString *)local_70," 200-220kPa");
          QTextOption::QTextOption((QTextOption *)&local_40,0x81);
          QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,pQVar4);
        }
      }
      QTextOption::~QTextOption((QTextOption *)&local_40);
      QString::~QString((QString *)local_70);
    }
    QString::~QString((QString *)local_80);
    QString::~QString((QString *)local_90);
    QString::~QString((QString *)&local_a0);
  }
  if ((param_1[0xb8] != (QPaintEvent)0x0) &&
     ((*(int *)(param_1 + 0x68) < 1 ||
      ((iVar6 = ConfigWord::GetInstance(), -1 < (int)((uint)*(byte *)(iVar6 + 0xc) << 0x1d) &&
       (*(int *)(param_1 + 0x6c) == 0)))))) {
    QColor::QColor((QColor *)&local_40,3);
    QPen::QPen((QPen *)&local_50,(QColor *)&local_40);
    QPainter::setPen((QPen *)aQStack_c4);
    QPen::~QPen((QPen *)&local_50);
    QFont::setPixelSize((int)aQStack_98);
    QPainter::setFont((QFont *)aQStack_c4);
    local_60[0] = 0xca;
    local_60[1] = 0x20c;
    local_60[2] = 0x16b;
    local_60[3] = 0x223;
    QRectF::QRectF((QRectF *)&local_50,(QRect *)local_60);
    QCoreApplication::translate((char *)local_70,"TrMenu",&DAT_0018f70b,0);
    QTextOption::QTextOption((QTextOption *)&local_40,0x81);
    QPainter::drawText((QRectF *)aQStack_c4,(QString *)&local_50,(QTextOption *)local_70);
    QTextOption::~QTextOption((QTextOption *)&local_40);
    QString::~QString((QString *)local_70);
  }
  QPainter::restore();
  QFont::~QFont(aQStack_98);
  QPainter::~QPainter(aQStack_c4);
  return;
}
