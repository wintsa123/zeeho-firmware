// 功能：功能未能确认；可见对 Http::URI::GetURIString_abi_cxx11_、SUB41 的调用。
// 名称：GetURL[abi:cxx11]
// 地址：0x383664
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::AWSEndpoint::GetURL[abi:cxx11]() const */

AWSEndpoint * __thiscall Aws::Endpoint::AWSEndpoint::GetURL_abi_cxx11_(AWSEndpoint *this)

{
  Http::URI::GetURIString_abi_cxx11_(SUB41(this,0));
  return this;
}
