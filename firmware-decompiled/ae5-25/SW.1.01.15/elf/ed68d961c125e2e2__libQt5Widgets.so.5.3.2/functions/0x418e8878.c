// 功能：QMenu：添加 Menu。
// 名称：addMenu
// 地址：0x418e8878
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::addMenu(QString const&) */

QMenu * __thiscall QMenu::addMenu(QMenu *this,QString *param_1)

{
  QMenu *this_00;

  this_00 = operator_new(0x18);
  QMenu(this_00,param_1,(QWidget *)this);
  menuAction(this_00);
  QWidget::addAction((QAction *)this);
  return this_00;
}
