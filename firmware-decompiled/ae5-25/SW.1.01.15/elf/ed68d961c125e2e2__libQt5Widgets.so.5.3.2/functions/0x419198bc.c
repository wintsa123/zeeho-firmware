// 功能：QMessageBox：设置 StandardButtons。
// 名称：setStandardButtons
// 地址：0x419198bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::setStandardButtons(QFlags<QMessageBox::StandardButton>) */

void QMessageBox::setStandardButtons(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iStack_18;
  undefined4 local_14;
  undefined4 uStack_10;

  iVar2 = *(int *)(param_1 + 4);
  iStack_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  QDialogButtonBox::setStandardButtons(*(undefined4 *)(iVar2 + 0x160));
  QDialogButtonBox::buttons();
  iVar1 = FUN_4191abea(&iStack_18,iVar2 + 0x168);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar2 + 0x168) = 0;
  }
  local_14 = *(undefined4 *)(iVar2 + 0x16c);
  iVar1 = FUN_4191abea(&iStack_18,&local_14);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar2 + 0x16c) = 0;
  }
  *(undefined1 *)(iVar2 + 0x181) = 0;
  FUN_41919014(iVar2);
  FUN_418c0236(&iStack_18);
  return;
}
