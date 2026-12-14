// 功能：实现 home：处理相关业务逻辑；调用 QLineEdit::home、QWidgetLineControl::moveCursor，读写参数对象字段，返回处理结果。
// 名称：home
// 地址：0x418e1e36
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::home(bool) */

void QLineEdit::home(bool param_1)

{
  bool in_r1;

  QWidgetLineControl::moveCursor(*(QWidgetLineControl **)(*(int *)(param_1 + 4) + 0x100),0,in_r1);
  return;
}
