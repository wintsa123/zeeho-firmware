// 功能：功能未能确认；可见对 QItemSelection::merge、QItemSelection::indexes 的调用。
// 名称：selectedIndexes
// 地址：0x41584872
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::selectedIndexes() const */

void QItemSelectionModel::selectedIndexes(void)

{
  int in_r1;
  int iVar1;
  QItemSelection aQStack_14 [4];

  iVar1 = *(int *)(in_r1 + 4);
  FUN_415858fa(aQStack_14,iVar1 + 0x48);
  QItemSelection::merge(aQStack_14,iVar1 + 0x4c,*(undefined4 *)(iVar1 + 0x54));
  QItemSelection::indexes();
  FUN_41581a46(aQStack_14);
  return;
}
