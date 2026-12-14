// 功能：实现 insertSection：设置、写入或发送数据；调用 QMenu::insertSection、operator_new、QAction::QAction、QAction::setSeparator、QWidget::insertAction，返回处理结果。
// 名称：insertSection
// 地址：0x418e7f2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::insertSection(QAction*, QIcon const&, QString const&) */

QAction * __thiscall
QMenu::insertSection(QMenu *this,QAction *param_1,QIcon *param_2,QString *param_3)

{
  QAction *this_00;

  this_00 = operator_new(8);
  QAction::QAction(this_00,param_2,param_3,(QObject *)this);
  QAction::setSeparator(this_00,true);
  QWidget::insertAction((QWidget *)this,param_1,this_00);
  return this_00;
}
