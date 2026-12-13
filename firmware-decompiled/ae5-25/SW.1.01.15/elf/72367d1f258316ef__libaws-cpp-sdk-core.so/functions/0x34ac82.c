// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x34ac82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_List_node<Aws::Utils::Array<unsigned char> > >::~allocator() */

allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>> * __thiscall
std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>::~allocator
          (allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>> *this)

{
  __gnu_cxx::new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>::~new_allocator
            ((new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>> *)this);
  return this;
}
