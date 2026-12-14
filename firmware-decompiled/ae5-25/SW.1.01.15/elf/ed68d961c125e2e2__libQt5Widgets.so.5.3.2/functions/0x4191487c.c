// 功能：实现 overwriteMode：处理相关业务逻辑；调用 QPlainTextEdit::overwriteMode、QWidgetTextControl::overwriteMode，返回处理结果。
// 名称：overwriteMode
// 地址：0x4191487c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::overwriteMode() const */

void QPlainTextEdit::overwriteMode(void)

{
  int in_r0;

  QWidgetTextControl::overwriteMode(*(QWidgetTextControl **)(*(int *)(in_r0 + 4) + 0x18c));
  return;
}
