// 功能：向 AWS 凭据提供器链尾部的 vector 追加一个新的提供器 shared_ptr。
// 名称：AddProvider
// 地址：0x3a5144
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentialsProviderChain::AddProvider(std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   const&) */

void __thiscall
Aws::Auth::AWSCredentialsProviderChain::AddProvider
          (AWSCredentialsProviderChain *this,shared_ptr *param_1)

{
  std::
  vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
  ::push_back((vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
               *)(this + 0xd8),param_1);
  return;
}
