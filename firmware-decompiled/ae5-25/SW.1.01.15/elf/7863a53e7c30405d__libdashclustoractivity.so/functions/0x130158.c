// 功能：RideDataInfo：绘制 ServiceExpire。
// 名称：drawServiceExpire
// 地址：0x130158
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::drawServiceExpire(QPainter*) */

void __thiscall RideDataInfo::drawServiceExpire(RideDataInfo *this,QPainter *param_1)

{
  QTextOption aQStack_64 [4];
  QFont aQStack_60 [8];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  ushort local_38 [14];

  QPainter::save();
  QPainter::translate(0.0,-120.0);
  QString::QString((QString *)&local_58,&DAT_0019d680);
  QPixmap::QPixmap((QPixmap *)local_38,(QString *)&local_58,0);
  local_48 = 0x4420c000;
  local_44 = 0x436d0000;
  QPainter::drawPixmap((QPointF *)param_1,(QPen *)&local_48);
  QPixmap::~QPixmap((QPixmap *)local_38);
  QString::~QString((QString *)&local_58);
  QColor::QColor((QColor *)local_38,3);
  QPen::QPen((QPen *)&local_48,(QColor *)local_38);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)&local_48);
  QFont::QFont(aQStack_60);
  QString::QString((QString *)local_38,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_60);
  QString::~QString((QString *)local_38);
  QFont::setPixelSize((int)aQStack_60);
  QPainter::setFont((QFont *)param_1);
  QTextOption::QTextOption((QTextOption *)local_38);
  local_38[0] = local_38[0] & 0xf000 | 0x184;
  local_58 = 0x20f;
  uStack_54 = 0x18a;
  local_50 = 0x376;
  uStack_4c = 0x1b5;
  QRectF::QRectF((QRectF *)&local_48,(QRect *)&local_58);
  QCoreApplication::translate((char *)aQStack_64,"TrMenu",&DAT_0019df26,0);
  QPainter::drawText((QRectF *)param_1,(QString *)&local_48,aQStack_64);
  QString::~QString((QString *)aQStack_64);
  local_58 = 0x20f;
  uStack_54 = 0x1a2;
  local_50 = 0x376;
  uStack_4c = 0x1cd;
  QRectF::QRectF((QRectF *)&local_48,(QRect *)&local_58);
  QCoreApplication::translate((char *)aQStack_64,"TrMenu",&DAT_0019df61,0);
  QPainter::drawText((QRectF *)param_1,(QString *)&local_48,aQStack_64);
  QString::~QString((QString *)aQStack_64);
  QPainter::restore();
  QTextOption::~QTextOption((QTextOption *)local_38);
  QFont::~QFont(aQStack_60);
  return;
}
