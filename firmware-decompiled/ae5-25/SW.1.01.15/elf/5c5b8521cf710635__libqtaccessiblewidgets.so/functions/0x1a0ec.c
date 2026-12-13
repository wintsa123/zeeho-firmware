// 功能：通过过程链接表转发对 QAbstractItemView::selectionModel 的调用。
// 名称：selectionModel
// 地址：0x1a0ec
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAbstractItemView::selectionModel(void)

{
  selectionModel();
  return;
}
