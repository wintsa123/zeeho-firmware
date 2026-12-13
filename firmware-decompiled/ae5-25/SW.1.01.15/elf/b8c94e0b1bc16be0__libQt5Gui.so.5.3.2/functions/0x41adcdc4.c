// 功能：功能未能确认。
// 名称：window
// 地址：0x41adcdc4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::window() const */

int __thiscall QPlatformWindow::window(QPlatformWindow *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -8;
  }
  return iVar1;
}
