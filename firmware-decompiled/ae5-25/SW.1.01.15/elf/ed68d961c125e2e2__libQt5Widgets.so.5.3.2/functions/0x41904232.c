// 功能：功能未能确认；可见对 QAction::menu 的调用。
// 名称：FUN_41904232
// 地址：0x41904232
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41904232(int param_1)

{
  bool bVar1;
  QAction *this;
  int iVar2;

  if (((*(QAction **)(param_1 + 0x168) == (QAction *)0x0) ||
      (iVar2 = QAction::menu(*(QAction **)(param_1 + 0x168)), iVar2 == 0)) &&
     ((this = (QAction *)FUN_4186e0fe(param_1 + 0x148), this == (QAction *)0x0 ||
      (iVar2 = QAction::menu(this), iVar2 == 0)))) {
    bVar1 = (int)(uint)(*(int *)(param_1 + 0x168) != 0) <
            *(int *)(*(int *)(param_1 + 0xe4) + 0xc) - *(int *)(*(int *)(param_1 + 0xe4) + 8);
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}
