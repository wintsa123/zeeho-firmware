// 功能：功能未能确认；可见对 QVariant::toDate 的调用。
// 名称：maximumDate
// 地址：0x418cf2a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::maximumDate() const */

QDateTimeEdit * __thiscall QDateTimeEdit::maximumDate(QDateTimeEdit *this)

{
  ::QVariant::toDate();
  return this;
}
