// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,long_long>,std::pair<std::__cxx11::string_const,long_long>const&>
// 地址：0x3229bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, long long> > > >::construct<std::pair<std::__cxx11::string const, long long>,
   std::pair<std::__cxx11::string const, long long>
   const&>(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, long long> > >&,
   std::pair<std::__cxx11::string const, long long>*, std::pair<std::__cxx11::string const, long
   long> const&) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>>
     ::
     construct<std::pair<std::__cxx11::string_const,long_long>,std::pair<std::__cxx11::string_const,long_long>const&>
               (allocator *param_1,pair *param_2,pair *param_3)

{
  pair *ppVar1;

  ppVar1 = forward<std::pair<std::__cxx11::string_const,long_long>const&>((type *)param_3);
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>::
  construct<std::pair<std::__cxx11::string_const,long_long>,std::pair<std::__cxx11::string_const,long_long>const&>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>> *)
             param_1,param_2,ppVar1);
  return;
}
