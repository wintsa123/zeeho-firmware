// 功能：解引用 _List_const_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x1e4ff4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_List_const_iterator<std::__cxx11::string >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::_List_const_iterator<std::__cxx11::string>::operator*
          (_List_const_iterator<std::__cxx11::string> *this)

{
  undefined4 uVar1;

  uVar1 = _List_node<std::__cxx11::string>::_M_valptr(*(_List_node<std::__cxx11::string> **)this);
  return uVar1;
}
