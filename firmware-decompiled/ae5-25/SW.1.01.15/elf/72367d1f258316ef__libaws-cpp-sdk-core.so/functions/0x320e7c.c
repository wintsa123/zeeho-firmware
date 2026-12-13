// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Http::CurlHttpClient>
// 地址：0x320e7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Http::CurlHttpClient>
   >::destroy<Aws::Http::CurlHttpClient>(std::allocator<Aws::Http::CurlHttpClient>&,
   Aws::Http::CurlHttpClient*) */

void std::allocator_traits<std::allocator<Aws::Http::CurlHttpClient>>::
     destroy<Aws::Http::CurlHttpClient>(allocator *param_1,CurlHttpClient *param_2)

{
  __gnu_cxx::new_allocator<Aws::Http::CurlHttpClient>::destroy<Aws::Http::CurlHttpClient>
            ((new_allocator<Aws::Http::CurlHttpClient> *)param_1,param_2);
  return;
}
