// 功能：通过过程链接表转发对 QWidget::x 的调用。
// 名称：x
// 地址：0x623e8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::x(void)

{
  x();
  return;
}
