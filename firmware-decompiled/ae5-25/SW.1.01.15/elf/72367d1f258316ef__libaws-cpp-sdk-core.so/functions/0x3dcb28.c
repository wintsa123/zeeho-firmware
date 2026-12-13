// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Auth::SSOBearerTokenProvider>
// 地址：0x3dcb28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::SSOBearerTokenProvider>
   >::construct<Aws::Auth::SSOBearerTokenProvider>(std::allocator<Aws::Auth::SSOBearerTokenProvider>&,
   Aws::Auth::SSOBearerTokenProvider*) */

void std::allocator_traits<std::allocator<Aws::Auth::SSOBearerTokenProvider>>::
     construct<Aws::Auth::SSOBearerTokenProvider>
               (allocator *param_1,SSOBearerTokenProvider *param_2)

{
  __gnu_cxx::new_allocator<Aws::Auth::SSOBearerTokenProvider>::
  construct<Aws::Auth::SSOBearerTokenProvider>
            ((new_allocator<Aws::Auth::SSOBearerTokenProvider> *)param_1,param_2);
  return;
}
