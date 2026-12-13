// 功能：析构 XMLNode 对象。
// 名称：~XMLNode
// 地址：0x386f00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::~XMLNode() */

XMLNode * __thiscall Aws::External::tinyxml2::XMLNode::~XMLNode(XMLNode *this)

{
  *(undefined ***)this = &PTR_ToElement_0065e9c0;
  DeleteChildren(this);
  if (*(int *)(this + 8) != 0) {
    Unlink(*(XMLNode **)(this + 8),this);
  }
  StrPair::~StrPair((StrPair *)(this + 0xc));
  return this;
}
