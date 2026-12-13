// 功能：QTreeView：设置 Expanded。
// 名称：setExpanded
// 地址：0x41941136
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setExpanded(QModelIndex const&, bool) */

void __thiscall QTreeView::setExpanded(QTreeView *this,QModelIndex *param_1,bool param_2)

{
  if (param_2) {
    expand((QModelIndex *)this);
    return;
  }
  collapse((QModelIndex *)this);
  return;
}
