// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x32ce7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Http::Standard::StandardHttpResponse>::allocator(std::allocator<Aws::Http::Standard::StandardHttpResponse>
   const&) */

allocator * std::allocator<Aws::Http::Standard::StandardHttpResponse>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpResponse>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
