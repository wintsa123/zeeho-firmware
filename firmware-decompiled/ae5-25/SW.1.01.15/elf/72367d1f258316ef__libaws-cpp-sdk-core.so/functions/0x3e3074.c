// 功能：析构 DefaultAWSCredentialsProviderChain 对象。
// 名称：~DefaultAWSCredentialsProviderChain
// 地址：0x3e3074
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::DefaultAWSCredentialsProviderChain::~DefaultAWSCredentialsProviderChain() */

DefaultAWSCredentialsProviderChain * __thiscall
Aws::Auth::DefaultAWSCredentialsProviderChain::~DefaultAWSCredentialsProviderChain
          (DefaultAWSCredentialsProviderChain *this)

{
  ~DefaultAWSCredentialsProviderChain(this);
  operator_delete(this);
  return this;
}
