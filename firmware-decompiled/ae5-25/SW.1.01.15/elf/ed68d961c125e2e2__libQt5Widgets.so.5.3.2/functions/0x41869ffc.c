// 功能：通过过程链接表转发对 QRasterPaintEngine::clipBoundingRect 的调用。
// 名称：clipBoundingRect
// 地址：0x41869ffc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QRasterPaintEngine::clipBoundingRect(void)

{
  clipBoundingRect();
  return;
}
