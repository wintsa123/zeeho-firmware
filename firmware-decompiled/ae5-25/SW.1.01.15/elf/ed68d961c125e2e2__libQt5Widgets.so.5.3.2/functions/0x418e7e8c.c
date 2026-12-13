// 功能：QMenu：添加 Section。
// 名称：addSection
// 地址：0x418e7e8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::addSection(QIcon const&, QString const&) */

QAction * __thiscall QMenu::addSection(QMenu *this,QIcon *param_1,QString *param_2)

{
  QAction *this_00;

  this_00 = operator_new(8);
  QAction::QAction(this_00,param_1,param_2,(QObject *)this);
  QAction::setSeparator(this_00,true);
  QWidget::addAction((QAction *)this);
  return this_00;
}
