// 功能：析构 XMLDeclaration 对象。
// 名称：~XMLDeclaration
// 地址：0x387a28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDeclaration::~XMLDeclaration() */

XMLDeclaration * __thiscall
Aws::External::tinyxml2::XMLDeclaration::~XMLDeclaration(XMLDeclaration *this)

{
  *(undefined ***)this = &PTR_ToElement_0065e8d0;
  XMLNode::~XMLNode((XMLNode *)this);
  return this;
}
