// 功能：构造 _Rb_tree_iterator 对象。
// 名称：_Rb_tree_iterator
// 地址：0x3eb812
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView>
   >::_Rb_tree_iterator(std::_Rb_tree_node_base*) */

_Rb_tree_iterator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
* __thiscall
std::
_Rb_tree_iterator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
::_Rb_tree_iterator(_Rb_tree_iterator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
                    *this,_Rb_tree_node_base *param_1)

{
  *(_Rb_tree_node_base **)this = param_1;
  return this;
}
