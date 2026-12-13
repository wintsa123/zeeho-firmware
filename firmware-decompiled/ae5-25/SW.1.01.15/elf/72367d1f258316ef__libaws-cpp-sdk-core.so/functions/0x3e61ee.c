// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Auth::GeneralHTTPCredentialsProvider>
// 地址：0x3e61ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>
   >::destroy<Aws::Auth::GeneralHTTPCredentialsProvider>(std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>&,
   Aws::Auth::GeneralHTTPCredentialsProvider*) */

void std::allocator_traits<std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>>::
     destroy<Aws::Auth::GeneralHTTPCredentialsProvider>
               (allocator *param_1,GeneralHTTPCredentialsProvider *param_2)

{
  __gnu_cxx::new_allocator<Aws::Auth::GeneralHTTPCredentialsProvider>::
  destroy<Aws::Auth::GeneralHTTPCredentialsProvider>
            ((new_allocator<Aws::Auth::GeneralHTTPCredentialsProvider> *)param_1,param_2);
  return;
}
