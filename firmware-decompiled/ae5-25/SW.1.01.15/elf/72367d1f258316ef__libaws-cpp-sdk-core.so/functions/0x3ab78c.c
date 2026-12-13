// 功能：析构 XMLAttribute 对象。
// 名称：~XMLAttribute
// 地址：0x3ab78c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLAttribute::~XMLAttribute() */

XMLAttribute * __thiscall Aws::External::tinyxml2::XMLAttribute::~XMLAttribute(XMLAttribute *this)

{
  ~XMLAttribute(this);
  operator_delete(this);
  return this;
}
