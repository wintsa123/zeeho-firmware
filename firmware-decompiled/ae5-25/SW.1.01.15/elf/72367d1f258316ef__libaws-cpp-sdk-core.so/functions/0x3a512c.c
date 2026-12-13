// 功能：返回表达式 this + 0xd8 的值。
// 名称：GetProviders
// 地址：0x3a512c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentialsProviderChain::GetProviders() const */

AWSCredentialsProviderChain * __thiscall
Aws::Auth::AWSCredentialsProviderChain::GetProviders(AWSCredentialsProviderChain *this)

{
  return this + 0xd8;
}
