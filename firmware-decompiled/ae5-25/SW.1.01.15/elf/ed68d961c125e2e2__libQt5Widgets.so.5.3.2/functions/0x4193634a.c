// 功能：将调用转交给 QHeaderView::offset。
// 名称：horizontalOffset
// 地址：0x4193634a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::horizontalOffset() const */

void __thiscall QTableView::horizontalOffset(QTableView *this)

{
  QHeaderView::offset(*(QHeaderView **)(*(int *)(this + 4) + 700));
  return;
}
