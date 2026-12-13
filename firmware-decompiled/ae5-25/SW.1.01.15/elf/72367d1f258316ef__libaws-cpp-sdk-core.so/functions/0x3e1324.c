// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
// 地址：0x3e1324
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > > > >::construct<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > >, std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > >
   const&>(std::allocator<std::_Rb_tree_node<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > > >&, std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > >*, std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > const&) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>>
     ::
     construct<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
               (allocator *param_1,pair *param_2,pair *param_3)

{
  pair *ppVar1;

  ppVar1 = forward<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
                     ((type *)param_3);
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
  ::
  construct<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
            ((new_allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
              *)param_1,param_2,ppVar1);
  return;
}
