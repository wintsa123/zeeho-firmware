// 功能：SystemInfo：处理重绘事件。
// 名称：paintEvent
// 地址：0x14cad4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemInfo::paintEvent(QPaintEvent*) */

void SystemInfo::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  QPen *this;
  int iVar2;
  QString *pQVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  char *pcVar6;
  undefined4 uVar7;
  int local_a8;
  QPainter aQStack_94 [4];
  undefined4 local_90;
  char *local_8c;
  char *local_88;
  QFont aQStack_84 [8];
  char *local_7c;
  int local_78;
  undefined4 local_74;
  int local_70;
  char *local_6c;
  int local_68;
  undefined4 local_64;
  int local_60;
  char *local_5c;
  undefined4 local_58;
  char *local_54;
  undefined4 local_50;
  char *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;

  QPainter::QPainter(aQStack_94,(QPaintDevice *)(param_1 + 8));
  QFont::QFont(aQStack_84);
  QString::QString((QString *)&local_48,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_84);
  QString::~QString((QString *)&local_48);
  QPainter::save();
  QFont::setPixelSize((int)aQStack_84);
  QPainter::setFont((QFont *)aQStack_94);
  QColor::QColor((QColor *)&local_48,3);
  QPen::QPen((QPen *)&local_5c,(QColor *)&local_48);
  QPainter::setPen((QPen *)aQStack_94);
  QPen::~QPen((QPen *)&local_5c);
  local_6c = (char *)0x10;
  local_68 = 0x3e;
  local_64 = 0x13b;
  local_60 = 0x79;
  QRectF::QRectF((QRectF *)&local_5c,(QRect *)&local_6c);
  QCoreApplication::translate((char *)&local_7c,"TrMenu",&DAT_0019f748,0);
  QTextOption::QTextOption((QTextOption *)&local_48,0x81);
  QPainter::drawText((QRectF *)aQStack_94,(QString *)&local_5c,(QTextOption *)&local_7c);
  QTextOption::~QTextOption((QTextOption *)&local_48);
  QString::~QString((QString *)&local_7c);
  QFont::setPixelSize((int)aQStack_84);
  QPainter::setFont((QFont *)aQStack_94);
  QColor::QColor((QColor *)&local_48,3);
  QPen::QPen((QPen *)&local_5c,(QColor *)&local_48);
  QPainter::setPen((QPen *)aQStack_94);
  QPen::~QPen((QPen *)&local_5c);
  QCoreApplication::translate((char *)&local_7c,"TrMenu",&DAT_0019b967,0);
  local_90 = local_7c;
  local_7c = (char *)&QArrayData::shared_null;
  QString::~QString((QString *)&local_7c);
  local_6c = (char *)0x10;
  local_68 = 0x20c;
  local_64 = 0x13b;
  local_60 = 0x223;
  QRectF::QRectF((QRectF *)&local_5c,(QRect *)&local_6c);
  QTextOption::QTextOption((QTextOption *)&local_48,0x81);
  QPainter::drawText((QRectF *)aQStack_94,(QString *)&local_5c,(QTextOption *)&local_90);
  QTextOption::~QTextOption((QTextOption *)&local_48);
  iVar1 = getHaveNextPage((SystemInfo *)param_1);
  if (iVar1 != 0) {
    QCoreApplication::translate((char *)&local_6c,"TrMenu",&DAT_00189e26,0);
    local_8c = local_6c;
    local_6c = (char *)&QArrayData::shared_null;
    QString::~QString((QString *)&local_6c);
    local_88 = (char *)&QArrayData::shared_null;
    if (*(int *)(param_1 + 0xd0) == 0) {
      QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_001a28c0,0);
      pcVar6 = local_48;
      local_48 = local_88;
      local_88 = pcVar6;
      this = (QPen *)&local_48;
    }
    else {
      QCoreApplication::translate((char *)&local_5c,"TrMenu",&DAT_001a28b0,0);
      pcVar6 = local_5c;
      local_5c = local_88;
      local_88 = pcVar6;
      this = (QPen *)&local_5c;
    }
    QString::~QString((QString *)this);
    QFontMetrics::QFontMetrics((QFontMetrics *)&local_7c,aQStack_84);
    iVar1 = QFontMetrics::width((QString *)&local_7c,(int)&local_90);
    local_48 = (char *)0x41800000;
    local_3c = 0x41c00000;
    local_40 = VectorSignedToFloat(iVar1 + 0x10,(byte)(in_fpscr >> 0x16) & 3);
    local_44 = 0x44030000;
    QPainter::drawText((QRectF *)aQStack_94,(int)&local_48,(QString *)0x81,(QRectF *)&local_90);
    iVar1 = QFontMetrics::width((QString *)&local_7c,(int)&local_90);
    pcVar6 = (char *)VectorSignedToFloat(iVar1 + 0x20,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = QFontMetrics::width((QString *)&local_7c,(int)&local_8c);
    local_3c = 0x41c00000;
    uVar7 = 0;
    local_44 = 0x44030000;
    local_40 = VectorSignedToFloat(iVar2 + 8,(byte)(in_fpscr >> 0x16) & 3);
    local_48 = pcVar6;
    QPainter::drawText((QRectF *)aQStack_94,(int)&local_48,(QString *)0x81,(QRectF *)&local_8c);
    iVar2 = QFontMetrics::width((QString *)&local_7c,(int)&local_8c);
    pcVar6 = (char *)(iVar1 + 0x20 + iVar2 + 8);
    local_54 = pcVar6 + 0x11;
    local_58 = 0x212;
    local_50 = 0x221;
    local_5c = pcVar6;
    if (*(int *)(param_1 + 0xd0) == 0) {
      QString::QString((QString *)&local_6c,":/res/AE4iMenu/down.png");
      QPixmap::QPixmap((QPixmap *)&local_48,(QRect *)&local_6c,0,0,uVar7);
      QPainter::drawPixmap(aQStack_94,(QRect *)&local_5c,(QPixmap *)&local_48);
    }
    else {
      QString::QString((QString *)&local_6c,":/res/AE4iMenu/up.png");
      QPixmap::QPixmap((QPixmap *)&local_48,(QRect *)&local_6c,0,0,uVar7);
      QPainter::drawPixmap(aQStack_94,(QRect *)&local_5c,(QPixmap *)&local_48);
    }
    QPixmap::~QPixmap((QPixmap *)&local_48);
    QString::~QString((QString *)&local_6c);
    pcVar6 = (char *)VectorSignedToFloat(pcVar6 + 0x1a,(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = QFontMetrics::width((QString *)&local_7c,(int)&local_88);
    local_3c = 0x41c00000;
    local_44 = 0x44030000;
    local_40 = VectorSignedToFloat(iVar1 + 0x10,(byte)(in_fpscr >> 0x16) & 3);
    local_48 = pcVar6;
    QPainter::drawText((QRectF *)aQStack_94,(int)&local_48,(QString *)0x81,(QRectF *)&local_88);
    QFontMetrics::width((QString *)&local_7c,(int)&local_88);
    QFontMetrics::~QFontMetrics((QFontMetrics *)&local_7c);
    QString::~QString((QString *)&local_88);
    QString::~QString((QString *)&local_8c);
  }
  local_a8 = 0x93;
  iVar1 = 0;
  do {
    if (*(int *)(*(int *)(param_1 + 0xd4) + 0xc) - *(int *)(*(int *)(param_1 + 0xd4) + 8) <=
        iVar1 + *(int *)(param_1 + 0xd0) * 8) break;
    QFont::setPixelSize((int)aQStack_84);
    QPainter::setFont((QFont *)aQStack_94);
    QColor::QColor((QColor *)&local_48,3);
    QPen::QPen((QPen *)&local_5c,(QColor *)&local_48);
    QPainter::setPen((QPen *)aQStack_94);
    QPen::~QPen((QPen *)&local_5c);
    local_7c = (char *)0x20;
    local_78 = local_a8 + -2;
    local_74 = 0x119;
    local_70 = local_a8 + 0x17;
    QRectF::QRectF((QRectF *)&local_6c,(QRect *)&local_7c);
    QString::toStdString_abi_cxx11_();
    QCoreApplication::translate((char *)&local_88,"TrMenu",local_48,0);
    QTextOption::QTextOption((QTextOption *)&local_5c,0x81);
    QPainter::drawText((QRectF *)aQStack_94,(QString *)&local_6c,(QTextOption *)&local_88);
    QTextOption::~QTextOption((QTextOption *)&local_5c);
    QString::~QString((QString *)&local_88);
    std::__cxx11::string::_M_dispose();
    QFont::setPixelSize((int)aQStack_84);
    QPainter::setFont((QFont *)aQStack_94);
    QColor::setRgb((int)&local_48,0xa1,0x9e,0x9e);
    QPen::QPen((QPen *)&local_5c,(QColor *)&local_48);
    QPainter::setPen((QPen *)aQStack_94);
    QPen::~QPen((QPen *)&local_5c);
    local_6c = (char *)0xf8;
    local_68 = local_a8;
    local_64 = 0x213;
    local_60 = local_a8 + 0x15;
    QRectF::QRectF((QRectF *)&local_5c,(QRect *)&local_6c);
    iVar2 = *(int *)(param_1 + 0xd8);
    iVar5 = *(int *)(param_1 + 0xd0);
    iVar4 = *(int *)(iVar2 + 8);
    QTextOption::QTextOption((QTextOption *)&local_48,0x82);
    QPainter::drawText((QRectF *)aQStack_94,(QString *)&local_5c,
                       (QTextOption *)(iVar2 + 0x10 + (iVar1 + iVar5 * 8 + iVar4) * 4));
    iVar1 = iVar1 + 1;
    QTextOption::~QTextOption((QTextOption *)&local_48);
    local_a8 = local_a8 + 0x2e;
  } while (iVar1 != 8);
  QString::QString((QString *)&local_6c,":/res/");
  pQVar3 = (QString *)QString::append((QString *)&local_6c);
  pQVar3 = (QString *)QString::append(pQVar3);
  QString::fromUtf8((QString *)&local_48,"che.png",-1);
  uVar7 = QString::append(pQVar3);
  QString::~QString((QString *)&local_48);
  QPixmap::QPixmap((QPixmap *)&local_48,uVar7,0);
  local_5c = (char *)0x440b0000;
  local_58 = 0x43040000;
  QPainter::drawPixmap((QPointF *)aQStack_94,(QPen *)&local_5c);
  QPixmap::~QPixmap((QPixmap *)&local_48);
  QString::~QString((QString *)&local_6c);
  QPainter::restore();
  QString::~QString((QString *)&local_90);
  QFont::~QFont(aQStack_84);
  QPainter::~QPainter(aQStack_94);
  return;
}
