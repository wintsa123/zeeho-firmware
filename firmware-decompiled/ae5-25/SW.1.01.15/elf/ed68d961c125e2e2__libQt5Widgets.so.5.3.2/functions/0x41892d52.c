// 功能：实现 releaseMouse：清理、释放相关资源或注销对象；调用 QWidget::releaseMouse、FUN_41892d18、QWindow::setMouseGrabEnabled，操作全局量 DAT_41a3a5a0，根据条件分支处理，返回处理结果。
// 名称：releaseMouse
// 地址：0x41892d52
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::releaseMouse() */

void __thiscall QWidget::releaseMouse(QWidget *this)

{
  int iVar1;

  if (DAT_41a3a5a0 == this) {
    iVar1 = FUN_41892d18();
    if (iVar1 != 0) {
      QWindow::setMouseGrabEnabled(SUB41(iVar1,0));
    }
    DAT_41a3a5a0 = (QWidget *)0x0;
  }
  return;
}
