// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x40) 的值。
// 名称：surfaceType
// 地址：0x41ae4462
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::surfaceType() const */

undefined4 __thiscall QWindow::surfaceType(QWindow *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x40);
}
