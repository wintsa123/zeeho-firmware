// 功能：实现 maximumDateTime：处理相关业务逻辑；调用 QDateTimeEdit::maximumDateTime、QVariant::toDateTime，返回处理结果。
// 名称：maximumDateTime
// 地址：0x418cf090
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::maximumDateTime() const */

QDateTimeEdit * __thiscall QDateTimeEdit::maximumDateTime(QDateTimeEdit *this)

{
  ::QVariant::toDateTime();
  return this;
}
