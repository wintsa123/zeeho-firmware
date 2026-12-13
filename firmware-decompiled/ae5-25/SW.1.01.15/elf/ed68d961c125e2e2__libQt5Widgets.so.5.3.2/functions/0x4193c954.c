// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x2f4) 的值。
// 名称：expandsOnDoubleClick
// 地址：0x4193c954
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::expandsOnDoubleClick() const */

undefined1 __thiscall QTreeView::expandsOnDoubleClick(QTreeView *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x2f4);
}
