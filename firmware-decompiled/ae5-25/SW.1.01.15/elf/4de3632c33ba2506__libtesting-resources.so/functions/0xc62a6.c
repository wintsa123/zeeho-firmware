// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0xc62a6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_List_node<std::pair<char, char const*> > >::~new_allocator() */

new_allocator<std::_List_node<std::pair<char,char_const*>>> * __thiscall
__gnu_cxx::new_allocator<std::_List_node<std::pair<char,char_const*>>>::~new_allocator
          (new_allocator<std::_List_node<std::pair<char,char_const*>>> *this)

{
  return this;
}
