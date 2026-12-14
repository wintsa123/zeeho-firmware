// 功能：实现 columnViewportPosition：处理相关业务逻辑；调用 QTreeView::columnViewportPosition、QHeaderView::sectionViewportPosition，读写参数对象字段，返回处理结果。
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
