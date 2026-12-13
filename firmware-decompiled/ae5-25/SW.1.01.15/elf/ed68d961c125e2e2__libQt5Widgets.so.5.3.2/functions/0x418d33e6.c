// 功能：QDial：处理重绘事件。
// 名称：paintEvent
// 地址：0x418d33e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::paintEvent(QPaintEvent*) */

void QDial::paintEvent(QPaintEvent *param_1)

{
  QPainter aQStack_84 [4];
  QPaintEvent *local_80;
  int *local_7c;
  QStyleOptionSlider aQStack_78 [104];

  QPainter::QPainter(aQStack_84);
  local_80 = param_1;
  local_7c = (int *)QWidget::style((QWidget *)param_1);
  QPainter::begin((QPaintDevice *)aQStack_84);
  QStyleOptionSlider::QStyleOptionSlider(aQStack_78);
  initStyleOption((QDial *)param_1,aQStack_78);
  (**(code **)(*local_7c + 100))(local_7c,6,aQStack_78,aQStack_84,local_80);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_78);
  QPainter::~QPainter(aQStack_84);
  return;
}
