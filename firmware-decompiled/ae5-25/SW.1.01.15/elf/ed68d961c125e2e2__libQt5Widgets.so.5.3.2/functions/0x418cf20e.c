// 功能：实现 minimumDate：处理相关业务逻辑；调用 QDateTimeEdit::minimumDate、QVariant::toDate，返回处理结果。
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
