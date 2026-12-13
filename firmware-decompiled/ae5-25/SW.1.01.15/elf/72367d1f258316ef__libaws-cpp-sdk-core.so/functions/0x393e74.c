// 功能：功能未能确认；可见对 XmlNode::XmlNode、External::tinyxml2::XMLNode::FirstChildElement 的调用。
// 名称：GetRootElement
// 地址：0x393e74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlDocument::GetRootElement() const */

XmlNode * Aws::Utils::Xml::XmlDocument::GetRootElement(void)

{
  XmlNode *in_r0;
  XMLNode *pXVar1;
  XmlDocument *in_r1;

  if (*(int *)in_r1 == 0) {
    XmlNode::XmlNode(in_r0,(XMLNode *)0x0,in_r1);
  }
  else {
    pXVar1 = (XMLNode *)
             External::tinyxml2::XMLNode::FirstChildElement(*(XMLNode **)in_r1,(char *)0x0);
    XmlNode::XmlNode(in_r0,pXVar1,in_r1);
  }
  return in_r0;
}
