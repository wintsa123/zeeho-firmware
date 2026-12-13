// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x31f788
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Http::DefaultHttpClientFactory>::~allocator() */

allocator<Aws::Http::DefaultHttpClientFactory> * __thiscall
std::allocator<Aws::Http::DefaultHttpClientFactory>::~allocator
          (allocator<Aws::Http::DefaultHttpClientFactory> *this)

{
  __gnu_cxx::new_allocator<Aws::Http::DefaultHttpClientFactory>::~new_allocator
            ((new_allocator<Aws::Http::DefaultHttpClientFactory> *)this);
  return this;
}
