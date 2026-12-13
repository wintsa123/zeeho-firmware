// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::__cxx11::string,std::__cxx11::string>
// 地址：0x1cdec0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::__cxx11::string > >
   >::construct<std::__cxx11::string, std::__cxx11::string
   >(std::allocator<std::_Rb_tree_node<std::__cxx11::string > >&, std::__cxx11::string*,
   std::__cxx11::string&&) */

void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::__cxx11::string>>>::
     construct<std::__cxx11::string,std::__cxx11::string>
               (allocator *param_1,string *param_2,string *param_3)

{
  string *psVar1;

  psVar1 = forward<std::__cxx11::string>((type *)param_3);
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::__cxx11::string>>::
  construct<std::__cxx11::string,std::__cxx11::string>
            ((new_allocator<std::_Rb_tree_node<std::__cxx11::string>> *)param_1,param_2,psVar1);
  return;
}
