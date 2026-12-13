// 功能：QApplicationPrivate：通知 ActiveWindowChange。
// 名称：notifyActiveWindowChange
// 地址：0x41891e3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::notifyActiveWindowChange(QWindow*) */

void QApplicationPrivate::notifyActiveWindowChange(QWindow *param_1)

{
  undefined4 uVar1;
  int iVar2;
  QWidget *pQVar3;

  uVar1 = QGuiApplicationPrivate::focus_window;
  iVar2 = inPopupMode();
  if (iVar2 == 0) {
    pQVar3 = (QWidget *)FUN_41891dba(uVar1);
    QApplication::setActiveWindow(pQVar3);
    return;
  }
  return;
}
