// 功能：功能未能确认；可见对 QDateTimeParser::sectionType 的调用。
// 名称：currentSection
// 地址：0x418cf6ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::currentSection() const */

void __thiscall QDateTimeEdit::currentSection(QDateTimeEdit *this)

{
  QDateTimeParser::sectionType(*(int *)(this + 4) + 0x1c0);
  FUN_418cf63a();
  return;
}
