// 功能：析构 XMLNode 对象。
// 名称：~XMLNode
// 地址：0x386f50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::~XMLNode() */

XMLNode * __thiscall Aws::External::tinyxml2::XMLNode::~XMLNode(XMLNode *this)

{
  ~XMLNode(this);
  operator_delete(this);
  return this;
}
