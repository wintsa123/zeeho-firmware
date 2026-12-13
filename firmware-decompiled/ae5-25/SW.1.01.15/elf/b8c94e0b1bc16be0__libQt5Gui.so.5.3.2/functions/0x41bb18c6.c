// 功能：功能未能确认；可见对 QLocale::QLocale 的调用。
// 名称：locale
// 地址：0x41bb18c6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QValidator::locale() const */

void QValidator::locale(void)

{
  QLocale *in_r0;
  int in_r1;

  QLocale::QLocale(in_r0,(QLocale *)(*(int *)(in_r1 + 4) + 0x40));
  return;
}
