// 功能：功能未能确认；可见对 QAction::menu、QMenu::platformMenu 的调用。
// 名称：FUN_418ed370
// 地址：0x418ed370
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418ed370(QAction *param_1)

{
  undefined4 uVar1;
  int iVar2;
  QMenu *this;

  if ((param_1 == (QAction *)0x0) || (iVar2 = QAction::menu(param_1), iVar2 == 0)) {
    return 0;
  }
  this = (QMenu *)QAction::menu(param_1);
  uVar1 = QMenu::platformMenu(this);
  return uVar1;
}
