// 功能：功能未能确认；可见对 QHeaderView::sectionSize 的调用。
// 名称：columnWidth
// 地址：0x4193c96e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::columnWidth(int) const */

void QTreeView::columnWidth(int param_1)

{
  int in_r1;

  QHeaderView::sectionSize(*(QHeaderView **)(*(int *)(param_1 + 4) + 0x2dc),in_r1);
  return;
}
