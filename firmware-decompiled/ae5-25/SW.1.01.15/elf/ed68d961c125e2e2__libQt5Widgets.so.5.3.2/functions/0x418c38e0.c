// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QCalendarWidget::sizeHint，返回处理结果，反编译提示：通过 *in_r1 + 0x3c 处的函数指针间接调用。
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
