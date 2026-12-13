// 功能：功能未能确认；可见对 URI::GetURIString_abi_cxx11_ 的调用。
// 名称：GetURIString[abi:cxx11]
// 地址：0x331c7e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::GetURIString[abi:cxx11](bool) const */

bool Aws::Http::HttpRequest::GetURIString_abi_cxx11_(bool param_1)

{
  URI::GetURIString_abi_cxx11_(param_1);
  return param_1;
}
