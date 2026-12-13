// 功能：CurrentDataInfo：绘制 ServiceExpire。
// 名称：drawServiceExpire
// 地址：0x129590
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::drawServiceExpire(QPainter*) */

void __thiscall CurrentDataInfo::drawServiceExpire(CurrentDataInfo *this,QPainter *param_1)

{
  QTextOption aQStack_5c [4];
  QFont aQStack_58 [8];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  ushort local_30 [12];

  QString::QString((QString *)&local_50,&DAT_0019d680);
  QPixmap::QPixmap((QPixmap *)local_30,(QString *)&local_50,0);
  local_40 = 0x4420c000;
  local_3c = 0x436d0000;
  QPainter::drawPixmap((QPointF *)param_1,(QPen *)&local_40);
  QPixmap::~QPixmap((QPixmap *)local_30);
  QString::~QString((QString *)&local_50);
  QColor::QColor((QColor *)local_30,3);
  QPen::QPen((QPen *)&local_40,(QColor *)local_30);
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen((QPen *)&local_40);
  QFont::QFont(aQStack_58);
  QString::QString((QString *)local_30,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_58);
  QString::~QString((QString *)local_30);
  QFont::setPixelSize((int)aQStack_58);
  QPainter::setFont((QFont *)param_1);
  QTextOption::QTextOption((QTextOption *)local_30);
  local_30[0] = local_30[0] & 0xf000 | 0x184;
  local_50 = 0x223;
  uStack_4c = 0x196;
  local_48 = 0x362;
  uStack_44 = 0x1c1;
  QRectF::QRectF((QRectF *)&local_40,(QRect *)&local_50);
  QCoreApplication::translate((char *)aQStack_5c,"TrMenu",&DAT_0019d6c8,0);
  QPainter::drawText((QRectF *)param_1,(QString *)&local_40,aQStack_5c);
  QString::~QString((QString *)aQStack_5c);
  QTextOption::~QTextOption((QTextOption *)local_30);
  QFont::~QFont(aQStack_58);
  return;
}
