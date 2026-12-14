// 功能：实现 fontPointSize：检查条件或比较数据并返回判断结果；调用 QTextEdit::fontPointSize、QWidgetTextControl::textCursor、QTextCursor::charFormat、QTextFormat::doubleProperty、QTextFormat::~QTextFormat，返回处理结果。
// 名称：fontPointSize
// 地址：0x418fca40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::fontPointSize() const */

undefined4 QTextEdit::fontPointSize(void)

{
  undefined4 uVar1;
  QTextCursor aQStack_24 [4];
  QTextFormat aQStack_20 [12];

  QWidgetTextControl::textCursor();
  QTextCursor::charFormat();
  uVar1 = QTextFormat::doubleProperty((int)aQStack_20);
  QTextFormat::~QTextFormat(aQStack_20);
  QTextCursor::~QTextCursor(aQStack_24);
  return uVar1;
}
