// 功能：将 bool 文本经 XMLUtil::ToStr 转换后调用 PushText(char const*, false) 以转义文本形式输出。
// 名称：PushText
// 地址：0x389dc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::PushText(bool) */

void __thiscall Aws::External::tinyxml2::XMLPrinter::PushText(XMLPrinter *this,bool param_1)

{
  char acStack_d0 [200];

  XMLUtil::ToStr(param_1,acStack_d0,200);
  PushText(this,acStack_d0,false);
  return;
}
