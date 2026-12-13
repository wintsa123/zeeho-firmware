// 功能：功能未能确认；可见对 QTextCursor::hasSelection、QTextCursor::removeSelectedText 的调用。
// 名称：FUN_41909b9c
// 地址：0x41909b9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41909b9c(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x5c) << 0x1b < 0) && (iVar1 = QTextCursor::hasSelection(), iVar1 != 0)) {
    QTextCursor::removeSelectedText();
    return;
  }
  return;
}
