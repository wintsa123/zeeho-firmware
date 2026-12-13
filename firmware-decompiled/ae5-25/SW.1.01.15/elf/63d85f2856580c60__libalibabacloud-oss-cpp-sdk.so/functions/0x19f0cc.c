// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：Path[abi:cxx11]
// 地址：0x19f0cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ServiceRequest::Path[abi:cxx11]() const */

string * AlibabaCloud::OSS::ServiceRequest::Path_abi_cxx11_(void)

{
  string *in_r0;
  int in_r1;

  std::__cxx11::string::string(in_r0,(string *)(in_r1 + 8));
  return in_r0;
}
