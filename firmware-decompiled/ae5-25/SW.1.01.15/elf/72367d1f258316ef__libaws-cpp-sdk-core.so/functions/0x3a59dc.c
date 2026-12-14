// 功能：向 Bearer 令牌提供器链尾部的 vector 追加一个新的提供器 shared_ptr。
// 名称：AddProvider
// 地址：0x3a59dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::DefaultBearerTokenProviderChain::AddProvider(std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   const&) */

void __thiscall
Aws::Auth::DefaultBearerTokenProviderChain::AddProvider
          (DefaultBearerTokenProviderChain *this,shared_ptr *param_1)

{
  std::
  vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
  ::push_back((vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
               *)(this + 4),param_1);
  return;
}
