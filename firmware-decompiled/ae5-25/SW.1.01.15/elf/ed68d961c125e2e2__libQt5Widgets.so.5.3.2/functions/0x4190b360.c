// 功能：实现 toHtml：处理相关业务逻辑；调用 QWidgetTextControl::toHtml、document、QTextDocument::toHtml、FUN_41873c34，返回处理结果。
// 名称：toHtml
// 地址：0x4190b360
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::toHtml() const */

void QWidgetTextControl::toHtml(void)

{
  QByteArray *in_r0;
  QWidgetTextControl *in_r1;
  undefined4 *local_14 [2];

  document(in_r1);
  local_14[0] = &QArrayData::shared_null;
  QTextDocument::toHtml(in_r0);
  FUN_41873c34(local_14);
  return;
}
