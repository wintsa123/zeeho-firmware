// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>
// 地址：0x183436
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::construct<std::pair<std::__cxx11::string const, std::__cxx11::string
   >, std::pair<std::__cxx11::string const, std::__cxx11::string >
   const&>(std::pair<std::__cxx11::string const, std::__cxx11::string >*,
   std::pair<std::__cxx11::string const, std::__cxx11::string > const&) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::
construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,pair *param_1,pair *param_2)

{
  pair *ppVar1;
  pair<std::__cxx11::string_const,std::__cxx11::string> *this_00;

  ppVar1 = std::forward<std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>
                     ((type *)param_2);
  this_00 = operator_new(0x30,param_1);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair(this_00,ppVar1);
  return;
}
