// 功能：判断 tinyxml2 的 NextSibling 是否非空，以确定是否存在下一个兄弟节点。
// 名称：HasNextNode
// 地址：0x3938f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::HasNextNode() const */

bool __thiscall Aws::Utils::Xml::XmlNode::HasNextNode(XmlNode *this)

{
  int iVar1;

  iVar1 = External::tinyxml2::XMLNode::NextSibling(*(XMLNode **)this);
  return iVar1 != 0;
}
