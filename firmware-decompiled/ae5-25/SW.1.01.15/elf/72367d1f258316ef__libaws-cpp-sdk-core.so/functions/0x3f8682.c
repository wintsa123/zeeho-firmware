// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x3f8682
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Crt::Http::HttpClientStream>::allocator(std::allocator<Aws::Crt::Http::HttpClientStream>
   const&) */

allocator * std::allocator<Aws::Crt::Http::HttpClientStream>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::Crt::Http::HttpClientStream>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
