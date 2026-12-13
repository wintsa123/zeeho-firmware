// 功能：功能未能确认；可见对 QPixmap::detach、QFontMetrics::QFontMetrics 的调用。
// 名称：SetText
// 地址：0x50000
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* GraphicsText::SetText(QString) */

void __thiscall GraphicsText::SetText(GraphicsText *this,QTextOption *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  QPixmap *this_00;
  uint in_fpscr;
  QPainter aQStack_38 [4];
  QFontMetrics aQStack_34 [20];

  if (*(int *)(this + 0x10) != 0) {
    QPixmap::detach();
    if (*(int **)(this + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x10) + 4))();
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  if (this[0x40] != (GraphicsText)0x0) {
    QFontMetrics::QFontMetrics(aQStack_34,(QFont *)(this + 0x14));
    uVar2 = QFontMetrics::width((QString *)aQStack_34,(int)param_2);
    uVar2 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    *(undefined4 *)(this + 0x38) = uVar2;
    QFontMetrics::~QFontMetrics(aQStack_34);
  }
  uVar1 = *(undefined8 *)(this + 0x38);
  this_00 = operator_new(0x18);
  QPixmap::QPixmap(this_00,(int)(float)uVar1,(int)(float)((ulonglong)uVar1 >> 0x20));
  *(QPixmap **)(this + 0x10) = this_00;
  QColor::QColor((QColor *)aQStack_34,0x13);
  QPixmap::fill((QColor *)this_00);
  QPainter::QPainter(aQStack_38,*(QPaintDevice **)(this + 0x10));
  QPainter::setRenderHints(aQStack_38,1);
  QPainter::save();
  QPainter::setFont((QFont *)aQStack_38);
  QPainter::setPen((QColor *)aQStack_38);
  QTextOption::QTextOption((QTextOption *)aQStack_34,*(undefined4 *)(this + 0x2c));
  QPainter::drawText((QRectF *)aQStack_38,(QString *)(this + 0x30),param_2);
  QTextOption::~QTextOption((QTextOption *)aQStack_34);
  QPainter::restore();
  QPainter::~QPainter(aQStack_38);
  return;
}
