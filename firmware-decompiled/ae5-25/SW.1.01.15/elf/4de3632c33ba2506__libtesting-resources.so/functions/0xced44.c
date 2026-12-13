// 功能：析构 __allocated_ptr 对象。
// 名称：~__allocated_ptr
// 地址：0xced44
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<std::allocator<std::_List_node<std::pair<char, char const*> > >
   >::~__allocated_ptr() */

__allocated_ptr<std::allocator<std::_List_node<std::pair<char,char_const*>>>> * __thiscall
std::__allocated_ptr<std::allocator<std::_List_node<std::pair<char,char_const*>>>>::~__allocated_ptr
          (__allocated_ptr<std::allocator<std::_List_node<std::pair<char,char_const*>>>> *this)

{
  if (*(int *)(this + 4) != 0) {
    allocator_traits<std::allocator<std::_List_node<std::pair<char,char_const*>>>>::deallocate
              (*(allocator **)this,*(_List_node **)(this + 4),1);
  }
  return this;
}
