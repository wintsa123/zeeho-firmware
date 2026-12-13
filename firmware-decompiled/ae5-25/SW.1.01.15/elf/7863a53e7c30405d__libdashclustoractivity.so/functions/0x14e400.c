// 功能：功能未能确认；可见对 QTableView::selectRow 的调用。
// 名称：slot_ClearSelect
// 地址：0x14e400
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::slot_ClearSelect() */

void __thiscall Connection::slot_ClearSelect(Connection *this)

{
  *(undefined4 *)(this + 0x38) = 0;
  QTableView::selectRow(*(int *)(this + 0xa8));
  return;
}
