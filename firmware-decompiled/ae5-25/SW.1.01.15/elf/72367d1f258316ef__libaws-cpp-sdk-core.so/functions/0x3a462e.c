// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：GetResolvedRemoteHost[abi:cxx11]
// 地址：0x3a462e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::GetResolvedRemoteHost[abi:cxx11]() const */

string * Aws::Http::HttpRequest::GetResolvedRemoteHost_abi_cxx11_(void)

{
  string *in_r0;
  int in_r1;

  std::__cxx11::string::string(in_r0,(string *)(in_r1 + 0xb4));
  return in_r0;
}
