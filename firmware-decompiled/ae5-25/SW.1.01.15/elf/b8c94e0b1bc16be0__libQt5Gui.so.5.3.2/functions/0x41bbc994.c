// 功能：QStandardItemModel：设置 ItemData。
// 名称：setItemData
// 地址：0x41bbc994
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::setItemData(QModelIndex const&, QMap<int, QVariant> const&) */

bool __thiscall
QStandardItemModel::setItemData(QStandardItemModel *this,QModelIndex *param_1,QMap *param_2)

{
  int iVar1;

  iVar1 = itemFromIndex((QModelIndex *)this);
  if (iVar1 != 0) {
    FUN_41bbc87c(*(undefined4 *)(iVar1 + 4),param_2);
  }
  return iVar1 != 0;
}
