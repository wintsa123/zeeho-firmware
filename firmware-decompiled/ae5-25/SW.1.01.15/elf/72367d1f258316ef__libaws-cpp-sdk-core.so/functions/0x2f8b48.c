// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Http::DefaultHttpClientFactory>
// 地址：0x2f8b48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Http::DefaultHttpClientFactory>>::
     destroy<Aws::Http::DefaultHttpClientFactory>
               (allocator *param_1,DefaultHttpClientFactory *param_2)

{
  destroy<Aws::Http::DefaultHttpClientFactory>(param_1,param_2);
  return;
}
