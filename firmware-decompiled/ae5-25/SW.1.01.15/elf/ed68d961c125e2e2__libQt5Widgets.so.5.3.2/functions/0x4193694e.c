// 功能：功能未能确认；可见对 QHeaderView::sectionViewportPosition 的调用。
// 名称：rowViewportPosition
// 地址：0x4193694e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::rowViewportPosition(int) const */

void QTableView::rowViewportPosition(int param_1)

{
  int in_r1;

  QHeaderView::sectionViewportPosition(*(QHeaderView **)(*(int *)(param_1 + 4) + 0x2c0),in_r1);
  return;
}
