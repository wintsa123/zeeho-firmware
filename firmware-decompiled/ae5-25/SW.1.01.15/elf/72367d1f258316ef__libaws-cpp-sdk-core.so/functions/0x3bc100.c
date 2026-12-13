// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3bc100
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Client::StandardRetryStrategy>::~allocator() */

allocator<Aws::Client::StandardRetryStrategy> * __thiscall
std::allocator<Aws::Client::StandardRetryStrategy>::~allocator
          (allocator<Aws::Client::StandardRetryStrategy> *this)

{
  __gnu_cxx::new_allocator<Aws::Client::StandardRetryStrategy>::~new_allocator
            ((new_allocator<Aws::Client::StandardRetryStrategy> *)this);
  return this;
}
