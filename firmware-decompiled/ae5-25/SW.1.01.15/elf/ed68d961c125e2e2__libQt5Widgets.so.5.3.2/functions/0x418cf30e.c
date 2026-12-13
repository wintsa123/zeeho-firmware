// 功能：将调用转交给 ::QVariant::toTime，不传入参数。
// 名称：minimumTime
// 地址：0x418cf30e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::minimumTime() const */

void QDateTimeEdit::minimumTime(void)

{
  ::QVariant::toTime();
  return;
}
