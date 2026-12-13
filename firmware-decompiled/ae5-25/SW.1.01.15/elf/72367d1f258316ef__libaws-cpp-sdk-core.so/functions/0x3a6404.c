// 功能：返回表达式 this + 0x1c 的值。
// 名称：GetSigningName[abi:cxx11]
// 地址：0x3a6404
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::Endpoint::EndpointAuthScheme::GetSigningName[abi:cxx11]() const */

EndpointAuthScheme * __thiscall
Aws::Internal::Endpoint::EndpointAuthScheme::GetSigningName_abi_cxx11_(EndpointAuthScheme *this)

{
  return this + 0x1c;
}
