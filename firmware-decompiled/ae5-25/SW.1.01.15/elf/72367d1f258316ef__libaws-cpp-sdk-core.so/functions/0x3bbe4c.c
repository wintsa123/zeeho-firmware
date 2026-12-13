// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3bbe4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Threading::DefaultExecutor>::~allocator() */

allocator<Aws::Utils::Threading::DefaultExecutor> * __thiscall
std::allocator<Aws::Utils::Threading::DefaultExecutor>::~allocator
          (allocator<Aws::Utils::Threading::DefaultExecutor> *this)

{
  __gnu_cxx::new_allocator<Aws::Utils::Threading::DefaultExecutor>::~new_allocator
            ((new_allocator<Aws::Utils::Threading::DefaultExecutor> *)this);
  return this;
}
