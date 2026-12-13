// 功能：功能未能确认；可见对 QTextCursor::isNull、QTextCursor::position 的调用。
// 名称：cursorRect
// 地址：0x4190a5f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::cursorRect(QTextCursor const&) const */

void QWidgetTextControl::cursorRect(QTextCursor *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar1 = QTextCursor::isNull();
  if (iVar1 == 0) {
    uVar2 = QTextCursor::position();
    FUN_4190a1b4(uVar3,uVar2);
    return;
  }
  return;
}
