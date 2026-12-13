// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Auth::DefaultAWSCredentialsProviderChain>
// 地址：0x3e60f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>
   >::destroy<Aws::Auth::DefaultAWSCredentialsProviderChain>(std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>&,
   Aws::Auth::DefaultAWSCredentialsProviderChain*) */

void std::allocator_traits<std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>::
     destroy<Aws::Auth::DefaultAWSCredentialsProviderChain>
               (allocator *param_1,DefaultAWSCredentialsProviderChain *param_2)

{
  __gnu_cxx::new_allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>::
  destroy<Aws::Auth::DefaultAWSCredentialsProviderChain>
            ((new_allocator<Aws::Auth::DefaultAWSCredentialsProviderChain> *)param_1,param_2);
  return;
}
