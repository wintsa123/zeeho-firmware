// 功能：功能未能确认；可见对 External::tinyxml2::XMLNode::Parent、XmlNode 的调用。
// 名称：Parent
// 地址：0x393a38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::Parent() const */

XmlNode * Aws::Utils::Xml::XmlNode::Parent(void)

{
  XmlNode *in_r0;
  undefined4 *puVar1;
  XMLNode *pXVar2;
  undefined4 *in_r1;

  puVar1 = (undefined4 *)External::tinyxml2::XMLNode::Parent((XMLNode *)*in_r1);
  pXVar2 = (XMLNode *)(**(code **)*puVar1)(puVar1);
  XmlNode(in_r0,pXVar2,(XmlDocument *)in_r1[1]);
  return in_r0;
}
