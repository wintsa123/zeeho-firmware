// 功能：功能未能确认；可见对 QTextOption::QTextOption 的调用。
// 名称：textOption
// 地址：0x41b4e6dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticText::textOption() const */

void QStaticText::textOption(void)

{
  QTextOption *in_r0;
  int *in_r1;

  QTextOption::QTextOption(in_r0,(QTextOption *)(*in_r1 + 100));
  return;
}
