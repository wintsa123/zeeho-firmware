// 功能：实现 zoomOut：处理相关业务逻辑；调用 QTextEdit::zoomOut、zoomIn，返回处理结果。
// 名称：zoomOut
// 地址：0x418fda18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::zoomOut(int) */

void QTextEdit::zoomOut(int param_1)

{
  int in_r1;

  zoomIn((QTextEdit *)param_1,-in_r1);
  return;
}
