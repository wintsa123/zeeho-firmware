// 功能：实现 columnAt：处理相关业务逻辑；调用 QTreeViewPrivate::columnAt、QHeaderView::logicalIndexAt，读写参数对象字段，返回处理结果。
// 名称：columnAt
// 地址：0x4193d17e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::columnAt(int) const */

void QTreeViewPrivate::columnAt(int param_1)

{
  int in_r1;

  QHeaderView::logicalIndexAt(*(QHeaderView **)(param_1 + 0x2dc),in_r1);
  return;
}
