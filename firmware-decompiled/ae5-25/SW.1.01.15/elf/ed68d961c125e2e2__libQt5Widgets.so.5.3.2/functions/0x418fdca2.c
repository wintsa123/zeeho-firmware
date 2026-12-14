// 功能：实现 event：处理相关业务逻辑；调用 QTextEdit::event、QAbstractScrollArea::event，返回处理结果。
// 名称：event
// 地址：0x418fdca2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::event(QEvent*) */

void QTextEdit::event(QEvent *param_1)

{
  QEvent *in_r1;

  QAbstractScrollArea::event((QAbstractScrollArea *)param_1,in_r1);
  return;
}
