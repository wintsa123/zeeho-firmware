// 功能：功能未能确认；可见对 External::tinyxml2::XMLNode::FirstChildElement、XmlNode 的调用。
// 名称：FirstChild
// 地址：0x393996
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::FirstChild() const */

XmlNode * Aws::Utils::Xml::XmlNode::FirstChild(void)

{
  XmlNode *in_r0;
  XMLNode *pXVar1;
  undefined4 *in_r1;

  pXVar1 = (XMLNode *)External::tinyxml2::XMLNode::FirstChildElement((XMLNode *)*in_r1,(char *)0x0);
  XmlNode(in_r0,pXVar1,(XmlDocument *)in_r1[1]);
  return in_r0;
}
