// 功能：功能未能确认；可见对 QAbstractListModel::flags 的调用。
// 名称：flags
// 地址：0x4158e604
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringListModel::flags(QModelIndex const&) const */

uint __thiscall QStringListModel::flags(QStringListModel *this,QModelIndex *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_4157fc0e(param_1);
  if (iVar1 == 0) {
    uVar2 = QAbstractListModel::flags((QAbstractListModel *)this,param_1);
    uVar2 = uVar2 | 8;
  }
  else {
    uVar2 = QAbstractListModel::flags((QAbstractListModel *)this,param_1);
    uVar2 = uVar2 | 0xe;
  }
  return uVar2;
}
