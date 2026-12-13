// 功能：析构 __allocated_ptr 对象。
// 名称：~__allocated_ptr
// 地址：0x34b32e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned char> > >
   >::~__allocated_ptr() */

__allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>> * __thiscall
std::__allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::
~__allocated_ptr(__allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>
                 *this)

{
  if (*(int *)(this + 4) != 0) {
    allocator_traits<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::deallocate
              (*(allocator **)this,*(_List_node **)(this + 4),1);
  }
  return this;
}
