// 功能：PassNumberSeclect：绘制 Show。
// 名称：drawShow
// 地址：0xdf400
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PassNumberSeclect::drawShow() */

void __thiscall PassNumberSeclect::drawShow(PassNumberSeclect *this)

{
  QPainter aQStack_58 [4];
  QTextOption aQStack_54 [4];
  QFont aQStack_50 [8];
  QString aQStack_48 [16];
  QPixmap aQStack_38 [28];

  QPainter::QPainter(aQStack_58,(QPaintDevice *)(this + 8));
  QPainter::save();
  QString::QString(aQStack_48,"://AE4i/passwordbg.png");
  QPixmap::QPixmap(aQStack_38,aQStack_48,0);
  QPainter::drawPixmap(aQStack_58,(QRect *)(this + 0x34),aQStack_38);
  QPixmap::~QPixmap(aQStack_38);
  QString::~QString(aQStack_48);
  QFont::QFont(aQStack_50);
  QString::QString((QString *)aQStack_38,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_50);
  QString::~QString((QString *)aQStack_38);
  QFont::setPixelSize((int)aQStack_50);
  QFont::setWeight((int)aQStack_50);
  QPainter::setFont((QFont *)aQStack_58);
  QColor::QColor((QColor *)aQStack_38,3);
  QPainter::setPen((QColor *)aQStack_58);
  QRectF::QRectF((QRectF *)aQStack_48,(QRect *)(this + 0x34));
  QString::number((int)aQStack_54,*(int *)(this + 0x54));
  QTextOption::QTextOption((QTextOption *)aQStack_38,0x84);
  QPainter::drawText((QRectF *)aQStack_58,aQStack_48,aQStack_54);
  QTextOption::~QTextOption((QTextOption *)aQStack_38);
  QString::~QString((QString *)aQStack_54);
  QPainter::restore();
  QFont::~QFont(aQStack_50);
  QPainter::~QPainter(aQStack_58);
  return;
}
