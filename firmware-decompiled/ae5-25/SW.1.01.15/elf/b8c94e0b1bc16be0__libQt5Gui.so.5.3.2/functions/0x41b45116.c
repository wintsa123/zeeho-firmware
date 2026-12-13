// 功能：功能未能确认。
// 名称：count
// 地址：0x41b45116
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextList::count() const */

int __thiscall QTextList::count(QTextList *this)

{
  return *(int *)(*(int *)(*(int *)(this + 4) + 0x48) + 0xc) -
         *(int *)(*(int *)(*(int *)(this + 4) + 0x48) + 8);
}
