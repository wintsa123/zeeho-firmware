// 功能：功能未能确认；可见对 _Rb_tree_iterator 的调用。
// 名称：_M_const_cast
// 地址：0x3cd334
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession> >::_M_const_cast() const */

undefined4 __thiscall
std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
::_M_const_cast(_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
                *this)

{
  undefined4 local_c;

  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>::
  _Rb_tree_iterator((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
                     *)&local_c,*(_Rb_tree_node_base **)this);
  return local_c;
}
