// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Http::Standard::StandardHttpRequest,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
// 地址：0x32059c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Http::Standard::StandardHttpRequest>
   >::construct<Aws::Http::Standard::StandardHttpRequest, Aws::Http::URI const&,
   Aws::Http::HttpMethod&>(std::allocator<Aws::Http::Standard::StandardHttpRequest>&,
   Aws::Http::Standard::StandardHttpRequest*, Aws::Http::URI const&, Aws::Http::HttpMethod&) */

void std::allocator_traits<std::allocator<Aws::Http::Standard::StandardHttpRequest>>::
     construct<Aws::Http::Standard::StandardHttpRequest,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
               (allocator *param_1,StandardHttpRequest *param_2,URI *param_3,HttpMethod *param_4)

{
  URI *pUVar1;
  HttpMethod *pHVar2;

  pUVar1 = forward<Aws::Http::URI_const&>((type *)param_3);
  pHVar2 = forward<Aws::Http::HttpMethod&>((type *)param_4);
  __gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpRequest>::
  construct<Aws::Http::Standard::StandardHttpRequest,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
            ((new_allocator<Aws::Http::Standard::StandardHttpRequest> *)param_1,param_2,pUVar1,
             pHVar2);
  return;
}
