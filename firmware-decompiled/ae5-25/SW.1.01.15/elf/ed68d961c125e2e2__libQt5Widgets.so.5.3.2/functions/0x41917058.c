// 功能：功能未能确认；可见对 inputMethodQuery、QVariant 的调用。
// 名称：inputMethodQuery
// 地址：0x41917058
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::inputMethodQuery(Qt::InputMethodQuery) const */

undefined4 QPlainTextEdit::inputMethodQuery(undefined4 param_1)

{
  undefined4 local_20 [2];
  undefined4 local_18;

  local_18 = 0x80000000;
  local_20[0] = 0;
  inputMethodQuery();
  ::QVariant::~QVariant((QVariant *)local_20);
  return param_1;
}
