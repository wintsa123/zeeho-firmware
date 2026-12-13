// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、FirstChild 的调用。
// 名称：FirstChild
// 地址：0x3939f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::FirstChild(std::__cxx11::string const&) const */

string * Aws::Utils::Xml::XmlNode::FirstChild(string *param_1)

{
  std::__cxx11::string::c_str();
  FirstChild((char *)param_1);
  return param_1;
}
