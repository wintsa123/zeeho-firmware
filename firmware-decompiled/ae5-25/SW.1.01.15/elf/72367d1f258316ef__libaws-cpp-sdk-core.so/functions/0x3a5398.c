// 功能：构造 AWSCredentialsProviderChain 对象。
// 名称：AWSCredentialsProviderChain
// 地址：0x3a5398
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentialsProviderChain::AWSCredentialsProviderChain() */

AWSCredentialsProviderChain * __thiscall
Aws::Auth::AWSCredentialsProviderChain::AWSCredentialsProviderChain
          (AWSCredentialsProviderChain *this)

{
  AWSCredentialsProvider::AWSCredentialsProvider((AWSCredentialsProvider *)this);
  *(undefined ***)this = &PTR__AWSCredentialsProviderChain_0065ed10;
  std::
  vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
  ::vector((vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
            *)(this + 0xd8));
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::shared_ptr
            ((shared_ptr<Aws::Auth::AWSCredentialsProvider> *)(this + 0xe4));
  Utils::Threading::ReaderWriterLock::ReaderWriterLock((ReaderWriterLock *)(this + 0xf0));
  return this;
}
