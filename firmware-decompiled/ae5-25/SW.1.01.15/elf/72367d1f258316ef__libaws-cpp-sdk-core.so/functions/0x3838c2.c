// 功能：返回表达式 this + 0x4c 的值。
// 名称：GetAttributes
// 地址：0x3838c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::AWSEndpoint::GetAttributes() const */

AWSEndpoint * __thiscall Aws::Endpoint::AWSEndpoint::GetAttributes(AWSEndpoint *this)

{
  return this + 0x4c;
}
