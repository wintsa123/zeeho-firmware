// 功能：实现 isExposed：检查条件或比较数据并返回判断结果；调用 QPlatformWindow::isExposed、window、QWindow::isVisible，返回处理结果。
// 名称：isExposed
// 地址：0x41adce1c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::isExposed() const */

void __thiscall QPlatformWindow::isExposed(QPlatformWindow *this)

{
  QWindow *this_00;

  this_00 = (QWindow *)window(this);
  QWindow::isVisible(this_00);
  return;
}
