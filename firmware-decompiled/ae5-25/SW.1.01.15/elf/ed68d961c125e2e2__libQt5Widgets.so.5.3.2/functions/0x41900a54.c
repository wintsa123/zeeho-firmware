// 功能：QToolBar：添加 Widget。
// 名称：addWidget
// 地址：0x41900a54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::addWidget(QWidget*) */

QWidgetAction * __thiscall QToolBar::addWidget(QToolBar *this,QWidget *param_1)

{
  QWidgetAction *this_00;

  this_00 = operator_new(8);
  QWidgetAction::QWidgetAction(this_00,(QObject *)this);
  QWidgetAction::setDefaultWidget(this_00,param_1);
  *(byte *)(*(int *)(this_00 + 4) + 0xa0) = *(byte *)(*(int *)(this_00 + 4) + 0xa0) | 2;
  QWidget::addAction((QAction *)this);
  return this_00;
}
