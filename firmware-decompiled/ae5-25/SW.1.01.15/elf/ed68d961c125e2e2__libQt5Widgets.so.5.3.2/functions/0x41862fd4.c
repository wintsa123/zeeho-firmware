// 功能：通过过程链接表转发对 QTreeView::setExpanded 的调用。
// 名称：setExpanded
// 地址：0x41862fd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTreeView::setExpanded(QTreeView *this,QModelIndex *param_1,bool param_2)

{
  setExpanded(this,param_1,param_2);
  return;
}
