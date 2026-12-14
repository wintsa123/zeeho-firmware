// 功能：若上一元素刚打开且尚未输出内容，则写入 '>' 并清除 just-opened 标志。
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
