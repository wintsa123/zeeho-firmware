// 功能：功能未能确认；可见对 QAction::QAction、QAction::setSeparator 的调用。
// 名称：insertSeparator
// 地址：0x41900a2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::insertSeparator(QAction*) */

QAction * __thiscall QToolBar::insertSeparator(QToolBar *this,QAction *param_1)

{
  QAction *this_00;

  this_00 = operator_new(8);
  QAction::QAction(this_00,(QObject *)this);
  QAction::setSeparator(this_00,true);
  QWidget::insertAction((QWidget *)this,param_1,this_00);
  return this_00;
}
