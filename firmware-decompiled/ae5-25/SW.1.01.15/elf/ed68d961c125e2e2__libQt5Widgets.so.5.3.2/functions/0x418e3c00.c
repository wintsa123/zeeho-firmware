// 功能：QMainWindow：设置 CentralWidget。
// 名称：setCentralWidget
// 地址：0x418e3c00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::setCentralWidget(QWidget*) */

void QMainWindow::setCentralWidget(QWidget *param_1)

{
  int iVar1;
  QWidget *this;
  int in_r1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = FUN_418e52e2(*(undefined4 *)(iVar2 + 0x100));
  if ((iVar1 != 0) && (iVar1 = FUN_418e52e2(*(undefined4 *)(iVar2 + 0x100)), in_r1 != iVar1)) {
    this = (QWidget *)FUN_418e52e2(*(undefined4 *)(iVar2 + 0x100));
    QWidget::hide(this);
    FUN_418e52e2(*(undefined4 *)(iVar2 + 0x100));
    QObject::deleteLater();
  }
  FUN_418e52e6(*(undefined4 *)(iVar2 + 0x100));
  return;
}
