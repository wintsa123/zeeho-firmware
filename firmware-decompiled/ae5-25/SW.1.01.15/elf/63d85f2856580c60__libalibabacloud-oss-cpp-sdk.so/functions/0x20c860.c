// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::SetBucketEncryptionRequest::payload_abi_cxx11_、std::__cxx11::stringstream::stringstream、FUN_0022ca58、std::__cxx11::stringstream::str、std::__cxx11::stringstream::~stringstream，使用字符串 "<?xml version="1.0" en…
// 名称：payload[abi:cxx11]
// 地址：0x20c860
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketEncryptionRequest::payload[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::SetBucketEncryptionRequest::payload_abi_cxx11_(void)

{
  undefined4 in_r0;
  ostream *poVar1;
  char *pcVar2;
  int in_r1;
  stringstream asStack_e0 [8];
  ostream aoStack_d8 [200];

  std::__cxx11::stringstream::stringstream(asStack_e0);
  poVar1 = std::operator<<(aoStack_d8,"<?xml version=\"1.0\" encoding=\"UTF-8\"?>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_d8,"<ServerSideEncryptionRule>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_d8,"  <ApplyServerSideEncryptionByDefault>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_d8,"<SSEAlgorithm>");
  pcVar2 = (char *)FUN_0022ca58(*(undefined4 *)(in_r1 + 0x74));
  poVar1 = std::operator<<(poVar1,pcVar2);
  poVar1 = std::operator<<(poVar1,"</SSEAlgorithm>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_d8,"<KMSMasterKeyID>");
  poVar1 = std::operator<<(poVar1,(string *)(in_r1 + 0x78));
  poVar1 = std::operator<<(poVar1,"</KMSMasterKeyID>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_d8,"</ApplyServerSideEncryptionByDefault>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_d8,"</ServerSideEncryptionRule>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_e0);
  return in_r0;
}
