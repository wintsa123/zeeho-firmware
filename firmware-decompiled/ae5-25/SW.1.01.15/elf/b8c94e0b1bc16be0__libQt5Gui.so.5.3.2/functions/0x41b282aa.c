// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xfc) 的值。
// 名称：textWidth
// 地址：0x41b282aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::textWidth() const */

undefined4 __thiscall QTextDocument::textWidth(QTextDocument *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xfc);
}
