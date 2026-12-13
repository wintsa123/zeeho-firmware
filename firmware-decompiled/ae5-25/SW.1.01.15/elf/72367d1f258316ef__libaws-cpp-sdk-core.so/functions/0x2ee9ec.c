// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Crt::Http::HttpRequest>
// 地址：0x2ee9ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Crt::Http::HttpRequest>>::
     destroy<Aws::Crt::Http::HttpRequest>(allocator *param_1,HttpRequest *param_2)

{
  destroy<Aws::Crt::Http::HttpRequest>(param_1,param_2);
  return;
}
