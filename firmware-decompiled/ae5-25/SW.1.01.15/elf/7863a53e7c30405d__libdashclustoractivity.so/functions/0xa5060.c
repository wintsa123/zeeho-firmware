// 功能：通过过程链接表转发对 QFontMetrics::height 的调用。
// 名称：height
// 地址：0xa5060
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFontMetrics::height(void)

{
  height();
  return;
}
