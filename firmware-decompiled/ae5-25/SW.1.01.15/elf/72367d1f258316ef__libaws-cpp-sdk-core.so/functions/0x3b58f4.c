// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3b58f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Threading::ThreadTask*>::~allocator() */

allocator<Aws::Utils::Threading::ThreadTask*> * __thiscall
std::allocator<Aws::Utils::Threading::ThreadTask*>::~allocator
          (allocator<Aws::Utils::Threading::ThreadTask*> *this)

{
  __gnu_cxx::new_allocator<Aws::Utils::Threading::ThreadTask*>::~new_allocator
            ((new_allocator<Aws::Utils::Threading::ThreadTask*> *)this);
  return this;
}
