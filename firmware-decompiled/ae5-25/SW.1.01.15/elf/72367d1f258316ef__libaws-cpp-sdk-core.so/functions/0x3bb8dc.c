// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3bb8dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Crt::Auth::Credentials>::~allocator() */

allocator<Aws::Crt::Auth::Credentials> * __thiscall
std::allocator<Aws::Crt::Auth::Credentials>::~allocator
          (allocator<Aws::Crt::Auth::Credentials> *this)

{
  __gnu_cxx::new_allocator<Aws::Crt::Auth::Credentials>::~new_allocator
            ((new_allocator<Aws::Crt::Auth::Credentials> *)this);
  return this;
}
