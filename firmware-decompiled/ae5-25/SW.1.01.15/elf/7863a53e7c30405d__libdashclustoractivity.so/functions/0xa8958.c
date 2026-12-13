// 功能：通过过程链接表转发对 QWidget::show 的调用。
// 名称：show
// 地址：0xa8958
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::show(void)

{
  show();
  return;
}
