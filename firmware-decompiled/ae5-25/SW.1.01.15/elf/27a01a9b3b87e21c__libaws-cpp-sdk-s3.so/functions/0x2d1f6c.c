// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x2d1f6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::mutex>::~allocator() */

allocator<std::mutex> * __thiscall
std::allocator<std::mutex>::~allocator(allocator<std::mutex> *this)

{
  __gnu_cxx::new_allocator<std::mutex>::~new_allocator((new_allocator<std::mutex> *)this);
  return this;
}
