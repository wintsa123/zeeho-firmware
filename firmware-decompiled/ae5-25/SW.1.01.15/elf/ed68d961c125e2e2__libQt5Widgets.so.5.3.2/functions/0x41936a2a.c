// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x2a0) 的值。
// 名称：gridStyle
// 地址：0x41936a2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::gridStyle() const */

undefined4 __thiscall QTableView::gridStyle(QTableView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x2a0);
}
