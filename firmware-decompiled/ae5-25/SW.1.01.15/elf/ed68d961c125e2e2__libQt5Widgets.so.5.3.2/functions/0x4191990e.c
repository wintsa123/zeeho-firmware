// 功能：QMessageBox：设置 EscapeButton。
// 名称：setEscapeButton
// 地址：0x4191990e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::setEscapeButton(QAbstractButton*) */

void QMessageBox::setEscapeButton(QAbstractButton *param_1)

{
  int iVar1;
  undefined4 in_r1;
  int iVar2;
  undefined4 local_1c [2];
  undefined1 auStack_14 [4];

  iVar2 = *(int *)(param_1 + 4);
  local_1c[0] = in_r1;
  QDialogButtonBox::buttons();
  iVar1 = FUN_4191abea(auStack_14,local_1c);
  FUN_418c0236(auStack_14);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar2 + 0x168) = local_1c[0];
  }
  return;
}
