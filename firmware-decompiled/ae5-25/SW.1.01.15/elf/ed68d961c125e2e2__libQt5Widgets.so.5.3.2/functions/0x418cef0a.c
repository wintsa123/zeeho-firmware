// 功能：功能未能确认；可见对 QVariant::toDateTime 的调用。
// 名称：dateTime
// 地址：0x418cef0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::dateTime() const */

QDateTimeEdit * __thiscall QDateTimeEdit::dateTime(QDateTimeEdit *this)

{
  ::QVariant::toDateTime();
  return this;
}
