// 功能：QWindow：设置 WindowState。
// 名称：setWindowState
// 地址：0x41ae5bc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setWindowState(Qt::WindowState) */

void __thiscall QWindow::setWindowState(QWindow *this,int param_2)

{
  QWindowPrivate *this_00;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_2 == 8) {
    local_24 = 1;
    uStack_20 = 0x41c;
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qwindow.cpp";
    local_18 = "void QWindow::setWindowState(Qt::WindowState)";
    local_14 = "default";
    QMessageLogger::warning();
    FUN_41ad6b32(auStack_28,"QWindow::setWindowState does not accept Qt::WindowActive");
    FUN_41ad6ecc(auStack_28);
  }
  else {
    this_00 = *(QWindowPrivate **)(this + 4);
    if (*(int **)(this_00 + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)(this_00 + 0x4c) + 0x24))();
    }
    *(int *)(this_00 + 0x74) = param_2;
    windowStateChanged(this,param_2);
    QWindowPrivate::updateVisibility(this_00);
  }
  return;
}
