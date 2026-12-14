// 功能：构造文档对象、InitDoc 后用给定的字符串内容调用 tinyxml2::XMLDocument::Parse 解析。
// 名称：CreateFromXmlString
// 地址：0x39406e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlDocument::CreateFromXmlString(std::__cxx11::string const&) */

string * Aws::Utils::Xml::XmlDocument::CreateFromXmlString(string *param_1)

{
  char *pcVar1;
  uint uVar2;
  XMLDocument *this;

  XmlDocument((XmlDocument *)param_1);
  InitDoc((XmlDocument *)param_1);
  this = *(XMLDocument **)param_1;
  pcVar1 = (char *)std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  External::tinyxml2::XMLDocument::Parse(this,pcVar1,uVar2);
  return param_1;
}
