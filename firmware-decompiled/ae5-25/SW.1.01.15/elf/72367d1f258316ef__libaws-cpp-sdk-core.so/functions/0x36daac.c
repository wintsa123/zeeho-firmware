// 功能：构造 DefaultAWSCredentialsProviderChain 对象。
// 名称：DefaultAWSCredentialsProviderChain
// 地址：0x36daac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::DefaultAWSCredentialsProviderChain::DefaultAWSCredentialsProviderChain(Aws::Auth::DefaultAWSCredentialsProviderChain
   const&) */

DefaultAWSCredentialsProviderChain * __thiscall
Aws::Auth::DefaultAWSCredentialsProviderChain::DefaultAWSCredentialsProviderChain
          (DefaultAWSCredentialsProviderChain *this,DefaultAWSCredentialsProviderChain *param_1)

{
  bool bVar1;
  undefined4 local_20;
  undefined4 local_1c;
  shared_ptr *local_18;
  vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
  *local_14;

  AWSCredentialsProviderChain::AWSCredentialsProviderChain((AWSCredentialsProviderChain *)this);
  *(undefined ***)this = &PTR__DefaultAWSCredentialsProviderChain_0065fc40;
  local_14 = (vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
              *)AWSCredentialsProviderChain::GetProviders((AWSCredentialsProviderChain *)param_1);
  local_1c = std::
             vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
             ::begin(local_14);
  local_20 = std::
             vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
             ::end(local_14);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_1c,(__normal_iterator *)&local_20), bVar1) {
    local_18 = (shared_ptr *)
               __gnu_cxx::
               __normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
               ::operator*((__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
                            *)&local_1c);
    AWSCredentialsProviderChain::AddProvider((AWSCredentialsProviderChain *)this,local_18);
    __gnu_cxx::
    __normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
    ::operator++((__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
                  *)&local_1c);
  }
  return this;
}
