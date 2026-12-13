// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3f8366
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Crt::Http::UnmanagedConnection>::~allocator() */

allocator<Aws::Crt::Http::UnmanagedConnection> * __thiscall
std::allocator<Aws::Crt::Http::UnmanagedConnection>::~allocator
          (allocator<Aws::Crt::Http::UnmanagedConnection> *this)

{
  __gnu_cxx::new_allocator<Aws::Crt::Http::UnmanagedConnection>::~new_allocator
            ((new_allocator<Aws::Crt::Http::UnmanagedConnection> *)this);
  return this;
}
