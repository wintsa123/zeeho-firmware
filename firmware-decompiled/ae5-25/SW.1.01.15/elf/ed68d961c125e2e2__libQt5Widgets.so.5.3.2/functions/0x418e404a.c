// 功能：调用 QDockWidget::dockLocationChanged 处理状态变化。
// 名称：restoreDockWidget
// 地址：0x418e404a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::restoreDockWidget(QDockWidget*) */

int __thiscall QMainWindow::restoreDockWidget(QMainWindow *this,QDockWidget *param_1)

{
  QLayout *this_00;
  int iVar1;
  undefined4 uVar2;

  this_00 = *(QLayout **)(*(int *)(this + 4) + 0x100);
  QLayout::addChildWidget(this_00,(QWidget *)param_1);
  iVar1 = FUN_418dc14c(this_00 + 0xbc,param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_418e5e3c(this_00,param_1);
    QDockWidget::dockLocationChanged(param_1,uVar2);
    (**(code **)(*(int *)this_00 + 0x30))(this_00);
  }
  return iVar1;
}
