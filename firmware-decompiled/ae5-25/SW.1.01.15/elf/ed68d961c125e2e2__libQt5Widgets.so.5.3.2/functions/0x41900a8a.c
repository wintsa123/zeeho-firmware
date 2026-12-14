// 功能：实现 insertWidget：设置、写入或发送数据；调用 QToolBar::insertWidget、operator_new、QWidgetAction::QWidgetAction、QWidgetAction::setDefaultWidget、QWidget::insertAction，返回处理结果。
// 名称：insertWidget
// 地址：0x41900a8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::insertWidget(QAction*, QWidget*) */

QWidgetAction * __thiscall QToolBar::insertWidget(QToolBar *this,QAction *param_1,QWidget *param_2)

{
  QWidgetAction *this_00;

  this_00 = operator_new(8);
  QWidgetAction::QWidgetAction(this_00,(QObject *)this);
  QWidgetAction::setDefaultWidget(this_00,param_2);
  *(byte *)(*(int *)(this_00 + 4) + 0xa0) = *(byte *)(*(int *)(this_00 + 4) + 0xa0) | 2;
  QWidget::insertAction((QWidget *)this,param_1,(QAction *)this_00);
  return this_00;
}
