// 功能：析构 XMLUnknown 对象。
// 名称：~XMLUnknown
// 地址：0x387bd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUnknown::~XMLUnknown() */

XMLUnknown * __thiscall Aws::External::tinyxml2::XMLUnknown::~XMLUnknown(XMLUnknown *this)

{
  ~XMLUnknown(this);
  operator_delete(this);
  return this;
}
