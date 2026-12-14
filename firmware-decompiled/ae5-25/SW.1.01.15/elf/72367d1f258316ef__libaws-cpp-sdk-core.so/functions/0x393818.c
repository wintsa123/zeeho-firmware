// 功能：调用 tinyxml2::XMLNode::SetValue(name,false) 设置节点名/值。
// 名称：SetName
// 地址：0x393818
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::SetName(std::__cxx11::string const&) */

void Aws::Utils::Xml::XmlNode::SetName(string *param_1)

{
  char *pcVar1;
  XMLNode *this;

  this = *(XMLNode **)param_1;
  pcVar1 = (char *)std::__cxx11::string::c_str();
  External::tinyxml2::XMLNode::SetValue(this,pcVar1,false);
  return;
}
