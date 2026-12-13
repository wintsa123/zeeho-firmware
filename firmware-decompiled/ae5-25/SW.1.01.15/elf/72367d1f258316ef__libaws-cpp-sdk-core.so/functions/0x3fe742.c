// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3fe742
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<aws_host_address>::~allocator() */

allocator<aws_host_address> * __thiscall
std::allocator<aws_host_address>::~allocator(allocator<aws_host_address> *this)

{
  __gnu_cxx::new_allocator<aws_host_address>::~new_allocator
            ((new_allocator<aws_host_address> *)this);
  return this;
}
