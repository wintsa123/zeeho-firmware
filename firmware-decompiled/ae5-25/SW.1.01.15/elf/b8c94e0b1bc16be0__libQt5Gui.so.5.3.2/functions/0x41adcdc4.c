// 功能：实现 window：处理相关业务逻辑；调用 QPlatformWindow::window，根据条件分支处理，返回处理结果。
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
