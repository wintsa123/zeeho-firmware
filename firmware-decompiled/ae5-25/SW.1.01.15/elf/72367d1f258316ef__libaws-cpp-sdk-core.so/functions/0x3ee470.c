// 功能：析构 CredentialsProviderCallbackArgs 对象。
// 名称：~CredentialsProviderCallbackArgs
// 地址：0x3ee470
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProviderCallbackArgs::~CredentialsProviderCallbackArgs() */

CredentialsProviderCallbackArgs * __thiscall
Aws::Crt::Auth::CredentialsProviderCallbackArgs::~CredentialsProviderCallbackArgs
          (CredentialsProviderCallbackArgs *this)

{
  std::shared_ptr<Aws::Crt::Auth::CredentialsProvider_const>::~shared_ptr
            ((shared_ptr<Aws::Crt::Auth::CredentialsProvider_const> *)(this + 0x10));
  std::function<void(std::shared_ptr<Aws::Crt::Auth::Credentials>,int)>::~function
            ((function<void(std::shared_ptr<Aws::Crt::Auth::Credentials>,int)> *)this);
  return this;
}
