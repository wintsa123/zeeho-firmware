// 功能：功能未能确认；可见对 QVariant::toDate 的调用。
// 名称：minimumDate
// 地址：0x418cf20e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::minimumDate() const */

QDateTimeEdit * __thiscall QDateTimeEdit::minimumDate(QDateTimeEdit *this)

{
  ::QVariant::toDate();
  return this;
}
