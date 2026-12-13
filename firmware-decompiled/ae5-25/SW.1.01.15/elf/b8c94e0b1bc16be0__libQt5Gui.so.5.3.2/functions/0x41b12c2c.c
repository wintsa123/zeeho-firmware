// 功能：QFontMetricsF：比较两个值是否相等。
// 名称：operator==
// 地址：0x41b12c2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::TEMPNAMEPLACEHOLDERVALUE(QFontMetricsF const&) const */

bool __thiscall QFontMetricsF::operator==(QFontMetricsF *this,QFontMetricsF *param_1)

{
  return *(int *)this == *(int *)param_1;
}
