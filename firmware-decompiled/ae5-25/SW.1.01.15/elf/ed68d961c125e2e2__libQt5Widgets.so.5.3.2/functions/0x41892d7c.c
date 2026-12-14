// 功能：实现 grabMouse：处理相关业务逻辑；调用 QWidget::grabMouse、releaseMouse、FUN_41892d18、QWindow::setMouseGrabEnabled，操作全局量 DAT_41a3a5a0、DAT_41a3a5a4，根据条件分支处理，返回处理结果。
// 名称：grabMouse
// 地址：0x41892d7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::grabMouse() */

void __thiscall QWidget::grabMouse(QWidget *this)

{
  int iVar1;

  if (DAT_41a3a5a0 != (QWidget *)0x0) {
    releaseMouse(DAT_41a3a5a0);
  }
  iVar1 = FUN_41892d18(this);
  if (iVar1 != 0) {
    QWindow::setMouseGrabEnabled(SUB41(iVar1,0));
  }
  DAT_41a3a5a0 = this;
  DAT_41a3a5a4 = 0;
  return;
}
