// 功能：功能未能确认；可见对 Putc 的调用。
// 名称：SealElementIfJustOpened
// 地址：0x389cac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::SealElementIfJustOpened() */

void __thiscall Aws::External::tinyxml2::XMLPrinter::SealElementIfJustOpened(XMLPrinter *this)

{
  if (this[4] == (XMLPrinter)0x1) {
    this[4] = (XMLPrinter)0x0;
    Putc(this,'>');
  }
  return;
}
