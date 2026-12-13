// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,unsigned_int>>
// 地址：0xd0a7c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, unsigned int> > > >::destroy<std::pair<std::__cxx11::string const, unsigned int>
   >(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, unsigned int> > >&,
   std::pair<std::__cxx11::string const, unsigned int>*) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>>
     ::destroy<std::pair<std::__cxx11::string_const,unsigned_int>>(allocator *param_1,pair *param_2)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>::
  destroy<std::pair<std::__cxx11::string_const,unsigned_int>>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>
              *)param_1,param_2);
  return;
}
