// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：GetRegion[abi:cxx11]
// 地址：0x3a65fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::GetRegion[abi:cxx11]() const */

string * Aws::Client::AWSAuthV4Signer::GetRegion_abi_cxx11_(void)

{
  string *in_r0;
  int in_r1;

  std::__cxx11::string::string(in_r0,(string *)(in_r1 + 0x38));
  return in_r0;
}
