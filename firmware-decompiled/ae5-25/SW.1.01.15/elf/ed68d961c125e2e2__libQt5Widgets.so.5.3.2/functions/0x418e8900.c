// 功能：功能未能确认；可见对 QAction::isEnabled、QAction::menu 的调用。
// 名称：FUN_418e8900
// 地址：0x418e8900
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e8900(int param_1)

{
  int iVar1;
  QAction *this;
  int iVar2;

  this = *(QAction **)(param_1 + 0x128);
  iVar2 = *(int *)(param_1 + 4);
  if ((((this == (QAction *)0x0) || (iVar1 = QAction::isEnabled(this), iVar1 == 0)) ||
      (iVar1 = QAction::menu(this), iVar1 != 0)) || (iVar1 = QAction::isSeparator(this), iVar1 != 0)
     ) {
    this = (QAction *)0x0;
  }
  while ((iVar2 != 0 && (iVar2 = FUN_418ec818(iVar2), iVar2 != 0))) {
    iVar1 = *(int *)(iVar2 + 4);
    iVar2 = FUN_4186e0fe(iVar1 + 0x150);
    if (*(int *)(iVar1 + 0x134) != 0) {
      FUN_4186e10c(iVar1 + 0x138,this);
    }
  }
  return;
}
