// 功能：将调用转交给 QWidget::update，不传入参数。
// 名称：UpdateWidget
// 地址：0x135a76
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::UpdateWidget() */

void DialogConnect::UpdateWidget(void)

{
  QWidget::update();
  return;
}
