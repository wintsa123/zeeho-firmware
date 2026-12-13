// 功能：PassNumberSeclect：绘制 None。
// 名称：drawNone
// 地址：0xdf648
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PassNumberSeclect::drawNone() */

void __thiscall PassNumberSeclect::drawNone(PassNumberSeclect *this)

{
  QPainter aQStack_38 [4];
  QString aQStack_34 [4];
  QPixmap aQStack_30 [28];

  QPainter::QPainter(aQStack_38,(QPaintDevice *)(this + 8));
  QPainter::save();
  QString::QString(aQStack_34,"://AE4i/passwordbg.png");
  QPixmap::QPixmap(aQStack_30,aQStack_34,0);
  QPainter::drawPixmap(aQStack_38,(QRect *)(this + 0x34),aQStack_30);
  QPixmap::~QPixmap(aQStack_30);
  QString::~QString(aQStack_34);
  QPainter::restore();
  QPainter::~QPainter(aQStack_38);
  return;
}
