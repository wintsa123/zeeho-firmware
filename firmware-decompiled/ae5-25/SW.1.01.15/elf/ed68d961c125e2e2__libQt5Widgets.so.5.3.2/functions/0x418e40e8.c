// 功能：QMainWindow：移除 DockWidget。
// 名称：removeDockWidget
// 地址：0x418e40e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::removeDockWidget(QDockWidget*) */

void __thiscall QMainWindow::removeDockWidget(QMainWindow *this,QDockWidget *param_1)

{
  if (param_1 == (QDockWidget *)0x0) {
    return;
  }
  QLayout::removeWidget(*(QLayout **)(*(int *)(this + 4) + 0x100),(QWidget *)param_1);
  QWidget::hide((QWidget *)param_1);
  return;
}
