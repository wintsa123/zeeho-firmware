// 功能：QItemSelectionModel：清除 Selection。
// 名称：clearSelection
// 地址：0x41582438
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::clearSelection() */

void QItemSelectionModel::clearSelection(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  undefined1 *local_14;

  iVar2 = in_r0[1];
  iVar1 = FUN_4158570e(iVar2 + 0x48);
  if ((iVar1 != 0) || (iVar1 = FUN_4158570e(iVar2 + 0x4c), iVar1 != 0)) {
    local_14 = QListData::shared_null;
    (**(code **)(*in_r0 + 0x38))();
    FUN_41581a46(&local_14);
  }
  return;
}
