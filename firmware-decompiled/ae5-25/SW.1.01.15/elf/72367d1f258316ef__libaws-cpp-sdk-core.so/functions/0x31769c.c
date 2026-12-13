// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x31769c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Logging::DefaultLogSystem>::~allocator() */

allocator<Aws::Utils::Logging::DefaultLogSystem> * __thiscall
std::allocator<Aws::Utils::Logging::DefaultLogSystem>::~allocator
          (allocator<Aws::Utils::Logging::DefaultLogSystem> *this)

{
  __gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultLogSystem>::~new_allocator
            ((new_allocator<Aws::Utils::Logging::DefaultLogSystem> *)this);
  return this;
}
