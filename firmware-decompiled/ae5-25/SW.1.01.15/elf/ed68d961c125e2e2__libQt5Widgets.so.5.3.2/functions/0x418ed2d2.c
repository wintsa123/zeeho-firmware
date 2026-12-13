// 功能：QMenuBar：添加 Menu。
// 名称：addMenu
// 地址：0x418ed2d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::addMenu(QMenu*) */

undefined4 __thiscall QMenuBar::addMenu(QMenuBar *this,QMenu *param_1)

{
  undefined4 uVar1;

  uVar1 = QMenu::menuAction(param_1);
  QWidget::addAction((QAction *)this);
  return uVar1;
}
