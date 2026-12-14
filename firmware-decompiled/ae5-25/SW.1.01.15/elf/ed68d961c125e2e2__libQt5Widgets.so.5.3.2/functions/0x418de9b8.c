// 功能：实现 selectedText：处理相关业务逻辑；调用 QLabel::selectedText、QWidgetTextControl::textCursor、QTextCursor::selectedText、QTextCursor::~QTextCursor，根据条件分支处理，返回处理结果。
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
