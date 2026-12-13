// 功能：功能未能确认；可见对 QHeaderView::sectionViewportPosition 的调用。
// 名称：columnViewportPosition
// 地址：0x4193c964
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::columnViewportPosition(int) const */

void QTreeView::columnViewportPosition(int param_1)

{
  int in_r1;

  QHeaderView::sectionViewportPosition(*(QHeaderView **)(*(int *)(param_1 + 4) + 0x2dc),in_r1);
  return;
}
