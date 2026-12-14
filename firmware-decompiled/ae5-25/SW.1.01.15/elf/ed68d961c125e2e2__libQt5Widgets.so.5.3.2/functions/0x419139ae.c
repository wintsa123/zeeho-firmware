// 功能：实现 doSetTextCursor：设置、写入或发送数据；调用 QPlainTextEdit::doSetTextCursor、QWidgetTextControl::setTextCursor，读写参数对象字段，返回处理结果。
// 名称：doSetTextCursor
// 地址：0x419139ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::doSetTextCursor(QTextCursor const&) */

void QPlainTextEdit::doSetTextCursor(QTextCursor *param_1)

{
  QTextCursor *in_r1;

  QWidgetTextControl::setTextCursor(*(QWidgetTextControl **)(*(int *)(param_1 + 4) + 0x18c),in_r1);
  return;
}
