// 功能：功能未能确认。
// 名称：columnCount
// 地址：0x41945cc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::columnCount(QModelIndex const&) const */

undefined4 __thiscall QDirModel::columnCount(QDirModel *this,QModelIndex *param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) < 1) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
