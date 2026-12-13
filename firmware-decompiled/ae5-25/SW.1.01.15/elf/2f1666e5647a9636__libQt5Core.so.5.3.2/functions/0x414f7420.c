// 功能：功能未能确认；可见对 sectionNode、sectionFormat 的调用。
// 名称：sectionFormat
// 地址：0x414f7420
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::sectionFormat(int) const */

int QDateTimeParser::sectionFormat(int param_1)

{
  QDateTimeParser *in_r1;
  int in_r2;

  sectionNode(in_r1,in_r2);
  sectionFormat(param_1);
  return param_1;
}
