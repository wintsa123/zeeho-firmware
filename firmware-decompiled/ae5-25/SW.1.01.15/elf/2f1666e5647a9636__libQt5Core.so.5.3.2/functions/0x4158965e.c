// 功能：QSortFilterProxyModel：设置 DynamicSortFilter。
// 名称：setDynamicSortFilter
// 地址：0x4158965e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::setDynamicSortFilter(bool) */

void __thiscall
QSortFilterProxyModel::setDynamicSortFilter(QSortFilterProxyModel *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x84) = param_1;
  if (param_1) {
    FUN_4158952c();
    return;
  }
  return;
}
