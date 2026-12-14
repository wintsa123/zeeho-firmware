// 功能：实现 selectAll：查询、读取或获取所需数据；调用 QTextEdit::selectAll、QWidgetTextControl::selectAll，返回处理结果。
// 名称：selectAll
// 地址：0x418fcdbe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::selectAll() */

void QTextEdit::selectAll(void)

{
  int in_r0;

  QWidgetTextControl::selectAll(*(QWidgetTextControl **)(*(int *)(in_r0 + 4) + 0x18c));
  return;
}
