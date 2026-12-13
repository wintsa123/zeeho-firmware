// 功能：析构 AWSCredentialsProviderChain 对象。
// 名称：~AWSCredentialsProviderChain
// 地址：0x3a5438
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentialsProviderChain::~AWSCredentialsProviderChain() */

AWSCredentialsProviderChain * __thiscall
Aws::Auth::AWSCredentialsProviderChain::~AWSCredentialsProviderChain
          (AWSCredentialsProviderChain *this)

{
  ~AWSCredentialsProviderChain(this);
  operator_delete(this);
  return this;
}
