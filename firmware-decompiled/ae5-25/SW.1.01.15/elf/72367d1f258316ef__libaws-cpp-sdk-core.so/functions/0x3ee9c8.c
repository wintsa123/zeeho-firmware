// 功能：析构 DelegateCredentialsProviderCallbackArgs 对象。
// 名称：~DelegateCredentialsProviderCallbackArgs
// 地址：0x3ee9c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs::~DelegateCredentialsProviderCallbackArgs()
    */

DelegateCredentialsProviderCallbackArgs * __thiscall
Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs::~DelegateCredentialsProviderCallbackArgs
          (DelegateCredentialsProviderCallbackArgs *this)

{
  std::function<std::shared_ptr<Aws::Crt::Auth::Credentials>()>::~function
            ((function<std::shared_ptr<Aws::Crt::Auth::Credentials>()> *)(this + 4));
  return this;
}
