// 功能：取声明节点内容并调用 PushDeclaration 输出 XML 声明。
// 名称：Visit
// 地址：0x38a172
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::Visit(Aws::External::tinyxml2::XMLDeclaration const&) */

undefined4 __thiscall
Aws::External::tinyxml2::XMLPrinter::Visit(XMLPrinter *this,XMLDeclaration *param_1)

{
  char *pcVar1;

  pcVar1 = (char *)XMLNode::Value((XMLNode *)param_1);
  PushDeclaration(this,pcVar1);
  return 1;
}
