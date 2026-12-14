// 功能：复制返回 V4 签名器保存的服务名成员字符串。
// 名称：GetServiceName[abi:cxx11]
// 地址：0x3a65e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::GetServiceName[abi:cxx11]() const */

string * Aws::Client::AWSAuthV4Signer::GetServiceName_abi_cxx11_(void)

{
  string *in_r0;
  int in_r1;

  std::__cxx11::string::string(in_r0,(string *)(in_r1 + 0x20));
  return in_r0;
}
