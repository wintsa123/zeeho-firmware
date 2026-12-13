// 功能：功能未能确认；可见对 QHeaderView::isSectionHidden 的调用。
// 名称：isColumnHidden
// 地址：0x4193c98c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::isColumnHidden(int) const */

void QTreeView::isColumnHidden(int param_1)

{
  int in_r1;

  QHeaderView::isSectionHidden(*(QHeaderView **)(*(int *)(param_1 + 4) + 0x2dc),in_r1);
  return;
}
