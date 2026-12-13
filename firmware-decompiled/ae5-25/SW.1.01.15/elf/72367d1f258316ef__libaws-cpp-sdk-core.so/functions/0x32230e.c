// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,long_long>,std::__cxx11::string_const&,long_long&>
// 地址：0x32230e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, long long> > > >::construct<std::pair<std::__cxx11::string const, long long>,
   std::__cxx11::string const&, long
   long&>(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, long long> > >&,
   std::pair<std::__cxx11::string const, long long>*, std::__cxx11::string const&, long long&) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>>
     ::
     construct<std::pair<std::__cxx11::string_const,long_long>,std::__cxx11::string_const&,long_long&>
               (allocator *param_1,pair *param_2,string *param_3,longlong *param_4)

{
  string *psVar1;
  longlong *plVar2;

  psVar1 = forward<std::__cxx11::string_const&>((type *)param_3);
  plVar2 = forward<long_long&>((type *)param_4);
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>::
  construct<std::pair<std::__cxx11::string_const,long_long>,std::__cxx11::string_const&,long_long&>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>> *)
             param_1,param_2,psVar1,plVar2);
  return;
}
