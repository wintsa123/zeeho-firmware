// 功能：实现 count：检查条件或比较数据并返回判断结果；调用 QTextList::count，返回处理结果。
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
