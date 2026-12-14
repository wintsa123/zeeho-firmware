// 功能：实现 focusInEvent：处理相关业务逻辑；调用 QAbstractButton::focusInEvent、FUN_418bf28c、QWidget::focusInEvent，读写参数对象字段，返回处理结果。
// 名称：focusInEvent
// 地址：0x418c00e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::focusInEvent(QFocusEvent*) */

void QAbstractButton::focusInEvent(QFocusEvent *param_1)

{
  FUN_418bf28c(*(undefined4 *)(param_1 + 4));
  QWidget::focusInEvent(param_1);
  return;
}
