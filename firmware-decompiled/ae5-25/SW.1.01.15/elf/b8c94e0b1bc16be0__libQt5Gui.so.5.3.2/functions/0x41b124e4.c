// 功能：QFontMetrics：比较两个值是否相等。
// 名称：operator==
// 地址：0x41b124e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::TEMPNAMEPLACEHOLDERVALUE(QFontMetrics const&) const */

bool __thiscall QFontMetrics::operator==(QFontMetrics *this,QFontMetrics *param_1)

{
  return *(int *)this == *(int *)param_1;
}
