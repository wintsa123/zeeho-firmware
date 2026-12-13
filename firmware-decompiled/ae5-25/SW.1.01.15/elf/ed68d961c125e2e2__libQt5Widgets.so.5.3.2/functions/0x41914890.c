// 功能：功能未能确认；可见对 QWidgetTextControl::document、QTextDocument::defaultTextOption 的调用。
// 名称：tabStopWidth
// 地址：0x41914890
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::tabStopWidth() const */

undefined4 __thiscall QPlainTextEdit::tabStopWidth(QPlainTextEdit *this)

{
  undefined4 uVar1;
  QTextOption aQStack_24 [12];
  undefined4 local_18;

  QWidgetTextControl::document(*(QWidgetTextControl **)(*(int *)(this + 4) + 0x18c));
  QTextDocument::defaultTextOption();
  uVar1 = FUN_4187385a(local_18);
  QTextOption::~QTextOption(aQStack_24);
  return uVar1;
}
