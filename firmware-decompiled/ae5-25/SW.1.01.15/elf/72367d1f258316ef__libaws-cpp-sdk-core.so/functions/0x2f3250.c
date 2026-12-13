// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Http::Standard::StandardHttpRequest,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
// 地址：0x2f3250
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Http::Standard::StandardHttpRequest>>::
     construct<Aws::Http::Standard::StandardHttpRequest,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
               (allocator *param_1,StandardHttpRequest *param_2,URI *param_3,HttpMethod *param_4)

{
  construct<Aws::Http::Standard::StandardHttpRequest,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
            (param_1,param_2,param_3,param_4);
  return;
}
