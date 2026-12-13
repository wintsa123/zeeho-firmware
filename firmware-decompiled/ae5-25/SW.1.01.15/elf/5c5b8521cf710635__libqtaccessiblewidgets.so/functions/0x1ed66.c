// 功能：功能未能确认；可见对 QAccessibleWidget::widget、QPlainTextEdit::isReadOnly 的调用。
// 名称：FUN_0001ed66
// 地址：0x1ed66
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_0001ed66(int param_1)

{
  int iVar1;

  FUN_0001ed52();
  QAccessibleWidget::widget();
  iVar1 = QPlainTextEdit::isReadOnly();
  if (iVar1 == 0) {
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 1;
  }
  else {
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 1;
  }
  return param_1;
}
