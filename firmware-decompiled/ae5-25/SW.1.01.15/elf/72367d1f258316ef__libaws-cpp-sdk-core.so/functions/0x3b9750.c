// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3b9750
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>::~allocator() */

allocator<Aws::Auth::GeneralHTTPCredentialsProvider> * __thiscall
std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>::~allocator
          (allocator<Aws::Auth::GeneralHTTPCredentialsProvider> *this)

{
  __gnu_cxx::new_allocator<Aws::Auth::GeneralHTTPCredentialsProvider>::~new_allocator
            ((new_allocator<Aws::Auth::GeneralHTTPCredentialsProvider> *)this);
  return this;
}
