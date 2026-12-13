// 功能：返回表达式 this + 0x38 的值。
// 名称：GetSigningRegion[abi:cxx11]
// 地址：0x3a6444
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::Endpoint::EndpointAuthScheme::GetSigningRegion[abi:cxx11]() const */

EndpointAuthScheme * __thiscall
Aws::Internal::Endpoint::EndpointAuthScheme::GetSigningRegion_abi_cxx11_(EndpointAuthScheme *this)

{
  return this + 0x38;
}
