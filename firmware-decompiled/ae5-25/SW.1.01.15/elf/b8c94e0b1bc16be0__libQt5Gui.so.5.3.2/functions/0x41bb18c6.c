// 功能：实现 locale：处理相关业务逻辑；调用 QValidator::locale、QLocale::QLocale，返回处理结果。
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
