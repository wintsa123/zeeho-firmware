// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Auth::SimpleAWSCredentialsProvider>
// 地址：0x30d8d8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>
   >::destroy<Aws::Auth::SimpleAWSCredentialsProvider>(std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>&,
   Aws::Auth::SimpleAWSCredentialsProvider*) */

void std::allocator_traits<std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>>::
     destroy<Aws::Auth::SimpleAWSCredentialsProvider>
               (allocator *param_1,SimpleAWSCredentialsProvider *param_2)

{
  __gnu_cxx::new_allocator<Aws::Auth::SimpleAWSCredentialsProvider>::
  destroy<Aws::Auth::SimpleAWSCredentialsProvider>
            ((new_allocator<Aws::Auth::SimpleAWSCredentialsProvider> *)param_1,param_2);
  return;
}
