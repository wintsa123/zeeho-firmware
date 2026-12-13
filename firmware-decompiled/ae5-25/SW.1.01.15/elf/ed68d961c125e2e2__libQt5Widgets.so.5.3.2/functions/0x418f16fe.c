// 功能：QRubberBand：处理重绘事件。
// 名称：paintEvent
// 地址：0x418f16fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRubberBand::paintEvent(QPaintEvent*) */

void QRubberBand::paintEvent(QPaintEvent *param_1)

{
  QPainter aQStack_54 [4];
  QPaintEvent *local_50;
  int *local_4c;
  QStyleOptionRubberBand aQStack_48 [56];

  QPainter::QPainter(aQStack_54);
  local_50 = param_1;
  local_4c = (int *)QWidget::style((QWidget *)param_1);
  QPainter::begin((QPaintDevice *)aQStack_54);
  QStyleOptionRubberBand::QStyleOptionRubberBand(aQStack_48);
  initStyleOption((QRubberBand *)param_1,aQStack_48);
  (**(code **)(*local_4c + 0x5c))(local_4c,0x1d,aQStack_48,aQStack_54,local_50);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_48);
  QPainter::~QPainter(aQStack_54);
  return;
}
