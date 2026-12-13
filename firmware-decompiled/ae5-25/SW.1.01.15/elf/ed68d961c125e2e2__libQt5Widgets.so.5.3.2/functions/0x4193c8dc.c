// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x2dc) 的值。
// 名称：header
// 地址：0x4193c8dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::header() const */

undefined4 __thiscall QTreeView::header(QTreeView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x2dc);
}
