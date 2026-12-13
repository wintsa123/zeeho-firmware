// 功能：QMessageBox：添加 Button。
// 名称：addButton
// 地址：0x41918cfa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::addButton(QMessageBox::StandardButton) */

void QMessageBox::addButton(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = QDialogButtonBox::addButton(*(QDialogButtonBox **)(iVar2 + 0x160));
  if (iVar1 != 0) {
    *(undefined1 *)(iVar2 + 0x181) = 0;
  }
  return;
}
