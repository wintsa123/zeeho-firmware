// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Http::Standard::StandardHttpResponse>
// 地址：0x32d468
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Http::Standard::StandardHttpResponse>
   >::destroy<Aws::Http::Standard::StandardHttpResponse>(std::allocator<Aws::Http::Standard::StandardHttpResponse>&,
   Aws::Http::Standard::StandardHttpResponse*) */

void std::allocator_traits<std::allocator<Aws::Http::Standard::StandardHttpResponse>>::
     destroy<Aws::Http::Standard::StandardHttpResponse>
               (allocator *param_1,StandardHttpResponse *param_2)

{
  __gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpResponse>::
  destroy<Aws::Http::Standard::StandardHttpResponse>
            ((new_allocator<Aws::Http::Standard::StandardHttpResponse> *)param_1,param_2);
  return;
}
