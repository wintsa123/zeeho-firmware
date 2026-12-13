// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x2e4) 的值。
// 名称：uniformItemSizes
// 地址：0x4193064e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::uniformItemSizes() const */

undefined1 __thiscall QListView::uniformItemSizes(QListView *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x2e4);
}
