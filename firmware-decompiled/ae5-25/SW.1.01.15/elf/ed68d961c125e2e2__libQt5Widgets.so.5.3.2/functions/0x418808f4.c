// 功能：功能未能确认；可见对 QApplication::activeWindow、QApplication::setActiveWindow 的调用。
// 名称：deactivateWidgetCleanup
// 地址：0x418808f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::deactivateWidgetCleanup() */

void __thiscall QWidgetPrivate::deactivateWidgetCleanup(QWidgetPrivate *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = QApplication::activeWindow();
  if (iVar2 == iVar1) {
    QApplication::setActiveWindow((QWidget *)0x0);
  }
  if (DAT_41a3a5d0 == iVar2) {
    DAT_41a3a5d0 = 0;
  }
  return;
}
