// 功能：QFileSystemModel：检查是否具有 Children。
// 名称：hasChildren
// 地址：0x4191c2a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::hasChildren(QModelIndex const&) const */

undefined4 __thiscall QFileSystemModel::hasChildren(QFileSystemModel *this,QModelIndex *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 4) < 1) {
    iVar1 = FUN_418cd85a(param_1);
    if (iVar1 != 0) {
      FUN_4191c288(*(undefined4 *)(this + 4),param_1);
      uVar2 = FUN_4191fd28();
      return uVar2;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
