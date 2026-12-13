// 功能：功能未能确认。
// 名称：flags
// 地址：0x4157c9ce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::flags(QModelIndex const&) const */

undefined4 __thiscall QAbstractItemModel::flags(QAbstractItemModel *this,QModelIndex *param_1)

{
  if (((*(int *)param_1 < 0) || (*(int *)(param_1 + 4) < 0)) ||
     (*(int *)(param_1 + 0xc) != *(int *)(*(int *)(this + 4) + 4))) {
    return 0;
  }
  return 0x21;
}
