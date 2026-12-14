// 功能：实现 insertSeparator：设置、写入或发送数据；调用 QMenuBar::insertSeparator、operator_new、QAction::QAction、QAction::setSeparator、QWidget::insertAction，返回处理结果。
// 名称：insertSeparator
// 地址：0x418ed310
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::insertSeparator(QAction*) */

QAction * __thiscall QMenuBar::insertSeparator(QMenuBar *this,QAction *param_1)

{
  QAction *this_00;

  this_00 = operator_new(8);
  QAction::QAction(this_00,(QObject *)this);
  QAction::setSeparator(this_00,true);
  QWidget::insertAction((QWidget *)this,param_1,this_00);
  return this_00;
}
