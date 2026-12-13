// 功能：功能未能确认；可见对 QWidget::mapFromGlobal、QMenu::actionAt 的调用。
// 名称：FUN_00020efa
// 地址：0x20efa
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00020efa(undefined4 param_1)

{
  QPoint *pQVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  QPoint aQStack_20 [12];

  pQVar1 = (QPoint *)FUN_00020e54();
  FUN_00020e54(param_1);
  QWidget::mapFromGlobal(aQStack_20);
  iVar2 = QMenu::actionAt(pQVar1);
  if ((iVar2 == 0) || (iVar4 = QAction::isSeparator(), iVar4 != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00020e54(param_1);
    uVar3 = FUN_00020ed0(uVar3,iVar2);
  }
  return uVar3;
}
