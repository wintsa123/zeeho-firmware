// 功能：QGroupBox：处理重绘事件。
// 名称：paintEvent
// 地址：0x418dde30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::paintEvent(QPaintEvent*) */

void QGroupBox::paintEvent(QPaintEvent *param_1)

{
  QPainter aQStack_78 [4];
  QPaintEvent *local_74;
  int *local_70;
  QStyleOptionGroupBox aQStack_6c [92];

  QPainter::QPainter(aQStack_78);
  local_74 = param_1;
  local_70 = (int *)QWidget::style((QWidget *)param_1);
  QPainter::begin((QPaintDevice *)aQStack_78);
  QStyleOptionGroupBox::QStyleOptionGroupBox(aQStack_6c);
  initStyleOption((QGroupBox *)param_1,aQStack_6c);
  (**(code **)(*local_70 + 100))(local_70,7,aQStack_6c,aQStack_78,local_74);
  FUN_418de8aa(aQStack_6c);
  QPainter::~QPainter(aQStack_78);
  return;
}
