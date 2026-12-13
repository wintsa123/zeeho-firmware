// 功能：通过过程链接表转发对 QFontMetrics::height 的调用。
// 名称：height
// 地址：0x61a64
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFontMetrics::height(void)

{
  height();
  return;
}
