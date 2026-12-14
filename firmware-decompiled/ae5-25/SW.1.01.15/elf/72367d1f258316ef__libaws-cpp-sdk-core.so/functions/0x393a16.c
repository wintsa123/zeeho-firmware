// 功能：判断节点是否有子节点（返回 !NoChildren()）。
// 名称：HasChildren
// 地址：0x393a16
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::HasChildren() const */

byte __thiscall Aws::Utils::Xml::XmlNode::HasChildren(XmlNode *this)

{
  byte bVar1;

  bVar1 = External::tinyxml2::XMLNode::NoChildren(*(XMLNode **)this);
  return bVar1 ^ 1;
}
