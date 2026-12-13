// 功能：析构 XMLElement 对象。
// 名称：~XMLElement
// 地址：0x3880e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::~XMLElement() */

XMLElement * __thiscall Aws::External::tinyxml2::XMLElement::~XMLElement(XMLElement *this)

{
  ~XMLElement(this);
  operator_delete(this);
  return this;
}
