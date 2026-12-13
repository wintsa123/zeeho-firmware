// 功能：将调用转交给 QTextEdit::event。
// 名称：event
// 地址：0x418ffc60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::event(QEvent*) */

void QTextBrowser::event(QEvent *param_1)

{
  QTextEdit::event(param_1);
  return;
}
