// 功能：SpSetupSlider：处理重绘事件。
// 名称：paintEvent
// 地址：0x41feaace
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::paintEvent(QPaintEvent*) */

void __thiscall SpSetupSlider::paintEvent(SpSetupSlider *this,QPaintEvent *param_1)

{
  int iVar1;
  QPixmap *pQVar2;
  QPaintEvent *pQStack_14;

  pQStack_14 = param_1;
  QPainter::QPainter((QPainter *)&pQStack_14,(QPaintDevice *)(this + 8));
  if (this[0x48] == (SpSetupSlider)0x0) {
    pQVar2 = (QPixmap *)(this + 0x6c);
  }
  else {
    pQVar2 = (QPixmap *)(this + 0x84);
  }
  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    QPainter::drawPixmap((QPainter *)&pQStack_14,(QRect *)(this + 0x4c),pQVar2);
  }
  QPainter::~QPainter((QPainter *)&pQStack_14);
  return;
}
