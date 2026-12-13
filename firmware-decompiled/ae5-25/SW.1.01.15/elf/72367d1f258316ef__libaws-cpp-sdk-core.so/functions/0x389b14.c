// 功能：功能未能确认；可见对 XMLUtil::ToStr、PushAttribute 的调用。
// 名称：PushAttribute
// 地址：0x389b14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::PushAttribute(char const*, unsigned int) */

void __thiscall
Aws::External::tinyxml2::XMLPrinter::PushAttribute(XMLPrinter *this,char *param_1,uint param_2)

{
  char acStack_d0 [200];

  XMLUtil::ToStr(param_2,acStack_d0,200);
  PushAttribute(this,param_1,acStack_d0);
  return;
}
