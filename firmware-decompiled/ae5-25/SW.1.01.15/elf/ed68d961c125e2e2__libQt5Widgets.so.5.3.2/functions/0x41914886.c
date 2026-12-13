// 功能：QPlainTextEdit：设置 OverwriteMode。
// 名称：setOverwriteMode
// 地址：0x41914886
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::setOverwriteMode(bool) */

void QPlainTextEdit::setOverwriteMode(bool param_1)

{
  bool in_r1;

  QWidgetTextControl::setOverwriteMode
            (*(QWidgetTextControl **)(*(int *)(param_1 + 4) + 0x18c),in_r1);
  return;
}
