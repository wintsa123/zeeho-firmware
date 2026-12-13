// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x2c0) 的值。
// 名称：verticalHeader
// 地址：0x419368dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::verticalHeader() const */

undefined4 __thiscall QTableView::verticalHeader(QTableView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x2c0);
}
