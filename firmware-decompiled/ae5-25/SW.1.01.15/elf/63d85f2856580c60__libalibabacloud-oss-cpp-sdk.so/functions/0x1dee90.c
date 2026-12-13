// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::append 的调用。
// 名称：payload[abi:cxx11]
// 地址：0x1dee90
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateBucketRequest::payload[abi:cxx11]() const */

string * AlibabaCloud::OSS::CreateBucketRequest::payload_abi_cxx11_(void)

{
  string *in_r0;
  int in_r1;

  std::__cxx11::string::string(in_r0);
  std::__cxx11::string::append((char *)in_r0);
  std::__cxx11::string::append((char *)in_r0);
  std::__cxx11::string::append((char *)in_r0);
  FUN_0022c68e(*(undefined4 *)(in_r1 + 0x74));
  std::__cxx11::string::append((char *)in_r0);
  std::__cxx11::string::append((char *)in_r0);
  if (*(int *)(in_r1 + 0x7c) != 0) {
    std::__cxx11::string::append((char *)in_r0);
    FUN_0022cb74(*(undefined4 *)(in_r1 + 0x7c));
    std::__cxx11::string::append((char *)in_r0);
    std::__cxx11::string::append((char *)in_r0);
  }
  std::__cxx11::string::append((char *)in_r0);
  return in_r0;
}
