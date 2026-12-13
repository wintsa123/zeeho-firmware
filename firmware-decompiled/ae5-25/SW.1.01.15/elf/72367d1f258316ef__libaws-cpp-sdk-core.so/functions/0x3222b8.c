// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,long_long>>
// 地址：0x3222b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, long long> > > >::destroy<std::pair<std::__cxx11::string const, long long>
   >(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, long long> > >&,
   std::pair<std::__cxx11::string const, long long>*) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>>
     ::destroy<std::pair<std::__cxx11::string_const,long_long>>(allocator *param_1,pair *param_2)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>::
  destroy<std::pair<std::__cxx11::string_const,long_long>>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>> *)
             param_1,param_2);
  return;
}
