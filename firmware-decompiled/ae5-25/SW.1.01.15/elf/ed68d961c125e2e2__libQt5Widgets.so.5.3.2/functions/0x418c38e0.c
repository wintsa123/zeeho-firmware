// 功能：功能未能确认；通过 *in_r1 + 0x3c 处的函数指针间接调用。
// 名称：sizeHint
// 地址：0x418c38e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::sizeHint() const */

void QCalendarWidget::sizeHint(void)

{
  int *in_r1;

  (**(code **)(*in_r1 + 0x3c))();
  return;
}
