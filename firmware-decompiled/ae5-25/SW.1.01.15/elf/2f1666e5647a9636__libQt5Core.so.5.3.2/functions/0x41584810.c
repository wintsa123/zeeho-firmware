// 功能：QItemSelectionModel：检查是否具有 Selection。
// 名称：hasSelection
// 地址：0x41584810
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::hasSelection() const */

byte QItemSelectionModel::hasSelection(void)

{
  byte bVar1;
  int in_r0;
  int iVar2;
  int iVar3;
  QItemSelection aQStack_14 [8];

  iVar3 = *(int *)(in_r0 + 4);
  if ((*(uint *)(iVar3 + 0x54) & 0xc) == 0) {
    iVar2 = FUN_41585700(iVar3 + 0x48);
    if (iVar2 == 0) {
      bVar1 = 1;
    }
    else {
      bVar1 = FUN_41585700(iVar3 + 0x4c);
      bVar1 = bVar1 ^ 1;
    }
  }
  else {
    FUN_415858fa(aQStack_14);
    QItemSelection::merge(aQStack_14,iVar3 + 0x4c,*(undefined4 *)(iVar3 + 0x54));
    bVar1 = FUN_41585700(aQStack_14);
    bVar1 = bVar1 ^ 1;
    FUN_41581a46(aQStack_14);
  }
  return bVar1;
}
