// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::CreateBucketRequest::payload_abi_cxx11_、std::__cxx11::string::string、std::__cxx11::string::append、FUN_0022c68e、FUN_0022cb74，根据条件分支处理，返回处理结果。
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
