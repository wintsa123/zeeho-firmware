// 功能：功能未能确认；可见对 QMenu::menuAction、QWidget::insertAction 的调用。
// 名称：insertMenu
// 地址：0x418ed33a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::insertMenu(QAction*, QMenu*) */

QAction * __thiscall QMenuBar::insertMenu(QMenuBar *this,QAction *param_1,QMenu *param_2)

{
  QAction *pQVar1;

  pQVar1 = (QAction *)QMenu::menuAction(param_2);
  QWidget::insertAction((QWidget *)this,param_1,pQVar1);
  return pQVar1;
}
