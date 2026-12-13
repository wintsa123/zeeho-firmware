// 功能：功能未能确认；可见对 QWidget::hasFocus、QAction::menu 的调用。
// 名称：leaveEvent
// 地址：0x418ee6b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::leaveEvent(QEvent*) */

void QMenuBar::leaveEvent(QEvent *param_1)

{
  int iVar1;
  QAction *this;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = QWidget::hasFocus((QWidget *)param_1);
  if (((iVar1 == 0) && (-1 < (int)((uint)*(byte *)(iVar2 + 0x11c) << 0x1f))) ||
     ((this = (QAction *)FUN_4186e0fe(iVar2 + 0x10c), this != (QAction *)0x0 &&
      (iVar1 = QAction::menu(this), iVar1 == 0)))) {
    FUN_418ee438(iVar2,0,0);
    return;
  }
  return;
}
