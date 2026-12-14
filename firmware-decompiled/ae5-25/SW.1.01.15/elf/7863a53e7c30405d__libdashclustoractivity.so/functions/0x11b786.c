// 功能：ListModel::flags：索引有效时返回 3（Qt::ItemIsSelectable|ItemIsEnabled），无效时返回 0。
// 名称：flags
// 地址：0x11b786
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ListModel::flags(QModelIndex const&) const */

undefined4 __thiscall ListModel::flags(ListModel *this,QModelIndex *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QModelIndex::isValid(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}
