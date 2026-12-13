// 功能：功能未能确认；可见对 QLocale::QLocale 的调用。
// 名称：locale
// 地址：0x41560dc8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::locale() const */

void QResource::locale(void)

{
  QLocale *in_r0;
  undefined4 *in_r1;

  QLocale::QLocale(in_r0,(QLocale *)*in_r1);
  return;
}
