// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3bc1de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Client::AdaptiveRetryStrategy>::~allocator() */

allocator<Aws::Client::AdaptiveRetryStrategy> * __thiscall
std::allocator<Aws::Client::AdaptiveRetryStrategy>::~allocator
          (allocator<Aws::Client::AdaptiveRetryStrategy> *this)

{
  __gnu_cxx::new_allocator<Aws::Client::AdaptiveRetryStrategy>::~new_allocator
            ((new_allocator<Aws::Client::AdaptiveRetryStrategy> *)this);
  return this;
}
