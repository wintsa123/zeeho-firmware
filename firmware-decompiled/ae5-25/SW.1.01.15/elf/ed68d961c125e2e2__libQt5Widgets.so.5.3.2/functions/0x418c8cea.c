// 功能：QCheckBox：处理重绘事件。
// 名称：paintEvent
// 地址：0x418c8cea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCheckBox::paintEvent(QPaintEvent*) */

void QCheckBox::paintEvent(QPaintEvent *param_1)

{
  QPainter aQStack_60 [4];
  QPaintEvent *local_5c;
  int *local_58;
  QStyleOptionButton aQStack_54 [68];

  QPainter::QPainter(aQStack_60);
  local_5c = param_1;
  local_58 = (int *)QWidget::style((QWidget *)param_1);
  QPainter::begin((QPaintDevice *)aQStack_60);
  QStyleOptionButton::QStyleOptionButton(aQStack_54);
  initStyleOption((QCheckBox *)param_1,aQStack_54);
  (**(code **)(*local_58 + 0x5c))(local_58,3,aQStack_54,aQStack_60,local_5c);
  FUN_418a7e88(aQStack_54);
  QPainter::~QPainter(aQStack_60);
  return;
}
