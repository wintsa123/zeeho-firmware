// 功能：通过过程链接表转发对 QWidget::hide 的调用。
// 名称：hide
// 地址：0xaa110
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::hide(void)

{
  hide();
  return;
}
