// 功能：实现 flags：处理相关业务逻辑；调用 QAbstractListModel::flags、QAbstractItemModel::flags、FUN_4157fc0e，根据条件分支处理，返回处理结果。
// 名称：flags
// 地址：0x4157cf70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractListModel::flags(QModelIndex const&) const */

uint __thiscall QAbstractListModel::flags(QAbstractListModel *this,QModelIndex *param_1)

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
