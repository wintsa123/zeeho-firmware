// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、NextNode 的调用。
// 名称：NextNode
// 地址：0x393970
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::NextNode(std::__cxx11::string const&) const */

string * Aws::Utils::Xml::XmlNode::NextNode(string *param_1)

{
  std::__cxx11::string::c_str();
  NextNode((char *)param_1);
  return param_1;
}
