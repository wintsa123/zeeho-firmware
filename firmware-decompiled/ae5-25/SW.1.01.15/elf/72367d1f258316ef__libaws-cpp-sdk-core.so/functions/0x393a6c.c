// 功能：功能未能确认；可见对 std::__cxx11::string::string、External::tinyxml2::XMLPrinter::XMLPrinter 的调用。
// 名称：GetText[abi:cxx11]
// 地址：0x393a6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::GetText[abi:cxx11]() const */

string * Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_(void)

{
  string *in_r0;
  char *pcVar1;
  int *in_r1;
  XMLPrinter aXStack_108 [240];
  allocator aaStack_18 [4];
  XMLNode *local_14;

  if (*in_r1 == 0) {
    std::__cxx11::string::string(in_r0);
  }
  else {
    External::tinyxml2::XMLPrinter::XMLPrinter(aXStack_108,(_IO_FILE *)0x0,false,0);
    for (local_14 = (XMLNode *)External::tinyxml2::XMLNode::FirstChild((XMLNode *)*in_r1);
        local_14 != (XMLNode *)0x0;
        local_14 = (XMLNode *)External::tinyxml2::XMLNode::NextSibling(local_14)) {
      (**(code **)(*(int *)local_14 + 0x38))(local_14,aXStack_108);
    }
    pcVar1 = (char *)External::tinyxml2::XMLPrinter::CStr(aXStack_108);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(in_r0,pcVar1,aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    External::tinyxml2::XMLPrinter::~XMLPrinter(aXStack_108);
  }
  return in_r0;
}
