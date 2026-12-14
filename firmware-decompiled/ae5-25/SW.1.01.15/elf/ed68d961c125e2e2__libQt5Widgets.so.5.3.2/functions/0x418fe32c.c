// 功能：实现 focusOutEvent：处理相关业务逻辑；调用 QTextEdit::focusOutEvent、QWidget::focusOutEvent、FUN_418fe74e，读写参数对象字段，返回处理结果。
// 名称：focusOutEvent
// 地址：0x418fe32c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::focusOutEvent(QFocusEvent*) */

void QTextEdit::focusOutEvent(QFocusEvent *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  QWidget::focusOutEvent(param_1);
  FUN_418fe74e(uVar1);
  return;
}
