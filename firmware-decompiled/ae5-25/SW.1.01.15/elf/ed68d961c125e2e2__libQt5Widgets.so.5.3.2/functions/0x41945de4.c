// 功能：QDirModel：检查是否具有 Children。
// 名称：hasChildren
// 地址：0x41945de4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::hasChildren(QModelIndex const&) const */

uint __thiscall QDirModel::hasChildren(QDirModel *this,QModelIndex *param_1)

{
  uint uVar1;
  int iVar2;

  if (*(int *)(param_1 + 4) < 1) {
    iVar2 = FUN_418cd85a(param_1);
    if (iVar2 == 0) {
      return 1;
    }
    if (*(char *)(*(int *)(this + 4) + 0x6e) != '\0') {
      uVar1 = QFileInfo::isDir();
      return uVar1;
    }
    iVar2 = QFileInfo::isDir();
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*(int *)this + 0x3c))(this,param_1);
      return (uint)(0 < iVar2);
    }
  }
  return 0;
}
