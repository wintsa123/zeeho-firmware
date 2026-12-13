// 功能：通过过程链接表转发对 ComListViewItem::ComListViewItem 的调用。
// 名称：ComListViewItem
// 地址：0x41e92390
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
ComListViewItem::ComListViewItem(ComListViewItem *this,ComListView *param_1,QStandardItem *param_2)

{
  ComListViewItem(this,param_1,param_2);
  return;
}
