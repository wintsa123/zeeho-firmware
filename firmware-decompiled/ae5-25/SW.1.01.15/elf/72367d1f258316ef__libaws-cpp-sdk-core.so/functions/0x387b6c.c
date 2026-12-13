// 功能：构造 XMLUnknown 对象。
// 名称：XMLUnknown
// 地址：0x387b6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUnknown::XMLUnknown(Aws::External::tinyxml2::XMLDocument*) */

XMLUnknown * __thiscall
Aws::External::tinyxml2::XMLUnknown::XMLUnknown(XMLUnknown *this,XMLDocument *param_1)

{
  XMLNode::XMLNode((XMLNode *)this,param_1);
  *(undefined ***)this = &PTR_ToElement_0065e880;
  return this;
}
