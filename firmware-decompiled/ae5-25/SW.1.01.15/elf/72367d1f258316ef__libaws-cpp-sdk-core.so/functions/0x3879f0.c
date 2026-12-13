// 功能：构造 XMLDeclaration 对象。
// 名称：XMLDeclaration
// 地址：0x3879f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDeclaration::XMLDeclaration(Aws::External::tinyxml2::XMLDocument*) */

XMLDeclaration * __thiscall
Aws::External::tinyxml2::XMLDeclaration::XMLDeclaration(XMLDeclaration *this,XMLDocument *param_1)

{
  XMLNode::XMLNode((XMLNode *)this,param_1);
  *(undefined ***)this = &PTR_ToElement_0065e8d0;
  return this;
}
