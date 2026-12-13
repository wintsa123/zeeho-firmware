// 功能：功能未能确认；可见对 QAction::QAction、QAction::setSeparator 的调用。
// 名称：insertSection
// 地址：0x418e7f00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::insertSection(QAction*, QString const&) */

QAction * __thiscall QMenu::insertSection(QMenu *this,QAction *param_1,QString *param_2)

{
  QAction *this_00;

  this_00 = operator_new(8);
  QAction::QAction(this_00,param_2,(QObject *)this);
  QAction::setSeparator(this_00,true);
  QWidget::insertAction((QWidget *)this,param_1,this_00);
  return this_00;
}
