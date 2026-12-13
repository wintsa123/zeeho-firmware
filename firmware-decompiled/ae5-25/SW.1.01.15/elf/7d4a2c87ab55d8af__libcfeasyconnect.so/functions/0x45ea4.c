// 功能：通过过程链接表转发对 QWidget::focusPolicy 的调用。
// 名称：focusPolicy
// 地址：0x45ea4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWidget::focusPolicy(void)

{
  focusPolicy();
  return;
}
