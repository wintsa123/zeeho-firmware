// 功能：CurrentDataInfo：绘制 NoData。
// 名称：drawNoData
// 地址：0x127448
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::drawNoData(QPainter*) */

void __thiscall CurrentDataInfo::drawNoData(CurrentDataInfo *this,QPainter *param_1)

{
  QTextOption aQStack_58 [4];
  QFont aQStack_54 [8];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c [4];
  QString aQStack_2c [20];

  local_3c[0] = QString::fromLatin1_helper("#525252",7);
  QColor::setNamedColor(aQStack_2c);
  QString::~QString((QString *)local_3c);
  QPen::QPen((QPen *)local_3c,(QColor *)aQStack_2c);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)local_3c);
  QFont::QFont(aQStack_54);
  QString::QString(aQStack_2c,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_54);
  QString::~QString(aQStack_2c);
  QFont::setPixelSize((int)aQStack_54);
  QPainter::setFont((QFont *)param_1);
  local_4c = 0x168;
  uStack_48 = 0x106;
  local_44 = 0x3f0;
  uStack_40 = 0x166;
  QRectF::QRectF((QRectF *)local_3c,(QRect *)&local_4c);
  QCoreApplication::translate((char *)aQStack_58,"TrMenu",&DAT_0019d091,0);
  QTextOption::QTextOption((QTextOption *)aQStack_2c,0x84);
  QPainter::drawText((QRectF *)param_1,(QString *)local_3c,aQStack_58);
  QTextOption::~QTextOption((QTextOption *)aQStack_2c);
  QString::~QString((QString *)aQStack_58);
  QFont::~QFont(aQStack_54);
  return;
}
