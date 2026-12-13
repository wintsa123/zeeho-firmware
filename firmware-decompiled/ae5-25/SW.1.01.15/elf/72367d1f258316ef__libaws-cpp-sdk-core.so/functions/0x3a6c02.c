// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：GetStoredType
// 地址：0x3a6c02
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::EndpointParameter::GetStoredType() const */

undefined4 __thiscall Aws::Endpoint::EndpointParameter::GetStoredType(EndpointParameter *this)

{
  return *(undefined4 *)this;
}
