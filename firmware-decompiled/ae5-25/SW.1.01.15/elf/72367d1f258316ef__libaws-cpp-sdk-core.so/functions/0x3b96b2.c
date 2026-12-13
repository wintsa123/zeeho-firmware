// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3b96b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Auth::SSOCredentialsProvider>::~allocator() */

allocator<Aws::Auth::SSOCredentialsProvider> * __thiscall
std::allocator<Aws::Auth::SSOCredentialsProvider>::~allocator
          (allocator<Aws::Auth::SSOCredentialsProvider> *this)

{
  __gnu_cxx::new_allocator<Aws::Auth::SSOCredentialsProvider>::~new_allocator
            ((new_allocator<Aws::Auth::SSOCredentialsProvider> *)this);
  return this;
}
