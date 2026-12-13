// 功能：通过过程链接表转发对 QRegion::rects 的调用。
// 名称：rects
// 地址：0x1939c
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QRegion::rects(void)

{
  rects();
  return;
}
