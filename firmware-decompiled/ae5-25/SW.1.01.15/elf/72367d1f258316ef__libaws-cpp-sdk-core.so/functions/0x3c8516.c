// 功能：构造 _Rb_tree_const_iterator 对象。
// 名称：_Rb_tree_const_iterator
// 地址：0x3c8516
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_const_iterator<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > >::_Rb_tree_const_iterator(std::_Rb_tree_iterator<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > > const&) */

_Rb_tree_const_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>> *
__thiscall
std::
_Rb_tree_const_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
_Rb_tree_const_iterator
          (_Rb_tree_const_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
           *this,_Rb_tree_iterator *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
