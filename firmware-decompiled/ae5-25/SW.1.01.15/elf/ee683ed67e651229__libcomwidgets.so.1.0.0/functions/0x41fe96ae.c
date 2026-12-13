// 功能：PlayButton：处理重绘事件。
// 名称：paintEvent
// 地址：0x41fe96ae
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlayButton::paintEvent(QPaintEvent*) */

void PlayButton::paintEvent(QPaintEvent *param_1)

{
  float fVar1;
  QPainter aQStack_14 [8];

  if (param_1[0x4e] != (QPaintEvent)0x0) {
    QPainter::QPainter(aQStack_14,(QPaintDevice *)(param_1 + 8));
    if (param_1[0x4d] == (QPaintEvent)0x0) {
      QPainter::drawPixmap((int)aQStack_14,0,(QPixmap *)0x0);
      fVar1 = 1.0;
    }
    else {
      QPainter::drawPixmap((int)aQStack_14,0,(QPixmap *)0x0);
      fVar1 = 0.5;
    }
    QGraphicsOpacityEffect::setOpacity(fVar1);
    QPainter::~QPainter(aQStack_14);
  }
  return;
}
