// 功能：返回表达式 *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x9c) + 0xc) 的值。
// 名称：blockCount
// 地址：0x41b282f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::blockCount() const */

undefined4 __thiscall QTextDocument::blockCount(QTextDocument *this)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x9c) + 0xc);
}
