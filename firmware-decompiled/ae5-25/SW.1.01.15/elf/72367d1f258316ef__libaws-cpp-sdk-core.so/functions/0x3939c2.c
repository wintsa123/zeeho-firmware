// 功能：功能未能确认；可见对 External::tinyxml2::XMLNode::FirstChildElement、XmlNode 的调用。
// 名称：FirstChild
// 地址：0x3939c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::FirstChild(char const*) const */

char * Aws::Utils::Xml::XmlNode::FirstChild(char *param_1)

{
  XMLNode *pXVar1;
  undefined4 *in_r1;
  char *in_r2;

  pXVar1 = (XMLNode *)External::tinyxml2::XMLNode::FirstChildElement((XMLNode *)*in_r1,in_r2);
  XmlNode((XmlNode *)param_1,pXVar1,(XmlDocument *)in_r1[1]);
  return param_1;
}
