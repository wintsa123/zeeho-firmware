// 功能：功能未能确认；可见对 QVariant::toDate 的调用。
// 名称：date
// 地址：0x418cef1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::date() const */

QDateTimeEdit * __thiscall QDateTimeEdit::date(QDateTimeEdit *this)

{
  ::QVariant::toDate();
  return this;
}
