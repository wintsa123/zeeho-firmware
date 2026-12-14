// 功能：实现 locale：处理相关业务逻辑；调用 QCollator::locale、QLocale::QLocale，返回处理结果。
// 名称：locale
// 地址：0x414e5632
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollator::locale() const */

void QCollator::locale(void)

{
  QLocale *in_r0;
  int *in_r1;

  QLocale::QLocale(in_r0,(QLocale *)(*in_r1 + 4));
  return;
}
