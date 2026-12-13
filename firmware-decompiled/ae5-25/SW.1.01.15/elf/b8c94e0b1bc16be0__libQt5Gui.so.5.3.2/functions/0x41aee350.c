// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x74) 的值。
// 名称：logicalDotsPerInchX
// 地址：0x41aee350
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::logicalDotsPerInchX() const */

undefined4 __thiscall QScreen::logicalDotsPerInchX(QScreen *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x74);
}
