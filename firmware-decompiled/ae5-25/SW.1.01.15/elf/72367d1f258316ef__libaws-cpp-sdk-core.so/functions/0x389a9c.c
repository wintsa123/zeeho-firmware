// 功能：功能未能确认；可见对 Putc、Write 的调用。
// 名称：PushAttribute
// 地址：0x389a9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::PushAttribute(char const*, char const*) */

void __thiscall
Aws::External::tinyxml2::XMLPrinter::PushAttribute(XMLPrinter *this,char *param_1,char *param_2)

{
  Putc(this,' ');
  Write(this,param_1);
  Write(this,"=\"");
  PrintString(this,param_2,false);
  Putc(this,'\"');
  return;
}
