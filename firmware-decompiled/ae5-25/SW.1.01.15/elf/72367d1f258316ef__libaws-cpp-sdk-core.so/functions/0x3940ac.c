// 功能：功能未能确认；可见对 XmlDocument、InitDoc 的调用。
// 名称：CreateWithRootNode
// 地址：0x3940ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlDocument::CreateWithRootNode(std::__cxx11::string const&) */

string * Aws::Utils::Xml::XmlDocument::CreateWithRootNode(string *param_1)

{
  char *pcVar1;
  XMLNode *pXVar2;
  XMLDocument *this;

  XmlDocument((XmlDocument *)param_1);
  InitDoc((XmlDocument *)param_1);
  this = *(XMLDocument **)param_1;
  pcVar1 = (char *)std::__cxx11::string::c_str();
  pXVar2 = (XMLNode *)External::tinyxml2::XMLDocument::NewElement(this,pcVar1);
  External::tinyxml2::XMLNode::LinkEndChild(*(XMLNode **)param_1,pXVar2);
  return param_1;
}
