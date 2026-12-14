// 功能：接受 std::string 标签名的 NextNode 重载：转 c_str() 后调用 char* 版本。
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
