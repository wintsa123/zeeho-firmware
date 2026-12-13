// 功能：通过过程链接表转发对 QWidget::hasFocus 的调用。
// 名称：hasFocus
// 地址：0x47590
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::hasFocus(void)

{
  hasFocus();
  return;
}
