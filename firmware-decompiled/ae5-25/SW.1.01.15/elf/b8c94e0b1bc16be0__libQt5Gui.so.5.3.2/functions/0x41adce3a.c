// 功能：实现 parent：处理相关业务逻辑；调用 QPlatformWindow::parent、window、QWindow::parent、QWindow::handle，根据条件分支处理，返回处理结果。
// 名称：parent
// 地址：0x41adce3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::parent() const */

void __thiscall QPlatformWindow::parent(QPlatformWindow *this)

{
  QWindow *pQVar1;
  int iVar2;

  pQVar1 = (QWindow *)window(this);
  iVar2 = QWindow::parent(pQVar1);
  if (iVar2 == 0) {
    return;
  }
  pQVar1 = (QWindow *)window(this);
  pQVar1 = (QWindow *)QWindow::parent(pQVar1);
  QWindow::handle(pQVar1);
  return;
}
