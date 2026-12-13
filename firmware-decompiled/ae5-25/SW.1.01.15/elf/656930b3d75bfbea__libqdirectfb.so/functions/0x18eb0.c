// 功能：通过过程链接表转发对 QPixmap::handle 的调用。
// 名称：handle
// 地址：0x18eb0
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPixmap::handle(void)

{
  handle();
  return;
}
