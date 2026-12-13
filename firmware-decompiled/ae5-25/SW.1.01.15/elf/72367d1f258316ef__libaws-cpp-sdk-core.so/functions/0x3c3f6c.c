// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>
// 地址：0x3c3f6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>::shared_ptr<std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>
   >) */

shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain> * __thiscall
std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>::
shared_ptr<std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>
          (shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain> *this,undefined4 param_2)

{
  __shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>
            ((__shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain,(__gnu_cxx::_Lock_policy)2>
              *)this,param_2);
  return this;
}
