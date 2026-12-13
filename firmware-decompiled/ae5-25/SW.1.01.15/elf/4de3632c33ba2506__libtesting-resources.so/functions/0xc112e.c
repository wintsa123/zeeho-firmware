// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0xc112e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_List_node<std::pair<char, char const*> > >::~allocator() */

allocator<std::_List_node<std::pair<char,char_const*>>> * __thiscall
std::allocator<std::_List_node<std::pair<char,char_const*>>>::~allocator
          (allocator<std::_List_node<std::pair<char,char_const*>>> *this)

{
  __gnu_cxx::new_allocator<std::_List_node<std::pair<char,char_const*>>>::~new_allocator
            ((new_allocator<std::_List_node<std::pair<char,char_const*>>> *)this);
  return this;
}
