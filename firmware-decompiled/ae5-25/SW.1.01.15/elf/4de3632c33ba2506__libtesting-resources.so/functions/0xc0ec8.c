// 功能：_Rb_tree_iterator：提供指针式成员访问。
// 名称：operator->
// 地址：0xc0ec8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, unsigned int>
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,unsigned_int>>::operator->
          (_Rb_tree_iterator<std::pair<std::__cxx11::string_const,unsigned_int>> *this)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>::_M_valptr
                    (*(_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>> **)this);
  return uVar1;
}
