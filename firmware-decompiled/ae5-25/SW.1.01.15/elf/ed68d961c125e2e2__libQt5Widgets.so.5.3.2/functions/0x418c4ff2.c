// 功能：返回表达式 *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x110) + 0x1c) 的值。
// 名称：dateEditAcceptDelay
// 地址：0x418c4ff2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::dateEditAcceptDelay() const */

undefined4 __thiscall QCalendarWidget::dateEditAcceptDelay(QCalendarWidget *this)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x110) + 0x1c);
}
