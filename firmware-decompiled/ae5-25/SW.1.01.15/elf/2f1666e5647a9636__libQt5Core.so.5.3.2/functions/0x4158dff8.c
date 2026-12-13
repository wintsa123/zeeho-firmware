// 功能：功能未能确认；函数体调用了 FUN_4157fc0e。
// 名称：rowCount
// 地址：0x4158dff8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringListModel::rowCount(QModelIndex const&) const */

int __thiscall QStringListModel::rowCount(QStringListModel *this,QModelIndex *param_1)

{
  int iVar1;

  iVar1 = FUN_4157fc0e(param_1);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(this + 8) + 0xc) - *(int *)(*(int *)(this + 8) + 8);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
