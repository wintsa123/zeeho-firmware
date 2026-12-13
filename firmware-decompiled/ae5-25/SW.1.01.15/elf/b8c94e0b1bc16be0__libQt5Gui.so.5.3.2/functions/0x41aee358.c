// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x78) 的值。
// 名称：logicalDotsPerInchY
// 地址：0x41aee358
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::logicalDotsPerInchY() const */

undefined4 __thiscall QScreen::logicalDotsPerInchY(QScreen *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x78);
}
