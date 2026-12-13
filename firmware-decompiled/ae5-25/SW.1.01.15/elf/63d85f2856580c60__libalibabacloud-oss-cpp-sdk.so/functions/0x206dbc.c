// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str 的调用。
// 名称：payload[abi:cxx11]
// 地址：0x206dbc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ProcessObjectRequest::payload[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::ProcessObjectRequest::payload_abi_cxx11_(void)

{
  undefined4 in_r0;
  ostream *poVar1;
  int in_r1;
  stringstream asStack_d8 [8];
  ostream aoStack_d0 [200];

  std::__cxx11::stringstream::stringstream(asStack_d8);
  poVar1 = std::operator<<(aoStack_d0,"x-oss-process=");
  std::operator<<(poVar1,(string *)(in_r1 + 0x90));
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_d8);
  return in_r0;
}
