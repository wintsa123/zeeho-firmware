// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3bba28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>::~allocator() */

allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner> * __thiscall
std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>::~allocator
          (allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner> *this)

{
  __gnu_cxx::new_allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>::~new_allocator
            ((new_allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner> *)this);
  return this;
}
