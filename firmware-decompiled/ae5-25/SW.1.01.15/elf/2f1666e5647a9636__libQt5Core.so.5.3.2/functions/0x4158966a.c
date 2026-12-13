// 功能：QSortFilterProxyModel：设置 SortRole。
// 名称：setSortRole
// 地址：0x4158966a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::setSortRole(int) */

void __thiscall QSortFilterProxyModel::setSortRole(QSortFilterProxyModel *this,int param_1)

{
  if (*(int *)(*(int *)(this + 4) + 0x70) == param_1) {
    return;
  }
  *(int *)(*(int *)(this + 4) + 0x70) = param_1;
  FUN_4158952c();
  return;
}
