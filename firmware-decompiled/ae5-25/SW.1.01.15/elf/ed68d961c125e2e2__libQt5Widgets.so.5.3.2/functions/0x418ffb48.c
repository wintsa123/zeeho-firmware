// 功能：功能未能确认；可见对 QTextEdit::mouseMoveEvent 的调用。
// 名称：mouseMoveEvent
// 地址：0x418ffb48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::mouseMoveEvent(QMouseEvent*) */

void QTextBrowser::mouseMoveEvent(QMouseEvent *param_1)

{
  QMouseEvent *in_r1;

  QTextEdit::mouseMoveEvent((QTextEdit *)param_1,in_r1);
  return;
}
