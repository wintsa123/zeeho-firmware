// 功能：通过过程链接表转发对 QTreeView::isRowHidden 的调用。
// 名称：isRowHidden
// 地址：0x41860080
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTreeView::isRowHidden(QTreeView *this,int param_1,QModelIndex *param_2)

{
  isRowHidden(this,param_1,param_2);
  return;
}
