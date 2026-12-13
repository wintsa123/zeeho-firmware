// 功能：析构 XMLComment 对象。
// 名称：~XMLComment
// 地址：0x3878e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLComment::~XMLComment() */

XMLComment * __thiscall Aws::External::tinyxml2::XMLComment::~XMLComment(XMLComment *this)

{
  ~XMLComment(this);
  operator_delete(this);
  return this;
}
