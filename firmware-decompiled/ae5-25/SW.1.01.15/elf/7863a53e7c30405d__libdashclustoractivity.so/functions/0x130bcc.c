// 功能：PkwhDataInfo：绘制 Aixs。
// 名称：drawAixs
// 地址：0x130bcc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::drawAixs(QPainter&) */

void __thiscall PkwhDataInfo::drawAixs(PkwhDataInfo *this,QPainter *param_1)

{
  QString aQStack_60 [4];
  QFont aQStack_5c [8];
  undefined4 *local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44 [4];
  undefined4 local_34 [5];

  QPainter::save();
  QPainter::translate(0.0,-120.0);
  QFont::QFont(aQStack_5c);
  QString::QString((QString *)local_34,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_5c);
  QString::~QString((QString *)local_34);
  QFont::setPixelSize((int)aQStack_5c);
  QPainter::setFont((QFont *)param_1);
  QColor::QColor((QColor *)local_34,3);
  QPen::QPen((QPen *)local_44,(QColor *)local_34);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)local_44);
  local_54 = (undefined4 *)0x3b9;
  uStack_50 = 0xbe;
  local_4c = 0x3f5;
  uStack_48 = 0xd1;
  if (this[0x1b0] == (PkwhDataInfo)0x0) {
    QRectF::QRectF((QRectF *)local_44,(QRect *)&local_54);
    QString::QString(aQStack_60,"90.0");
    QTextOption::QTextOption((QTextOption *)local_34,0x82);
    QPainter::drawText((QRectF *)param_1,(QString *)local_44,(QTextOption *)aQStack_60);
    QTextOption::~QTextOption((QTextOption *)local_34);
    QString::~QString(aQStack_60);
    local_54 = (undefined4 *)0x3b9;
    uStack_50 = 0xf0;
    local_4c = 0x3f5;
    uStack_48 = 0x103;
    QRectF::QRectF((QRectF *)local_44,(QRect *)&local_54);
    QString::QString(aQStack_60,"60.0");
    QTextOption::QTextOption((QTextOption *)local_34,0x82);
    QPainter::drawText((QRectF *)param_1,(QString *)local_44,(QTextOption *)aQStack_60);
    QTextOption::~QTextOption((QTextOption *)local_34);
    QString::~QString(aQStack_60);
    local_54 = (undefined4 *)0x3c4;
    uStack_50 = 0x122;
    local_4c = 0x3f5;
    uStack_48 = 0x135;
    QRectF::QRectF((QRectF *)local_44,(QRect *)&local_54);
    QString::QString(aQStack_60,"30.0");
    QTextOption::QTextOption((QTextOption *)local_34,0x82);
    QPainter::drawText((QRectF *)param_1,(QString *)local_44,(QTextOption *)aQStack_60);
    QTextOption::~QTextOption((QTextOption *)local_34);
    QString::~QString(aQStack_60);
    local_54 = (undefined4 *)0x3c4;
    uStack_50 = 0x154;
    local_4c = 0x3f5;
    uStack_48 = 0x167;
    QRectF::QRectF((QRectF *)local_44,(QRect *)&local_54);
    QString::QString(aQStack_60,"0.0");
    QTextOption::QTextOption((QTextOption *)local_34,0x82);
    QPainter::drawText((QRectF *)param_1,(QString *)local_44,(QTextOption *)aQStack_60);
    QTextOption::~QTextOption((QTextOption *)local_34);
    QString::~QString(aQStack_60);
    local_54 = (undefined4 *)0x3bc;
    uStack_50 = 0x186;
    local_4c = 0x3f5;
    uStack_48 = 0x199;
    QRectF::QRectF((QRectF *)local_44,(QRect *)&local_54);
    QString::QString(aQStack_60,"-30.0");
    QTextOption::QTextOption((QTextOption *)local_34,0x82);
    QPainter::drawText((QRectF *)param_1,(QString *)local_44,(QTextOption *)aQStack_60);
  }
  else {
    QRectF::QRectF((QRectF *)local_44,(QRect *)&local_54);
    QString::QString(aQStack_60,"144.0");
    QTextOption::QTextOption((QTextOption *)local_34,0x82);
    QPainter::drawText((QRectF *)param_1,(QString *)local_44,(QTextOption *)aQStack_60);
    QTextOption::~QTextOption((QTextOption *)local_34);
    QString::~QString(aQStack_60);
    local_54 = (undefined4 *)0x3b9;
    uStack_50 = 0xf0;
    local_4c = 0x3f5;
    uStack_48 = 0x103;
    QRectF::QRectF((QRectF *)local_44,(QRect *)&local_54);
    QString::QString(aQStack_60,"96.0");
    QTextOption::QTextOption((QTextOption *)local_34,0x82);
    QPainter::drawText((QRectF *)param_1,(QString *)local_44,(QTextOption *)aQStack_60);
    QTextOption::~QTextOption((QTextOption *)local_34);
    QString::~QString(aQStack_60);
    local_54 = (undefined4 *)0x3c4;
    uStack_50 = 0x122;
    local_4c = 0x3f5;
    uStack_48 = 0x135;
    QRectF::QRectF((QRectF *)local_44,(QRect *)&local_54);
    QString::QString(aQStack_60,"48.0");
    QTextOption::QTextOption((QTextOption *)local_34,0x82);
    QPainter::drawText((QRectF *)param_1,(QString *)local_44,(QTextOption *)aQStack_60);
    QTextOption::~QTextOption((QTextOption *)local_34);
    QString::~QString(aQStack_60);
    local_54 = (undefined4 *)0x3c4;
    uStack_50 = 0x154;
    local_4c = 0x3f5;
    uStack_48 = 0x167;
    QRectF::QRectF((QRectF *)local_44,(QRect *)&local_54);
    QString::QString(aQStack_60,"0.0");
    QTextOption::QTextOption((QTextOption *)local_34,0x82);
    QPainter::drawText((QRectF *)param_1,(QString *)local_44,(QTextOption *)aQStack_60);
    QTextOption::~QTextOption((QTextOption *)local_34);
    QString::~QString(aQStack_60);
    local_54 = (undefined4 *)0x3bc;
    uStack_50 = 0x186;
    local_4c = 0x3f5;
    uStack_48 = 0x199;
    QRectF::QRectF((QRectF *)local_44,(QRect *)&local_54);
    QString::QString(aQStack_60,"-48.0");
    QTextOption::QTextOption((QTextOption *)local_34,0x82);
    QPainter::drawText((QRectF *)param_1,(QString *)local_44,(QTextOption *)aQStack_60);
  }
  QTextOption::~QTextOption((QTextOption *)local_34);
  QString::~QString(aQStack_60);
  QPen::QPen((QPen *)aQStack_60);
  local_54 = &QArrayData::shared_null;
  local_44[0] = 0x40400000;
  QVector<float>::append((QVector<float> *)&local_54,(float *)local_44);
  local_34[0] = 0x40400000;
  QVector<float>::append((QVector<float> *)&local_54,(float *)local_34);
  QPen::setDashPattern((QVector *)aQStack_60);
  QColor::setRgb((int)local_34,0x97,0x97,0x97);
  QPen::setColor((QColor *)aQStack_60);
  QPainter::setPen((QPen *)param_1);
  QPainter::drawLine(param_1,0x180,200,0x3c5,200);
  QPainter::drawLine(param_1,0x180,0xfa,0x3c5,0xfa);
  QPainter::drawLine(param_1,0x180,300,0x3c5,300);
  QColor::setRgb((int)local_34,0x97,0x97,0x97);
  QPen::QPen((QPen *)local_44,(QColor *)local_34);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)local_44);
  QPainter::drawLine(param_1,0x180,0x15e,0x3c5,0x15e);
  QColor::QColor((QColor *)local_34,3);
  QPen::QPen((QPen *)local_44,(QColor *)local_34);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)local_44);
  QPainter::drawLine(param_1,0x180,400,0x3c5,400);
  QPainter::restore();
  QVector<float>::~QVector((QVector<float> *)&local_54);
  QPen::~QPen((QPen *)aQStack_60);
  QFont::~QFont(aQStack_5c);
  return;
}
