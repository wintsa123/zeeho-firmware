// 功能：QTextDocument：判断是否为 Modified。
// 名称：isModified
// 地址：0x41b28a94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::isModified() const */

undefined1 __thiscall QTextDocument::isModified(QTextDocument *this)

{
  int iVar1;

  iVar1 = docHandle(this);
  return *(undefined1 *)(iVar1 + 0x60);
}
