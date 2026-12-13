// 功能：功能未能确认；可见对 XMLNode::Value、PushUnknown 的调用。
// 名称：Visit
// 地址：0x38a198
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::Visit(Aws::External::tinyxml2::XMLUnknown const&) */

undefined4 __thiscall
Aws::External::tinyxml2::XMLPrinter::Visit(XMLPrinter *this,XMLUnknown *param_1)

{
  char *pcVar1;

  pcVar1 = (char *)XMLNode::Value((XMLNode *)param_1);
  PushUnknown(this,pcVar1);
  return 1;
}
