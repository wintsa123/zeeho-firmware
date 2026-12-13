// 功能：功能未能确认；可见对 WasParseSuccessful、External::tinyxml2::XMLDocument::ErrorName 的调用。
// 名称：GetErrorMessage[abi:cxx11]
// 地址：0x393ee0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlDocument::GetErrorMessage[abi:cxx11]() const */

string * Aws::Utils::Xml::XmlDocument::GetErrorMessage_abi_cxx11_(void)

{
  char cVar1;
  string *in_r0;
  char *pcVar2;
  XmlDocument *in_r1;
  allocator aaStack_14 [8];

  cVar1 = WasParseSuccessful(in_r1);
  if (cVar1 == '\x01') {
    pcVar2 = "";
  }
  else {
    pcVar2 = (char *)External::tinyxml2::XMLDocument::ErrorName(*(XMLDocument **)in_r1);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(in_r0,pcVar2,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return in_r0;
}
