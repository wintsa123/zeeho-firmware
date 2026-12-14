// 功能：实现 date：处理相关业务逻辑；调用 QDateTimeEdit::date、QVariant::toDate，返回处理结果。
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
