// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x321acc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Crt::Http::HttpRequest>::~allocator() */

allocator<Aws::Crt::Http::HttpRequest> * __thiscall
std::allocator<Aws::Crt::Http::HttpRequest>::~allocator
          (allocator<Aws::Crt::Http::HttpRequest> *this)

{
  __gnu_cxx::new_allocator<Aws::Crt::Http::HttpRequest>::~new_allocator
            ((new_allocator<Aws::Crt::Http::HttpRequest> *)this);
  return this;
}
