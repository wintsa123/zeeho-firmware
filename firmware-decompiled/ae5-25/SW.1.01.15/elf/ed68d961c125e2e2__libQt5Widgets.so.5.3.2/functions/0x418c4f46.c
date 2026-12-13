// 功能：功能未能确认；可见对 QTextFormat::QTextFormat 的调用。
// 名称：headerTextFormat
// 地址：0x418c4f46
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::headerTextFormat() const */

void QCalendarWidget::headerTextFormat(void)

{
  QTextFormat *in_r0;
  int in_r1;

  QTextFormat::QTextFormat(in_r0,(QTextFormat *)(*(int *)(*(int *)(in_r1 + 4) + 0x100) + 0x44));
  return;
}
