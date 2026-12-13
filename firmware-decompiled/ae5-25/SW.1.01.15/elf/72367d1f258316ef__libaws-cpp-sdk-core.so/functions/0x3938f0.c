// 功能：功能未能确认；可见对 External::tinyxml2::XMLNode::NextSibling 的调用。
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
