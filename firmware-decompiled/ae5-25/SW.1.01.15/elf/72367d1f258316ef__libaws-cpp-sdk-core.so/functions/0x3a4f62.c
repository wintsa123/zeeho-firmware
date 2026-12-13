// 功能：构造 XmlNode 对象。
// 名称：XmlNode
// 地址：0x3a4f62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::XmlNode(Aws::External::tinyxml2::XMLNode*, Aws::Utils::Xml::XmlDocument
   const&) */

XmlNode * __thiscall
Aws::Utils::Xml::XmlNode::XmlNode(XmlNode *this,XMLNode *param_1,XmlDocument *param_2)

{
  *(XMLNode **)this = param_1;
  *(XmlDocument **)(this + 4) = param_2;
  return this;
}
