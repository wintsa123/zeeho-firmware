// 功能：解引用 _Rb_tree_const_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x192ffc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator*
          (_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *this
          )

{
  undefined4 uVar1;

  uVar1 = _Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::_M_valptr
                    (*(_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>> **)
                      this);
  return uVar1;
}
