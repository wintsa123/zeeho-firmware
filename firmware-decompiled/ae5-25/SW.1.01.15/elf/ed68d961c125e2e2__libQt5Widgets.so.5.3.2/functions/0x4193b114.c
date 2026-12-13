// 功能：功能未能确认；可见对 QAbstractItemView::viewOptions 的调用。
// 名称：viewOptions
// 地址：0x4193b114
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::viewOptions() const */

QTableView * __thiscall QTableView::viewOptions(QTableView *this)

{
  QAbstractItemView::viewOptions();
  this[0x50] = (QTableView)0x1;
  return this;
}
