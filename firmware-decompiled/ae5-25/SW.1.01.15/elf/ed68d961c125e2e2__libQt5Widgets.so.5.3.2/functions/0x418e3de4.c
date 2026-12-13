// 功能：QMainWindow：移除 ToolBar。
// 名称：removeToolBar
// 地址：0x418e3de4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::removeToolBar(QToolBar*) */

void __thiscall QMainWindow::removeToolBar(QMainWindow *this,QToolBar *param_1)

{
  if (param_1 == (QToolBar *)0x0) {
    return;
  }
  FUN_418e4d40(*(undefined4 *)(*(int *)(this + 4) + 0x100));
  QWidget::hide((QWidget *)param_1);
  return;
}
