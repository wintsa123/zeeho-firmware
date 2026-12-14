// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::InitiateBucketWormRequest::payload_abi_cxx11_、std::__cxx11::stringstream::stringstream、std::__cxx11::to_string、std::__cxx11::string::~string、std::__cxx11::stringstream::str，使用字符串 "<?xml version="1.0" enco…
// 名称：payload[abi:cxx11]
// 地址：0x1f5fb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateBucketWormRequest::payload[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::InitiateBucketWormRequest::payload_abi_cxx11_(void)

{
  undefined4 in_r0;
  ostream *poVar1;
  int in_r1;
  stringstream asStack_f8 [8];
  ostream aoStack_f0 [200];
  __cxx11 a_Stack_28 [24];

  std::__cxx11::stringstream::stringstream(asStack_f8);
  poVar1 = std::operator<<(aoStack_f0,"<?xml version=\"1.0\" encoding=\"UTF-8\"?>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_f0,"<InitiateWormConfiguration>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_f0,"  <RetentionPeriodInDays>");
  std::__cxx11::to_string(a_Stack_28,*(uint *)(in_r1 + 0x74));
  poVar1 = std::operator<<(poVar1,(string *)a_Stack_28);
  poVar1 = std::operator<<(poVar1,"</RetentionPeriodInDays>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string((string *)a_Stack_28);
  poVar1 = std::operator<<(aoStack_f0,"</InitiateWormConfiguration>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_f8);
  return in_r0;
}
