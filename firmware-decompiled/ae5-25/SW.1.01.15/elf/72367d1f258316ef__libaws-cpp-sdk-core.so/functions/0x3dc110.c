// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
// 地址：0x3dc110
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
   >::construct<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>(std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>&,
   Aws::Auth::ProfileConfigFileAWSCredentialsProvider*) */

void std::allocator_traits<std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>>::
     construct<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
               (allocator *param_1,ProfileConfigFileAWSCredentialsProvider *param_2)

{
  __gnu_cxx::new_allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>::
  construct<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
            ((new_allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider> *)param_1,param_2);
  return;
}
