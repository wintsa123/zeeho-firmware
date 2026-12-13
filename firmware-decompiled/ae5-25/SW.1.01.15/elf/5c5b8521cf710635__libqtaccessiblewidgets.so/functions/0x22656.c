// 功能：功能未能确认；可见对 QTreeViewPrivate::viewIndex 的调用。
// 名称：FUN_00022656
// 地址：0x22656
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_00022656(int *param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*param_1 + 0x3c))();
  if (iVar1 == 0x24) {
    FUN_0001e79c(param_1 + 3);
    iVar1 = FUN_00024108();
    iVar1 = QTreeViewPrivate::viewIndex(*(QModelIndex **)(iVar1 + 4));
    return iVar1;
  }
  return param_1[5];
}
