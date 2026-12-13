// 功能：将调用转交给 XMLNode::SetValue。
// 名称：SetName
// 地址：0x3ab7c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::SetName(char const*, bool) */

void __thiscall
Aws::External::tinyxml2::XMLElement::SetName(XMLElement *this,char *param_1,bool param_2)

{
  XMLNode::SetValue((XMLNode *)this,param_1,param_2);
  return;
}
