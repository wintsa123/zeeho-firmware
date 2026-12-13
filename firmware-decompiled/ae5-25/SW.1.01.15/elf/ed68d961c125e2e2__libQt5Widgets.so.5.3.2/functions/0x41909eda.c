// 功能：功能未能确认；可见对 QTextCursor::mergeCharFormat 的调用。
// 名称：mergeCurrentCharFormat
// 地址：0x41909eda
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::mergeCurrentCharFormat(QTextCharFormat const&) */

void QWidgetTextControl::mergeCurrentCharFormat(QTextCharFormat *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  QTextCursor::mergeCharFormat((QTextCharFormat *)(iVar1 + 0x48));
  FUN_419092e6(iVar1);
  return;
}
