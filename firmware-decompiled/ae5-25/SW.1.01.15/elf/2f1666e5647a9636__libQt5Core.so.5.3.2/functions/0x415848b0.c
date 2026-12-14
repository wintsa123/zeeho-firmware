// 功能：实现 selection：处理相关业务逻辑；调用 QItemSelectionModel::selection、FUN_415858fa、QItemSelection::merge、FUN_4158570e、FUN_41585718，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：selection
// 地址：0x415848b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::selection() const */

void QItemSelectionModel::selection(void)

{
  int iVar1;
  int iVar2;

  FUN_415858fa();
  QItemSelection::merge();
  iVar2 = 0;
  while (iVar1 = FUN_4158570e(), iVar2 < iVar1) {
    FUN_41585718();
    iVar1 = FUN_4158565c();
    if (iVar1 == 0) {
      FUN_415860f0();
    }
    else {
      iVar2 = iVar2 + 1;
    }
  }
  return;
}
