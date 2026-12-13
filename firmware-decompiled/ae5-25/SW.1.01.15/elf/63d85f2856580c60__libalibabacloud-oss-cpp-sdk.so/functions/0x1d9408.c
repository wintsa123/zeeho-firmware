// 功能：HttpMessage：移除 Header。
// 名称：removeHeader
// 地址：0x1d9408
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpMessage::removeHeader(std::__cxx11::string const&) */

void AlibabaCloud::OSS::HttpMessage::removeHeader(string *param_1)

{
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::erase(param_1 + 4);
  return;
}
