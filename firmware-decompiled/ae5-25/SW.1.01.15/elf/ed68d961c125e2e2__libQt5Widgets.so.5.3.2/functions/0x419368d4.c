// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 700) 的值。
// 名称：horizontalHeader
// 地址：0x419368d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::horizontalHeader() const */

undefined4 __thiscall QTableView::horizontalHeader(QTableView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 700);
}
