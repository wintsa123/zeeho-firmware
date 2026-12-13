// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x40) 的值。
// 名称：handle
// 地址：0x41aee31e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::handle() const */

undefined4 __thiscall QScreen::handle(QScreen *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x40);
}
