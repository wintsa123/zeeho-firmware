// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、External::tinyxml2::XMLElement::SetAttribute 的调用。
// 名称：SetAttributeValue
// 地址：0x3938b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::SetAttributeValue(std::__cxx11::string const&, std::__cxx11::string
   const&) */

void Aws::Utils::Xml::XmlNode::SetAttributeValue(string *param_1,string *param_2)

{
  XMLElement *this;
  char *pcVar1;
  char *pcVar2;

  this = (XMLElement *)(**(code **)**(undefined4 **)param_1)(*(undefined4 *)param_1);
  pcVar1 = (char *)std::__cxx11::string::c_str();
  pcVar2 = (char *)std::__cxx11::string::c_str();
  External::tinyxml2::XMLElement::SetAttribute(this,pcVar1,pcVar2);
  return;
}
