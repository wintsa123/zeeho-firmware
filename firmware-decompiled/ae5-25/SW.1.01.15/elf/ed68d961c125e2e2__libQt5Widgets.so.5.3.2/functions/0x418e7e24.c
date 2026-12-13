// 功能：QMenu：添加 Menu。
// 名称：addMenu
// 地址：0x418e7e24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::addMenu(QMenu*) */

undefined4 __thiscall QMenu::addMenu(QMenu *this,QMenu *param_1)

{
  undefined4 uVar1;

  uVar1 = menuAction(param_1);
  QWidget::addAction((QAction *)this);
  return uVar1;
}
