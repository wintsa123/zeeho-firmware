// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str 的调用。
// 名称：payload[abi:cxx11]
// 地址：0x210670
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketWebsiteRequest::payload[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::SetBucketWebsiteRequest::payload_abi_cxx11_(void)

{
  undefined4 in_r0;
  ostream *poVar1;
  int in_r1;
  stringstream asStack_e0 [8];
  ostream aoStack_d8 [204];

  std::__cxx11::stringstream::stringstream(asStack_e0);
  poVar1 = std::operator<<(aoStack_d8,"<?xml version=\"1.0\" encoding=\"UTF-8\"?>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_d8,"<WebsiteConfiguration>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_d8,"  <IndexDocument>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_d8,"    <Suffix>");
  poVar1 = std::operator<<(poVar1,(string *)(in_r1 + 0x74));
  poVar1 = std::operator<<(poVar1,"</Suffix>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_d8,"  </IndexDocument>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  if (*(char *)(in_r1 + 0xa8) != '\0') {
    poVar1 = std::operator<<(aoStack_d8,"  <ErrorDocument>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    poVar1 = std::operator<<(aoStack_d8,"    <Key>");
    poVar1 = std::operator<<(poVar1,(string *)(in_r1 + 0x90));
    poVar1 = std::operator<<(poVar1,"</Key>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    poVar1 = std::operator<<(aoStack_d8,"  </ErrorDocument>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  }
  poVar1 = std::operator<<(aoStack_d8,"</WebsiteConfiguration>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_e0);
  return in_r0;
}
