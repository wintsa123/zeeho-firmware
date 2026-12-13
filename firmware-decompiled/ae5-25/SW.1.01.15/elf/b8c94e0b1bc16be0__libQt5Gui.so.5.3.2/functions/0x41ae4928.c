// 功能：QWindow：判断是否为 TopLevel。
// 名称：isTopLevel
// 地址：0x41ae4928
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::isTopLevel() const */

bool __thiscall QWindow::isTopLevel(QWindow *this)

{
  return *(int *)(*(int *)(this + 4) + 0x48) == 0;
}
