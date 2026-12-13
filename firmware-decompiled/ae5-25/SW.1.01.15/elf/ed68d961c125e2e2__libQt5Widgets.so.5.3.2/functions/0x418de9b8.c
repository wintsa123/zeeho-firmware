// 功能：功能未能确认；可见对 QWidgetTextControl::textCursor、QTextCursor::selectedText 的调用。
// 名称：selectedText
// 地址：0x418de9b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::selectedText() const */

void QLabel::selectedText(void)

{
  undefined4 *in_r0;
  int in_r1;
  QTextCursor aQStack_14 [8];

  if (*(int *)(*(int *)(in_r1 + 4) + 0x164) == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    QWidgetTextControl::textCursor();
    QTextCursor::selectedText();
    QTextCursor::~QTextCursor(aQStack_14);
  }
  return;
}
