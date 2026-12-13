// 功能：功能未能确认；可见对 QAbstractItemModel::flags 的调用。
// 名称：flags
// 地址：0x4157cf02
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTableModel::flags(QModelIndex const&) const */

uint __thiscall QAbstractTableModel::flags(QAbstractTableModel *this,QModelIndex *param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = QAbstractItemModel::flags((QAbstractItemModel *)this,param_1);
  iVar2 = FUN_4157fc0e(param_1);
  if (iVar2 != 0) {
    uVar1 = uVar1 | 0x80;
  }
  return uVar1;
}
