// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x78) 的值。
// 名称：filterKeyColumn
// 地址：0x41587844
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::filterKeyColumn() const */

undefined4 __thiscall QSortFilterProxyModel::filterKeyColumn(QSortFilterProxyModel *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x78);
}
