// 功能：PassNumberSeclect：绘制 Fault。
// 名称：drawFault
// 地址：0xdf524
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PassNumberSeclect::drawFault() */

void __thiscall PassNumberSeclect::drawFault(PassNumberSeclect *this)

{
  QPainter aQStack_50 [4];
  QString aQStack_4c [4];
  QFont aQStack_48 [8];
  QString aQStack_40 [16];
  QPixmap aQStack_30 [24];

  QPainter::QPainter(aQStack_50,(QPaintDevice *)(this + 8));
  QPainter::save();
  QString::QString(aQStack_40,"://AE4i/passwordbgred.png");
  QPixmap::QPixmap(aQStack_30,aQStack_40,0);
  QPainter::drawPixmap(aQStack_50,(QRect *)(this + 0x34),aQStack_30);
  QPixmap::~QPixmap(aQStack_30);
  QString::~QString(aQStack_40);
  QFont::QFont(aQStack_48);
  QString::QString((QString *)aQStack_30,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_48);
  QString::~QString((QString *)aQStack_30);
  QFont::setPixelSize((int)aQStack_48);
  QFont::setWeight((int)aQStack_48);
  QPainter::setFont((QFont *)aQStack_50);
  QColor::QColor((QColor *)aQStack_30,7);
  QPainter::setPen((QColor *)aQStack_50);
  QRectF::QRectF((QRectF *)aQStack_40,(QRect *)(this + 0x34));
  QString::QString(aQStack_4c,&DAT_0018e215);
  QTextOption::QTextOption((QTextOption *)aQStack_30,0x84);
  QPainter::drawText((QRectF *)aQStack_50,aQStack_40,(QTextOption *)aQStack_4c);
  QTextOption::~QTextOption((QTextOption *)aQStack_30);
  QString::~QString(aQStack_4c);
  QPainter::restore();
  QFont::~QFont(aQStack_48);
  QPainter::~QPainter(aQStack_50);
  return;
}
