// 功能：QTextBrowser：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x418ffb4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::mousePressEvent(QMouseEvent*) */

void QTextBrowser::mousePressEvent(QMouseEvent *param_1)

{
  QTextEdit::mouseDoubleClickEvent(param_1);
  return;
}
