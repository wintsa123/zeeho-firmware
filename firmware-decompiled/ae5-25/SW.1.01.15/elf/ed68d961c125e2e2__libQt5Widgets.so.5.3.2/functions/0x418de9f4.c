// 功能：功能未能确认；可见对 QWidgetTextControl::textCursor、QTextCursor::hasSelection 的调用。
// 名称：selectionStart
// 地址：0x418de9f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::selectionStart() const */

undefined4 QLabel::selectionStart(void)

{
  int in_r0;
  int iVar1;
  undefined4 uVar2;
  QTextCursor aQStack_14 [4];

  if (*(int *)(*(int *)(in_r0 + 4) + 0x164) != 0) {
    QWidgetTextControl::textCursor();
    iVar1 = QTextCursor::hasSelection();
    QTextCursor::~QTextCursor(aQStack_14);
    if (iVar1 != 0) {
      QWidgetTextControl::textCursor();
      uVar2 = QTextCursor::selectionStart();
      QTextCursor::~QTextCursor(aQStack_14);
      return uVar2;
    }
  }
  return 0xffffffff;
}
