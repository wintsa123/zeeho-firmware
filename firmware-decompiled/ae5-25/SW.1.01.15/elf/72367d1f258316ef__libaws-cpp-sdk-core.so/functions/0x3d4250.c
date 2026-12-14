// 功能：把红黑树 const_iterator<std::pair<int const, std::pair<std::string, std::string > >> 转换为可修改的 iterator（仅做指针类型转换）。
// 名称：_M_const_cast
// 地址：0x3d4250
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_const_iterator<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > >::_M_const_cast() const */

undefined4 __thiscall
std::
_Rb_tree_const_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
_M_const_cast(_Rb_tree_const_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
              *this)

{
  undefined4 local_c;

  _Rb_tree_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
  _Rb_tree_iterator((_Rb_tree_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
                     *)&local_c,*(_Rb_tree_node_base **)this);
  return local_c;
}
