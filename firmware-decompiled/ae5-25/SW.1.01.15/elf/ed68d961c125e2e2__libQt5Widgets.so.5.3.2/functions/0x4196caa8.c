// 功能：QGraphicsScene：添加 Widget。
// 名称：addWidget
// 地址：0x4196caa8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::addWidget(QWidget*, QFlags<Qt::WindowType>) */

QGraphicsProxyWidget * __thiscall
QGraphicsScene::addWidget(QGraphicsScene *this,QWidget *param_1,undefined4 param_3)

{
  QGraphicsProxyWidget *this_00;

  this_00 = operator_new(0x18);
  QGraphicsProxyWidget::QGraphicsProxyWidget(this_00,0,param_3);
  QGraphicsProxyWidget::setWidget(this_00,param_1);
  addItem(this,(QGraphicsItem *)(this_00 + 8));
  return this_00;
}
