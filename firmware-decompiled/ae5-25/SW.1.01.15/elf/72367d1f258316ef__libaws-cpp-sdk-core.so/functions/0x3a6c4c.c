// 功能：返回表达式 this + 0x24 的值。
// 名称：GetStrValueNoCheck[abi:cxx11]
// 地址：0x3a6c4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::EndpointParameter::GetStrValueNoCheck[abi:cxx11]() const */

EndpointParameter * __thiscall
Aws::Endpoint::EndpointParameter::GetStrValueNoCheck_abi_cxx11_(EndpointParameter *this)

{
  return this + 0x24;
}
