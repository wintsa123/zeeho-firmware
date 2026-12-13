// 功能：构造 QItemSelection 对象。
// 名称：QItemSelection
// 地址：0x41582868
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelection::QItemSelection(QModelIndex const&, QModelIndex const&) */

QItemSelection * __thiscall
QItemSelection::QItemSelection(QItemSelection *this,QModelIndex *param_1,QModelIndex *param_2)

{
  *(undefined1 **)this = QListData::shared_null;
  select(this,param_1,param_2);
  return this;
}
