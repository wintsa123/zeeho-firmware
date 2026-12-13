// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x31f5d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Http::CurlHttpClient>::~allocator() */

allocator<Aws::Http::CurlHttpClient> * __thiscall
std::allocator<Aws::Http::CurlHttpClient>::~allocator(allocator<Aws::Http::CurlHttpClient> *this)

{
  __gnu_cxx::new_allocator<Aws::Http::CurlHttpClient>::~new_allocator
            ((new_allocator<Aws::Http::CurlHttpClient> *)this);
  return this;
}
