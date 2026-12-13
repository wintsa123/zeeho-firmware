// 功能：QAbstractSpinBox：处理重绘事件。
// 名称：paintEvent
// 地址：0x418c1b7a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::paintEvent(QPaintEvent*) */

void QAbstractSpinBox::paintEvent(QPaintEvent *param_1)

{
  QPainter aQStack_60 [4];
  QPaintEvent *local_5c;
  int *local_58;
  QStyleOptionSpinBox aQStack_54 [68];

  QStyleOptionSpinBox::QStyleOptionSpinBox(aQStack_54);
  initStyleOption((QStyleOptionSpinBox *)param_1);
  QPainter::QPainter(aQStack_60);
  local_5c = param_1;
  local_58 = (int *)QWidget::style((QWidget *)param_1);
  QPainter::begin((QPaintDevice *)aQStack_60);
  (**(code **)(*local_58 + 100))(local_58,0,aQStack_54,aQStack_60,local_5c);
  QPainter::~QPainter(aQStack_60);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_54);
  return;
}
