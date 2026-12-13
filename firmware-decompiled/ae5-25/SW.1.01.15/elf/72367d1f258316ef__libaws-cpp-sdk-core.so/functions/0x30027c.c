// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Http::Standard::StandardHttpResponse>
// 地址：0x30027c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Http::Standard::StandardHttpResponse>>::
     destroy<Aws::Http::Standard::StandardHttpResponse>
               (allocator *param_1,StandardHttpResponse *param_2)

{
  destroy<Aws::Http::Standard::StandardHttpResponse>(param_1,param_2);
  return;
}
