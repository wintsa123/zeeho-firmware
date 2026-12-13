// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Http::CurlHttpClient,Aws::Client::ClientConfiguration_const&>
// 地址：0x320484
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Http::CurlHttpClient>
   >::construct<Aws::Http::CurlHttpClient, Aws::Client::ClientConfiguration
   const&>(std::allocator<Aws::Http::CurlHttpClient>&, Aws::Http::CurlHttpClient*,
   Aws::Client::ClientConfiguration const&) */

void std::allocator_traits<std::allocator<Aws::Http::CurlHttpClient>>::
     construct<Aws::Http::CurlHttpClient,Aws::Client::ClientConfiguration_const&>
               (allocator *param_1,CurlHttpClient *param_2,ClientConfiguration *param_3)

{
  ClientConfiguration *pCVar1;

  pCVar1 = forward<Aws::Client::ClientConfiguration_const&>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::Http::CurlHttpClient>::
  construct<Aws::Http::CurlHttpClient,Aws::Client::ClientConfiguration_const&>
            ((new_allocator<Aws::Http::CurlHttpClient> *)param_1,param_2,pCVar1);
  return;
}
