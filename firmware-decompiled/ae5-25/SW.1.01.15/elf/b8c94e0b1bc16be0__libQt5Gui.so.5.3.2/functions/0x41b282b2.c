// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x110) 的值。
// 名称：documentMargin
// 地址：0x41b282b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::documentMargin() const */

undefined4 __thiscall QTextDocument::documentMargin(QTextDocument *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x110);
}
