// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3cf99c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::function<void ()>**>::~allocator() */

allocator<std::function<void()>**> * __thiscall
std::allocator<std::function<void()>**>::~allocator(allocator<std::function<void()>**> *this)

{
  __gnu_cxx::new_allocator<std::function<void()>**>::~new_allocator
            ((new_allocator<std::function<void()>**> *)this);
  return this;
}
