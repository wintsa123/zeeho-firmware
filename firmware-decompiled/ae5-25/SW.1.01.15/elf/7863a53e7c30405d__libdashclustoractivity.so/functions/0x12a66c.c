// 功能：CurrentDataInfo：绘制 FailedData。
// 名称：drawFailedData
// 地址：0x12a66c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::drawFailedData(QPainter*) */

void __thiscall CurrentDataInfo::drawFailedData(CurrentDataInfo *this,QPainter *param_1)

{
  QTextOption aQStack_5c [4];
  QFont aQStack_58 [8];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  QPixmap aQStack_30 [24];

  QString::QString((QString *)&local_50,&DAT_0019d81c);
  QPixmap::QPixmap(aQStack_30,(QString *)&local_50,0);
  local_40 = 0x440dc000;
  local_3c = 0x43560000;
  QPainter::drawPixmap((QPointF *)param_1,(QPen *)&local_40);
  QPixmap::~QPixmap(aQStack_30);
  QString::~QString((QString *)&local_50);
  QColor::QColor((QColor *)aQStack_30,3);
  QPen::QPen((QPen *)&local_40,(QColor *)aQStack_30);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)&local_40);
  QFont::QFont(aQStack_58);
  QString::QString((QString *)aQStack_30,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_58);
  QString::~QString((QString *)aQStack_30);
  QFont::setPixelSize((int)aQStack_58);
  QPainter::setFont((QFont *)param_1);
  local_50 = 0x265;
  uStack_4c = 0x196;
  local_48 = 0x35e;
  uStack_44 = 0x1af;
  QRectF::QRectF((QRectF *)&local_40,(QRect *)&local_50);
  QCoreApplication::translate((char *)aQStack_5c,"TrMenu",&DAT_0019d842,0);
  QTextOption::QTextOption((QTextOption *)aQStack_30,0x81);
  QPainter::drawText((QRectF *)param_1,(QString *)&local_40,aQStack_5c);
  QTextOption::~QTextOption((QTextOption *)aQStack_30);
  QString::~QString((QString *)aQStack_5c);
  QFont::~QFont(aQStack_58);
  return;
}
