// 功能：通过过程链接表转发对 QTreeView::isExpanded 的调用。
// 名称：isExpanded
// 地址：0x1a0c8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTreeView::isExpanded(QModelIndex *param_1)

{
  isExpanded(param_1);
  return;
}
