// 功能：析构 XMLText 对象。
// 名称：~XMLText
// 地址：0x3ab60c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLText::~XMLText() */

XMLText * __thiscall Aws::External::tinyxml2::XMLText::~XMLText(XMLText *this)

{
  *(undefined ***)this = &PTR_ToElement_0065e970;
  XMLNode::~XMLNode((XMLNode *)this);
  return this;
}
