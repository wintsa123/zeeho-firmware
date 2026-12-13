// 功能：功能未能确认；可见对 extractFont 的调用。
// 名称：extractFont
// 地址：0x41b4af12
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::extractFont() */

void QCss::ValueExtractor::extractFont(void)

{
  ValueExtractor *in_r0;
  int local_c [2];

  if (*(int *)(in_r0 + 0x10) == 0) {
    local_c[0] = -0xff;
    extractFont(in_r0,(QFont *)(in_r0 + 4),local_c);
  }
  return;
}
