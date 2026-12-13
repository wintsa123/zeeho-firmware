// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x2f2) 的值。
// 名称：itemsExpandable
// 地址：0x4193c944
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::itemsExpandable() const */

undefined1 __thiscall QTreeView::itemsExpandable(QTreeView *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x2f2);
}
