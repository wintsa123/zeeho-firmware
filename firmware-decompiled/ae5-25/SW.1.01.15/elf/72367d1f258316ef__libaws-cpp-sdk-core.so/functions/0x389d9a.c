// 功能：功能未能确认；可见对 XMLUtil::ToStr、PushText 的调用。
// 名称：PushText
// 地址：0x389d9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::PushText(unsigned int) */

void __thiscall Aws::External::tinyxml2::XMLPrinter::PushText(XMLPrinter *this,uint param_1)

{
  char acStack_d0 [200];

  XMLUtil::ToStr(param_1,acStack_d0,200);
  PushText(this,acStack_d0,false);
  return;
}
