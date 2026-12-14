// 功能：实现 inputMethodEvent：处理相关业务逻辑；调用 QPlainTextEdit::inputMethodEvent、FUN_41917798、ensureCursorVisible，读写参数对象字段，返回处理结果。
// 名称：inputMethodEvent
// 地址：0x419159fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::inputMethodEvent(QInputMethodEvent*) */

void QPlainTextEdit::inputMethodEvent(QInputMethodEvent *param_1)

{
  FUN_41917798(*(undefined4 *)(param_1 + 4));
  ensureCursorVisible((QPlainTextEdit *)param_1);
  return;
}
