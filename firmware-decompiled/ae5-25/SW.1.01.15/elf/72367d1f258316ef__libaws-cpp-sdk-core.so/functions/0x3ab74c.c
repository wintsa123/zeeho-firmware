// 功能：析构 XMLAttribute 对象。
// 名称：~XMLAttribute
// 地址：0x3ab74c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLAttribute::~XMLAttribute() */

XMLAttribute * __thiscall Aws::External::tinyxml2::XMLAttribute::~XMLAttribute(XMLAttribute *this)

{
  *(undefined ***)this = &PTR__XMLAttribute_0065fa18;
  StrPair::~StrPair((StrPair *)(this + 0x10));
  StrPair::~StrPair((StrPair *)(this + 4));
  return this;
}
