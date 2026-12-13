// 功能：QMenuBar：添加 Separator。
// 名称：addSeparator
// 地址：0x418ed2ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::addSeparator() */

QAction * __thiscall QMenuBar::addSeparator(QMenuBar *this)

{
  QAction *this_00;

  this_00 = operator_new(8);
  QAction::QAction(this_00,(QObject *)this);
  QAction::setSeparator(this_00,true);
  QWidget::addAction((QAction *)this);
  return this_00;
}
