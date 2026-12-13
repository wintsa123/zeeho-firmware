// 功能：功能未能确认；可见对 QWidgetTextControl::document、QTextDocument::findBlockByNumber 的调用。
// 名称：FUN_41914330
// 地址：0x41914330
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41914330(int param_1,QWidgetTextControl *param_2)

{
  QWidgetTextControl::document(param_2);
  QTextDocument::findBlockByNumber(param_1);
  return param_1;
}
