// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::document、QTextDocument::findBlockByNumber，返回处理结果。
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
